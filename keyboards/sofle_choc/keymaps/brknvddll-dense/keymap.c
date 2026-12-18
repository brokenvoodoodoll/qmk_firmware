#include "caps_word.h"
#include "info_config.h"
#include "keycodes.h"
#include "keymap_us.h"
#include "oled_driver.h"
#include "quantum_keycodes.h"
#include QMK_KEYBOARD_H

#define TAB_NUM LT(NUM, KC_TAB)
#define BSPC_NUM LT(NUM, KC_BSPC)
#define TAB_MED LT(MED, KC_TAB)
#define BSPC_MED LT(MED, KC_BSPC)
#define SFT_SPC LSFT_T(KC_SPC)
#define SFT_ENT RSFT_T(KC_ENT)

#define GAM_TOG TG(GAM1)
#define GAM2_MO MO(GAM2)

/* --- HOME ROW MODS --- */
#define HM_A LCTL_T(KC_A)
#define HM_S LALT_T(KC_S)
#define HM_D LGUI_T(KC_D)
#define HM_F LSFT_T(KC_F)
#define HM_J RSFT_T(KC_J)
#define HM_K RGUI_T(KC_K)
#define HM_L LALT_T(KC_L)
#define HM_SCLN RCTL_T(KC_SCLN)

#define HM_PGUP LCTL_T(KC_PGUP)
#define HM_PGDN LALT_T(KC_PGDN)
#define HM_HOME LGUI_T(KC_HOME)
#define HM_END LSFT_T(KC_END)
#define HM_DOWN RSFT_T(KC_DOWN)
#define HM_UP RGUI_T(KC_UP)
#define HM_RGHT LALT_T(KC_RGHT)

/* --- COMBOS --- */
const uint16_t PROGMEM combo_caps_word[] = {KC_G, KC_H, COMBO_END};

const uint16_t PROGMEM qw_combo[] = {KC_Q, KC_W, COMBO_END};
const uint16_t PROGMEM we_combo[] = {KC_W, KC_E, COMBO_END};
const uint16_t PROGMEM er_combo[] = {KC_E, KC_R, COMBO_END};
const uint16_t PROGMEM rt_combo[] = {KC_R, KC_T, COMBO_END};

const uint16_t PROGMEM as_combo[] = {HM_A, HM_S, COMBO_END};
const uint16_t PROGMEM sd_combo[] = {HM_S, HM_D, COMBO_END};
const uint16_t PROGMEM df_combo[] = {HM_D, HM_F, COMBO_END};
const uint16_t PROGMEM fg_combo[] = {HM_F, KC_G, COMBO_END};

const uint16_t PROGMEM zx_combo[] = {KC_Z, KC_X, COMBO_END};
const uint16_t PROGMEM xc_combo[] = {KC_X, KC_C, COMBO_END};
const uint16_t PROGMEM cv_combo[] = {KC_C, KC_V, COMBO_END};
const uint16_t PROGMEM vb_combo[] = {KC_V, KC_B, COMBO_END};

const uint16_t PROGMEM yu_combo[] = {KC_Y, KC_U, COMBO_END};
const uint16_t PROGMEM ui_combo[] = {KC_U, KC_I, COMBO_END};
const uint16_t PROGMEM io_combo[] = {KC_I, KC_O, COMBO_END};
const uint16_t PROGMEM op_combo[] = {KC_O, KC_P, COMBO_END};

const uint16_t PROGMEM hj_combo[]    = {KC_H, HM_J, COMBO_END};
const uint16_t PROGMEM jk_combo[]    = {HM_J, HM_K, COMBO_END};
const uint16_t PROGMEM kl_combo[]    = {HM_K, HM_L, COMBO_END};
const uint16_t PROGMEM lscln_combo[] = {HM_L, HM_SCLN, COMBO_END};

const uint16_t PROGMEM nm_combo[]      = {KC_N, KC_M, COMBO_END};
const uint16_t PROGMEM mcomm_combo[]   = {KC_M, KC_COMM, COMBO_END};
const uint16_t PROGMEM commdot_combo[] = {KC_COMM, KC_DOT, COMBO_END};
const uint16_t PROGMEM dotslsh_combo[] = {KC_DOT, KC_SLSH, COMBO_END};

combo_t key_combos[] = {
    COMBO(combo_caps_word, CW_TOGG),

    COMBO(qw_combo, KC_GRV),
    COMBO(we_combo, KC_EQL),
    COMBO(er_combo, KC_MINS),
    COMBO(rt_combo, KC_BSLS),

    COMBO(zx_combo, S(KC_GRV)),
    COMBO(xc_combo, S(KC_EQL)),
    COMBO(cv_combo, S(KC_MINS)),
    COMBO(vb_combo, S(KC_BSLS)),

    COMBO(yu_combo, S(KC_LBRC)),
    COMBO(ui_combo, S(KC_9)),
    COMBO(io_combo, KC_LBRC),

    COMBO(nm_combo, S(KC_RBRC)),
    COMBO(mcomm_combo, S(KC_0)),
    COMBO(commdot_combo, KC_RBRC),

    // COMBO(as_combo, S(KC_GRV)),
    // COMBO(zx_combo, S(KC_GRV)),
    // COMBO(sd_combo, KC_BSLS),
    // COMBO(xc_combo, S(KC_EQL)),
    // COMBO(df_combo, KC_GRV),
    // COMBO(cv_combo, S(KC_MINS)),
    // COMBO(fg_combo, S(KC_9)),
    // COMBO(vb_combo, S(KC_BSLS)),

    // COMBO(op_combo, S(KC_COMM)),
    // COMBO(lscln_combo, KC_BSLS),
    // COMBO(dotslsh_combo, S(KC_DOT)),
    // COMBO(commdot_combo, KC_RBRC),
    // COMBO(mcomm_combo, S(KC_0)),
    // COMBO(nm_combo, S(KC_RBRC)),
};

/* --- LAYOUT --- */
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
// BASE
LAYOUT(
    XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                   XXXXXXX,  XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
    KC_GRV,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,                      KC_Y,     KC_U,    KC_I,    KC_O,    KC_P,    KC_LBRC,
    KC_F18,  HM_A,    HM_S,    HM_D,    HM_F,    KC_G,                      KC_H,     HM_J,    HM_K,    HM_L,    HM_SCLN, KC_QUOT,
    KC_ESC,  KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,    XXXXXXX, XXXXXXX, KC_N,     KC_M,    KC_COMM, KC_DOT,  KC_SLSH, KC_RBRC,
                      XXXXXXX, XXXXXXX, KC_ESC,  TAB_NUM, KC_SPC,  KC_ENT,  BSPC_NUM, KC_DEL,  XXXXXXX, XXXXXXX
),
// FNUM
LAYOUT(
    _______, _______, _______, _______, _______, _______,                   _______,  _______, _______, _______, _______, _______,
    _______, KC_1,    KC_2,    KC_3,    KC_4,    KC_5,                      KC_6,     KC_7,    KC_8,    KC_9,    KC_0,    _______,
    _______, HM_PGUP, HM_PGDN, HM_HOME, HM_END,  KC_F12,                    KC_LEFT,  HM_DOWN, HM_UP,   HM_RGHT, KC_RCTL, _______,
    _______, S(KC_1), S(KC_2), S(KC_3), S(KC_4), S(KC_5), _______, _______, S(KC_6),  S(KC_7), S(KC_8), _______, _______, _______,
                      _______, _______, _______, TAB_MED, _______, _______, BSPC_MED, _______, _______, _______
),
// MED
LAYOUT(
    _______, _______, _______, _______, _______, _______,                   _______, _______, _______, _______, _______, _______,
    _______, KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,                     KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  _______,
    QK_BOOT, RM_HUED, RM_SATD, RM_VALD, RM_PREV, RM_TOGG,                   KC_MPRV, KC_MPLY, KC_MUTE, KC_MNXT, KC_F11,  _______,
    GAM_TOG, RM_HUEU, RM_SATU, RM_VALU, RM_NEXT, _______, _______, _______, CG_SWAP, CG_NORM, AG_SWAP, AG_NORM, KC_F12,  _______,
                      _______, _______, _______, _______, _______, _______, _______, _______, _______, _______
),
// GAM1
LAYOUT(
    _______, _______, _______, _______, _______, _______,                   _______, _______, _______, _______, _______, _______,
    KC_ESC,  KC_T,    KC_Q,    KC_W,    KC_E,    KC_R,                      _______, _______, _______, _______, _______, _______,
    KC_TAB,  KC_LSFT, KC_A,    KC_S,    KC_D,    KC_F,                      _______, _______, _______, _______, _______, _______,
    KC_I,    KC_LCTL, KC_Z,    KC_X,    KC_C,    KC_V,    _______, _______, _______, _______, _______, _______, _______, _______,
                      _______, _______, _______, GAM2_MO, _______, _______, _______, _______, _______, _______
),
// GAM2
LAYOUT(
    _______, _______, _______, _______, _______, _______,                   _______, _______, _______, _______, _______, _______,
    _______, KC_6,    KC_7,    _______, KC_8,    KC_9,                      _______, _______, _______, _______, _______, _______,
    _______, _______, _______, _______, _______, KC_0,                      _______, _______, _______, _______, _______, _______,
    _______, KC_1,    KC_2,    KC_3,    KC_4,    KC_5,    _______, _______, _______, _______, _______, _______, _______, _______,
                      _______, _______, _______, _______, _______, _______, _______, _______, _______, _______
)
};

#if defined(ENCODER_MAP_ENABLE)
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][NUM_DIRECTIONS] = {
    { ENCODER_CCW_CW(MS_WHLL, MS_WHLR), ENCODER_CCW_CW(MS_WHLU, MS_WHLD) },
    { ENCODER_CCW_CW(KC_BRIU, KC_BRID), ENCODER_CCW_CW(KC_VOLU, KC_VOLD) },
    { ENCODER_CCW_CW(KC_BRIU, KC_BRID), ENCODER_CCW_CW(KC_VOLU, KC_VOLD) },
    { ENCODER_CCW_CW(KC_BRIU, KC_BRID), ENCODER_CCW_CW(KC_VOLU, KC_VOLD) },
    { ENCODER_CCW_CW(KC_BRIU, KC_BRID), ENCODER_CCW_CW(KC_VOLU, KC_VOLD) },
};
#endif

/* --- TIMINGS --- */
#ifdef CHORDAL_HOLD
char chordal_hold_handedness(keypos_t key) {
    uint8_t rows_per_hand = MATRIX_ROWS / 2;

    if ((key.row % rows_per_hand) == (rows_per_hand - 1)) {
        return '*';
    }

    return key.row < rows_per_hand ? 'L' : 'R';
}
#endif

#ifdef COMBO_TERM_PER_COMBO
uint16_t get_combo_term(uint16_t combo_index, combo_t *combo) {
    switch (combo->keycode) {
        case KC_W:
        case KC_E:
        case KC_R:

        case KC_X:
        case KC_C:
        case KC_V:

        case KC_U:
        case KC_I:
        case KC_O:

        case KC_M:
        case KC_COMM:
        case KC_DOT:
            return 30;
    }

    return COMBO_TERM;
}
#endif

/* --- OLED --- */
oled_rotation_t oled_init_user(oled_rotation_t rotation) {
    return OLED_ROTATION_270;
}

void oled_write_uint8(uint8_t data) {
    char str[] = "   ";
    uint8_t i = 3;
    do {
        i--;
        str[i] = '0' + (data % 10);
        data /= 10;
    } while (data > 0);
    oled_write(str, false);
}

void oled_write_uint16(uint16_t data) {
    char str[] = "   ";
    uint16_t i = 3;
    do {
        i--;
        str[i] = '0' + (data % 10);
        data /= 10;
    } while (data > 0);
    oled_write(str, false);
}

void render_layer_status(void) {
    uint8_t active_layer = get_highest_layer(layer_state);
    oled_write_P(PSTR("BASE\n"), active_layer == BASE);
    oled_write_P(PSTR("NUM\n"), active_layer == NUM);
    oled_write_P(PSTR("MED\n"), active_layer == MED);
    oled_write_P(PSTR("GAM1\n"), active_layer == GAM1);
    oled_write_P(PSTR("GAM2\n"), active_layer == GAM2);
}

bool oled_task_user(void) {
    if (is_keyboard_master()) {
        render_layer_status();
    }
    return false;
}
