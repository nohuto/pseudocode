/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_LockScreenSettingsWidgetCustomizationTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1801937A4
 * Callers:
 *     ?serialize@?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1801B7840 (-serialize@-$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@EEAA.c)
 * Callees:
 *     ??$process@V?$nvp@AEAI@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@@Z @ 0x1800D85E4 (--$process@V-$nvp@AEAI@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAI@1@@Z.c)
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x18011D1C4 (--$process@V-$nvp@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@tson@@@outpu.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00000@Z @ 0x1801918D4 (--$process@V-$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1.c)
 */

__int64 __fastcall _tip_LockScreenSettingsWidgetCustomizationTest::serialize<tson::output_archive>(
        __int64 a1,
        tson::output_archive *a2,
        __int64 a3)
{
  const char *v5; // [rsp+40h] [rbp-69h] BYREF
  char v6; // [rsp+48h] [rbp-61h]
  __int64 v7; // [rsp+50h] [rbp-59h]
  const char *v8; // [rsp+58h] [rbp-51h] BYREF
  char v9; // [rsp+60h] [rbp-49h]
  __int64 v10; // [rsp+68h] [rbp-41h]
  const char *v11; // [rsp+70h] [rbp-39h] BYREF
  char v12; // [rsp+78h] [rbp-31h]
  __int64 v13; // [rsp+80h] [rbp-29h]
  const char *v14; // [rsp+88h] [rbp-21h] BYREF
  char v15; // [rsp+90h] [rbp-19h]
  __int64 v16; // [rsp+98h] [rbp-11h]
  const char *v17; // [rsp+A0h] [rbp-9h] BYREF
  char v18; // [rsp+A8h] [rbp-1h]
  __int64 v19; // [rsp+B0h] [rbp+7h]
  const char *v20; // [rsp+B8h] [rbp+Fh] BYREF
  char v21; // [rsp+C0h] [rbp+17h]
  __int64 v22; // [rsp+C8h] [rbp+1Fh]
  const char *v23; // [rsp+D0h] [rbp+27h] BYREF
  char v24; // [rsp+D8h] [rbp+2Fh]
  __int64 v25; // [rsp+E0h] [rbp+37h]
  const char *v26; // [rsp+E8h] [rbp+3Fh] BYREF
  char v27; // [rsp+F0h] [rbp+47h]
  __int64 v28; // [rsp+F8h] [rbp+4Fh]

  v12 = 26;
  v11 = "widgetNotFoundFromProtocol";
  v15 = 39;
  v13 = a1 + 61;
  v18 = 32;
  v14 = "widgetCustomizationLaunchedFromProtocol";
  v16 = a1 + 60;
  v17 = "widgetCustomizationActionInvoked";
  v19 = a1 + 59;
  v20 = "widgetCustomizationWindowClosed";
  v22 = a1 + 58;
  v23 = "widgetRendererCreateViewFailed";
  v25 = a1 + 57;
  v26 = "widgetRendererIsNull";
  v28 = a1 + 56;
  v8 = "widgetDefinitionId";
  v10 = a1 + 24;
  v5 = "widgetSize";
  v7 = a1 + 16;
  v21 = 31;
  v24 = 30;
  v27 = 20;
  v9 = 18;
  v6 = 10;
  tson::output_archive::process<tson::nvp<unsigned int &>>((__int64)a2, (__int64 *)&v5, a3);
  tson::output_archive::process<tson::nvp<std::wstring &>>(a2, (__int64)&v8);
  return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
           (__int64)a2,
           (__int64)&v26,
           (__int64)&v23,
           (__int64 *)&v20,
           (__int64)&v17,
           (__int64)&v14,
           (__int64)&v11);
}
