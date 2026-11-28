/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_LockScreenSettingsWidgetCustomizationTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x18013C388
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x180155260 (-deserialize@-$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@EE.c)
 * Callees:
 *     ??$?RAEA_N@input_archive@tson@@QEAAAEAV01@AEA_N@Z @ 0x180136474 (--$-RAEA_N@input_archive@tson@@QEAAAEAV01@AEA_N@Z.c)
 *     ??$process@V?$nvp@AEAI@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@@Z @ 0x18013AFFC (--$process@V-$nvp@AEAI@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAI@1@@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000@Z @ 0x18013BB44 (--$process@V-$nvp@AEA_N@tson@@V12@V12@V12@V12@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@0000.c)
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180157F5C (-load_nothrow@tson@@YAXAEAVinput_archive@1@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 */

tson::input_archive *__fastcall _tip_LockScreenSettingsWidgetCustomizationTest::serialize<tson::input_archive>(
        __int64 a1,
        __int64 a2)
{
  const char *v5; // [rsp+30h] [rbp-39h] BYREF
  char v6; // [rsp+38h] [rbp-31h]
  __int64 v7; // [rsp+40h] [rbp-29h]
  const char *v8; // [rsp+48h] [rbp-21h] BYREF
  char v9; // [rsp+50h] [rbp-19h]
  __int64 v10; // [rsp+58h] [rbp-11h]
  const char *v11; // [rsp+60h] [rbp-9h] BYREF
  char v12; // [rsp+68h] [rbp-1h]
  __int64 v13; // [rsp+70h] [rbp+7h]
  const char *v14; // [rsp+78h] [rbp+Fh] BYREF
  char v15; // [rsp+80h] [rbp+17h]
  __int64 v16; // [rsp+88h] [rbp+1Fh]
  const char *v17; // [rsp+90h] [rbp+27h] BYREF
  char v18; // [rsp+98h] [rbp+2Fh]
  __int64 v19; // [rsp+A0h] [rbp+37h]
  const char *v20; // [rsp+A8h] [rbp+3Fh] BYREF
  char v21; // [rsp+B0h] [rbp+47h]
  __int64 v22; // [rsp+B8h] [rbp+4Fh]

  v9 = 26;
  v8 = "widgetNotFoundFromProtocol";
  v12 = 39;
  v10 = a1 + 61;
  v15 = 32;
  v11 = "widgetCustomizationLaunchedFromProtocol";
  v18 = 31;
  v13 = a1 + 60;
  v14 = "widgetCustomizationActionInvoked";
  v16 = a1 + 59;
  v17 = "widgetCustomizationWindowClosed";
  v19 = a1 + 58;
  v20 = "widgetRendererCreateViewFailed";
  v22 = a1 + 57;
  v5 = "widgetSize";
  v7 = a1 + 16;
  v21 = 30;
  v6 = 10;
  tson::input_archive::process<tson::nvp<unsigned int &>>(a2, (__int64)&v5);
  *(_BYTE *)(a2 + 24) = 18;
  *(_QWORD *)(a2 + 16) = "widgetDefinitionId";
  tson::load_nothrow((tson::input_archive *)a2);
  *(_BYTE *)(a2 + 24) = 20;
  *(_QWORD *)(a2 + 16) = "widgetRendererIsNull";
  tson::input_archive::operator()<bool &>((tson::input_archive *)a2, (bool *)(a1 + 56));
  return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
           a2,
           (__int64)&v20,
           (__int64)&v17,
           (__int64 *)&v14,
           (__int64 *)&v11,
           (__int64 *)&v8);
}
