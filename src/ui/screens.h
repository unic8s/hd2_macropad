#ifndef EEZ_LVGL_UI_SCREENS_H
#define EEZ_LVGL_UI_SCREENS_H

#include <lvgl.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct _objects_t {
    lv_obj_t *intro;
    lv_obj_t *setup;
    lv_obj_t *preset;
    lv_obj_t *reset_preset;
    lv_obj_t *image;
    lv_obj_t *game;
    lv_obj_t *mission;
    lv_obj_t *config;
    lv_obj_t *reset_config;
    lv_obj_t *about;
    lv_obj_t *manual;
    lv_obj_t *update;
    lv_obj_t *tab_view_setup;
    lv_obj_t *tab_rifle;
    lv_obj_t *weapons_mg;
    lv_obj_t *weapons_hmg;
    lv_obj_t *weapons_sw;
    lv_obj_t *weapons_ac;
    lv_obj_t *weapons_amr;
    lv_obj_t *obj0;
    lv_obj_t *weapons_rg;
    lv_obj_t *weapons_lc;
    lv_obj_t *weapons_qc;
    lv_obj_t *weapons_at;
    lv_obj_t *weapons_e;
    lv_obj_t *obj1;
    lv_obj_t *weapons_sg;
    lv_obj_t *weapons_mxg;
    lv_obj_t *weapons_bs;
    lv_obj_t *weapons_amw;
    lv_obj_t *weapons_las;
    lv_obj_t *obj2;
    lv_obj_t *tab_special;
    lv_obj_t *weapons_arl;
    lv_obj_t *weapons_c;
    lv_obj_t *weapons_eat;
    lv_obj_t *weapons_en;
    lv_obj_t *weapons_rr;
    lv_obj_t *weapons_eatl;
    lv_obj_t *obj3;
    lv_obj_t *weapons_spr;
    lv_obj_t *weapons_wsp;
    lv_obj_t *weapons_gl;
    lv_obj_t *weapons_bfgl;
    lv_obj_t *weapons_de;
    lv_obj_t *obj4;
    lv_obj_t *weapons_ste;
    lv_obj_t *weapons_ft;
    lv_obj_t *weapons_dt;
    lv_obj_t *weapons_cre;
    lv_obj_t *weapons_shp;
    lv_obj_t *weapons_stb;
    lv_obj_t *tab_backpack;
    lv_obj_t *obj5;
    lv_obj_t *backpack_bsb;
    lv_obj_t *backpack_sgp;
    lv_obj_t *backpack_ds;
    lv_obj_t *backpack_gd;
    lv_obj_t *backpack_gdb;
    lv_obj_t *obj6;
    lv_obj_t *obj7;
    lv_obj_t *backpack_gdr;
    lv_obj_t *backpack_gdk;
    lv_obj_t *backpack_gdhd;
    lv_obj_t *backpack_sup;
    lv_obj_t *obj8;
    lv_obj_t *backpack_ph;
    lv_obj_t *backpack_c4_p;
    lv_obj_t *backpack_jp;
    lv_obj_t *backpack_hp;
    lv_obj_t *backpack_wp;
    lv_obj_t *tab_supply;
    lv_obj_t *supply_frv;
    lv_obj_t *supply_frvs;
    lv_obj_t *supply_frvi;
    lv_obj_t *supply_bmk;
    lv_obj_t *supply_tdm;
    lv_obj_t *supply_otf;
    lv_obj_t *supply_cqc;
    lv_obj_t *supply_ss;
    lv_obj_t *supply_pe;
    lv_obj_t *supply_ee;
    lv_obj_t *supply_btes;
    lv_obj_t *supply_les;
    lv_obj_t *tab_sentry;
    lv_obj_t *sentry_mgs;
    lv_obj_t *sentry_gs;
    lv_obj_t *sentry_acs;
    lv_obj_t *sentry_hmge;
    lv_obj_t *sentry_ate;
    lv_obj_t *sentry_fs;
    lv_obj_t *obj9;
    lv_obj_t *sentry_ms;
    lv_obj_t *sentry_rs;
    lv_obj_t *sentry_ems;
    lv_obj_t *sentry_ls;
    lv_obj_t *sentry_gms;
    lv_obj_t *obj10;
    lv_obj_t *tab_ground;
    lv_obj_t *obj11;
    lv_obj_t *ground_gm;
    lv_obj_t *ground_tt;
    lv_obj_t *ground_sgr;
    lv_obj_t *ground_apm;
    lv_obj_t *obj12;
    lv_obj_t *ground_atm;
    lv_obj_t *ground_im;
    lv_obj_t *ground_gb;
    lv_obj_t *tab_strike;
    lv_obj_t *strike120;
    lv_obj_t *strike380;
    lv_obj_t *strike_ors;
    lv_obj_t *strike_ogb;
    lv_obj_t *strike_oas;
    lv_obj_t *strike_ol;
    lv_obj_t *strike_ops;
    lv_obj_t *strike_owb;
    lv_obj_t *strike_oes;
    lv_obj_t *strike_onb;
    lv_obj_t *strike_ogs;
    lv_obj_t *strike_oss;
    lv_obj_t *tab_eagle;
    lv_obj_t *obj13;
    lv_obj_t *eagle110;
    lv_obj_t *eagle500;
    lv_obj_t *eagle_a;
    lv_obj_t *eagle_cb;
    lv_obj_t *eagle_sr;
    lv_obj_t *obj14;
    lv_obj_t *eagle_na;
    lv_obj_t *eagle_ss;
    lv_obj_t *eagle_gs;
    lv_obj_t *eagle_bmns;
    lv_obj_t *eagle_bnb;
    lv_obj_t *obj15;
    lv_obj_t *obj16;
    lv_obj_t *obj17;
    lv_obj_t *obj18;
    lv_obj_t *obj19;
    lv_obj_t *btn_preset1;
    lv_obj_t *btn_preset2;
    lv_obj_t *btn_preset3;
    lv_obj_t *btn_preset4;
    lv_obj_t *btn_preset5;
    lv_obj_t *btn_preset6;
    lv_obj_t *obj20;
    lv_obj_t *btn_preset_image;
    lv_obj_t *obj21;
    lv_obj_t *obj22;
    lv_obj_t *obj23;
    lv_obj_t *obj24;
    lv_obj_t *obj25;
    lv_obj_t *obj26;
    lv_obj_t *obj27;
    lv_obj_t *obj28;
    lv_obj_t *obj29;
    lv_obj_t *obj30;
    lv_obj_t *obj31;
    lv_obj_t *obj32;
    lv_obj_t *obj33;
    lv_obj_t *obj34;
    lv_obj_t *obj35;
    lv_obj_t *obj36;
    lv_obj_t *obj37;
    lv_obj_t *obj38;
    lv_obj_t *obj39;
    lv_obj_t *obj40;
    lv_obj_t *btn_reinforce;
    lv_obj_t *btn_resupply;
    lv_obj_t *btn_sos;
    lv_obj_t *btn_rearm;
    lv_obj_t *custom_stratagem1;
    lv_obj_t *custom_stratagem2;
    lv_obj_t *custom_stratagem3;
    lv_obj_t *custom_stratagem4;
    lv_obj_t *custom_stratagem5;
    lv_obj_t *custom_stratagem6;
    lv_obj_t *btn_seaf;
    lv_obj_t *btn_hellbomb;
    lv_obj_t *obj41;
    lv_obj_t *obj42;
    lv_obj_t *btn_sssd;
    lv_obj_t *btn_ud;
    lv_obj_t *btn_hbd;
    lv_obj_t *btn_pd;
    lv_obj_t *btn_sef;
    lv_obj_t *btn_td;
    lv_obj_t *btn_sp;
    lv_obj_t *btn_dj;
    lv_obj_t *btn_oif;
    lv_obj_t *btn_dfv;
    lv_obj_t *btn_cc;
    lv_obj_t *btn_csd;
    lv_obj_t *obj43;
    lv_obj_t *tab_view_config;
    lv_obj_t *sld_brightness;
    lv_obj_t *chb_flip;
    lv_obj_t *chb_mute;
    lv_obj_t *sld_delay;
    lv_obj_t *dd_connectivity;
    lv_obj_t *obj44;
    lv_obj_t *dd_trigger;
    lv_obj_t *dd_keymap;
    lv_obj_t *chb_cooldowns;
    lv_obj_t *chb_ship_mod_srp;
    lv_obj_t *chb_ship_mod_ma;
    lv_obj_t *chb_ship_mod_hc;
    lv_obj_t *chb_ship_mod_zbl;
    lv_obj_t *chb_ship_mod_lvc;
    lv_obj_t *chb_ship_mod_ss;
    lv_obj_t *chb_ship_mod_tsu;
    lv_obj_t *chb_ship_mod_rls;
    lv_obj_t *chb_ship_mod_dt;
    lv_obj_t *chb_auto_complete;
    lv_obj_t *chb_game_after_preset;
    lv_obj_t *obj45;
    lv_obj_t *obj46;
    lv_obj_t *obj47;
    lv_obj_t *obj48;
    lv_obj_t *obj49;
    lv_obj_t *obj50;
    lv_obj_t *obj51;
    lv_obj_t *obj52;
    lv_obj_t *manual_arrow_up;
    lv_obj_t *manual_arrow_left;
    lv_obj_t *manual_arrow_right;
    lv_obj_t *manual_arrow_down;
    lv_obj_t *obj53;
    lv_obj_t *obj54;
    lv_obj_t *img_splash;
    lv_obj_t *cnt_progress;
    lv_obj_t *bar_amount;
    lv_obj_t *label_amount;
    lv_obj_t *msg_box;
    lv_obj_t *msg_label;
    lv_obj_t *label_cooldown1;
    lv_obj_t *label_cooldown2;
    lv_obj_t *label_cooldown3;
    lv_obj_t *label_cooldown4;
    lv_obj_t *label_cooldown5;
    lv_obj_t *label_cooldown6;
    lv_obj_t *img_connection2;
    lv_obj_t *obj55;
    lv_obj_t *obj56;
    lv_obj_t *obj57;
    lv_obj_t *obj58;
    lv_obj_t *obj59;
    lv_obj_t *obj60;
    lv_obj_t *obj61;
    lv_obj_t *obj62;
    lv_obj_t *obj63;
    lv_obj_t *obj64;
    lv_obj_t *obj65;
    lv_obj_t *obj66;
    lv_obj_t *obj67;
    lv_obj_t *lbl_brightness;
    lv_obj_t *lbl_delay;
    lv_obj_t *img_connection1;
    lv_obj_t *obj68;
    lv_obj_t *lbl_version;
    lv_obj_t *obj69;
    lv_obj_t *obj70;
    lv_obj_t *obj71;
    lv_obj_t *manual_preview_item;
    lv_obj_t *input_seq;
    lv_obj_t *manual_cmd1;
    lv_obj_t *manual_cmd2;
    lv_obj_t *manual_cmd3;
    lv_obj_t *manual_cmd4;
    lv_obj_t *manual_cmd5;
    lv_obj_t *manual_cmd6;
    lv_obj_t *manual_cmd7;
    lv_obj_t *manual_cmd8;
    lv_obj_t *manual_cmd9;
    lv_obj_t *cnt_usr_stg_lst;
    lv_obj_t *cnt_usr_stg_seq1;
    lv_obj_t *seq_ico1;
    lv_obj_t *seq_cmd1_1;
    lv_obj_t *seq_cmd1_2;
    lv_obj_t *seq_cmd1_3;
    lv_obj_t *seq_cmd1_4;
    lv_obj_t *seq_cmd1_5;
    lv_obj_t *seq_cmd1_6;
    lv_obj_t *seq_cmd1_7;
    lv_obj_t *seq_cmd1_8;
    lv_obj_t *seq_cmd1_9;
    lv_obj_t *cnt_usr_stg_seq2;
    lv_obj_t *seq_ico2;
    lv_obj_t *seq_cmd2_1;
    lv_obj_t *seq_cmd2_2;
    lv_obj_t *seq_cmd2_3;
    lv_obj_t *seq_cmd2_4;
    lv_obj_t *seq_cmd2_5;
    lv_obj_t *seq_cmd2_6;
    lv_obj_t *seq_cmd2_7;
    lv_obj_t *seq_cmd2_8;
    lv_obj_t *seq_cmd2_9;
    lv_obj_t *cnt_usr_stg_seq3;
    lv_obj_t *seq_ico3;
    lv_obj_t *seq_cmd3_1;
    lv_obj_t *seq_cmd3_2;
    lv_obj_t *seq_cmd3_3;
    lv_obj_t *seq_cmd3_4;
    lv_obj_t *seq_cmd3_5;
    lv_obj_t *seq_cmd3_6;
    lv_obj_t *seq_cmd3_7;
    lv_obj_t *seq_cmd3_8;
    lv_obj_t *seq_cmd3_9;
    lv_obj_t *cnt_usr_stg_seq4;
    lv_obj_t *seq_ico4;
    lv_obj_t *seq_cmd4_1;
    lv_obj_t *seq_cmd4_2;
    lv_obj_t *seq_cmd4_3;
    lv_obj_t *seq_cmd4_4;
    lv_obj_t *seq_cmd4_5;
    lv_obj_t *seq_cmd4_6;
    lv_obj_t *seq_cmd4_7;
    lv_obj_t *seq_cmd4_8;
    lv_obj_t *seq_cmd4_9;
    lv_obj_t *cnt_usr_stg_seq5;
    lv_obj_t *seq_ico5;
    lv_obj_t *seq_cmd5_1;
    lv_obj_t *seq_cmd5_2;
    lv_obj_t *seq_cmd5_3;
    lv_obj_t *seq_cmd5_4;
    lv_obj_t *seq_cmd5_5;
    lv_obj_t *seq_cmd5_6;
    lv_obj_t *seq_cmd5_7;
    lv_obj_t *seq_cmd5_8;
    lv_obj_t *seq_cmd5_9;
    lv_obj_t *cnt_usr_stg_seq6;
    lv_obj_t *seq_ico6;
    lv_obj_t *seq_cmd6_1;
    lv_obj_t *seq_cmd6_2;
    lv_obj_t *seq_cmd6_3;
    lv_obj_t *seq_cmd6_4;
    lv_obj_t *seq_cmd6_5;
    lv_obj_t *seq_cmd6_6;
    lv_obj_t *seq_cmd6_7;
    lv_obj_t *seq_cmd6_8;
    lv_obj_t *seq_cmd6_9;
} objects_t;

extern objects_t objects;

enum ScreensEnum {
    SCREEN_ID_INTRO = 1,
    SCREEN_ID_SETUP = 2,
    SCREEN_ID_PRESET = 3,
    SCREEN_ID_RESET_PRESET = 4,
    SCREEN_ID_IMAGE = 5,
    SCREEN_ID_GAME = 6,
    SCREEN_ID_MISSION = 7,
    SCREEN_ID_CONFIG = 8,
    SCREEN_ID_RESET_CONFIG = 9,
    SCREEN_ID_ABOUT = 10,
    SCREEN_ID_MANUAL = 11,
    SCREEN_ID_UPDATE = 12,
};

void create_screen_intro();
void tick_screen_intro();

void create_screen_setup();
void tick_screen_setup();

void create_screen_preset();
void tick_screen_preset();

void create_screen_reset_preset();
void tick_screen_reset_preset();

void create_screen_image();
void tick_screen_image();

void create_screen_game();
void tick_screen_game();

void create_screen_mission();
void tick_screen_mission();

void create_screen_config();
void tick_screen_config();

void create_screen_reset_config();
void tick_screen_reset_config();

void create_screen_about();
void tick_screen_about();

void create_screen_manual();
void tick_screen_manual();

void create_screen_update();
void tick_screen_update();

enum Themes {
    THEME_ID_DEFAULT,
};
enum Colors {
    COLOR_ID_COLOR_THEME,
    COLOR_ID_COLOR_ACTIVE,
    COLOR_ID_SG_GREEN,
    COLOR_ID_SG_BLUE,
    COLOR_ID_SG_RED,
    COLOR_ID_SG_BROWN,
};
void change_color_theme(uint32_t themeIndex);
extern uint32_t theme_colors[1][6];

void tick_screen_by_id(enum ScreensEnum screenId);
void tick_screen(int screen_index);

void create_screens();


#ifdef __cplusplus
}
#endif

#endif /*EEZ_LVGL_UI_SCREENS_H*/