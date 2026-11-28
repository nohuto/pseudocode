/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_LockScreenSettingsWidgetCustomizationTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x180192740
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x1801B45C0 (-deserialize@-$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@EE.c)
 * Callees:
 *     ??$process@V?$nvp@AEAI@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@@Z @ 0x1801092C4 (--$process@V-$nvp@AEAI@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAI@1@@Z.c)
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180120790 (-load_nothrow@tson@@YAXAEAVinput_archive@1@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00000@Z @ 0x180191874 (--$process@V-$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@.c)
 */

char __fastcall _tip_LockScreenSettingsWidgetCustomizationTest::serialize<tson::input_archive>(__int64 a1, __int64 a2)
{
  const char *v5; // [rsp+40h] [rbp-59h] BYREF
  char v6; // [rsp+48h] [rbp-51h]
  __int64 v7; // [rsp+50h] [rbp-49h]
  const char *v8; // [rsp+58h] [rbp-41h] BYREF
  char v9; // [rsp+60h] [rbp-39h]
  __int64 v10; // [rsp+68h] [rbp-31h]
  const char *v11; // [rsp+70h] [rbp-29h] BYREF
  char v12; // [rsp+78h] [rbp-21h]
  __int64 v13; // [rsp+80h] [rbp-19h]
  const char *v14; // [rsp+88h] [rbp-11h] BYREF
  char v15; // [rsp+90h] [rbp-9h]
  __int64 v16; // [rsp+98h] [rbp-1h]
  const char *v17; // [rsp+A0h] [rbp+7h] BYREF
  char v18; // [rsp+A8h] [rbp+Fh]
  __int64 v19; // [rsp+B0h] [rbp+17h]
  const char *v20; // [rsp+B8h] [rbp+1Fh] BYREF
  char v21; // [rsp+C0h] [rbp+27h]
  __int64 v22; // [rsp+C8h] [rbp+2Fh]
  const char *v23; // [rsp+D0h] [rbp+37h] BYREF
  char v24; // [rsp+D8h] [rbp+3Fh]
  __int64 v25; // [rsp+E0h] [rbp+47h]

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
  v23 = "widgetRendererIsNull";
  v25 = a1 + 56;
  v5 = "widgetSize";
  v7 = a1 + 16;
  v21 = 30;
  v24 = 20;
  v6 = 10;
  tson::input_archive::process<tson::nvp<unsigned int &>>(a2, (__int64)&v5);
  *(_BYTE *)(a2 + 24) = 18;
  *(_QWORD *)(a2 + 16) = "widgetDefinitionId";
  tson::load_nothrow((tson::input_archive *)a2, (_QWORD *)(a1 + 24));
  return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
           (__int64 *)a2,
           (__int64)&v23,
           (__int64)&v20,
           (__int64)&v17,
           (__int64)&v14,
           (__int64)&v11,
           (__int64)&v8);
}
