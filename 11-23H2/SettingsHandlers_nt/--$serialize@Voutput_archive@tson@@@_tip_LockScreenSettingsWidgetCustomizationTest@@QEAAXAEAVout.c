/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_LockScreenSettingsWidgetCustomizationTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x18013CA68
 * Callers:
 *     ?serialize@?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x180159CE0 (-serialize@-$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@EEAA.c)
 * Callees:
 *     ??$process@V?$nvp@AEAI@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@@Z @ 0x18013B060 (--$process@V-$nvp@AEAI@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAI@1@@Z.c)
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x18013B228 (--$process@V-$nvp@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@tson@@@outpu.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000@Z @ 0x18013BBF8 (--$process@V-$nvp@AEA_N@tson@@V12@V12@V12@V12@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@000.c)
 *     ?saveValue@output_archive@tson@@QEAAX_N@Z @ 0x18015952C (-saveValue@output_archive@tson@@QEAAX_N@Z.c)
 */

void __fastcall _tip_LockScreenSettingsWidgetCustomizationTest::serialize<tson::output_archive>(
        __int64 a1,
        tson::output_archive *a2,
        __int64 a3)
{
  __int64 v5; // r8
  const char *v6; // [rsp+30h] [rbp-59h] BYREF
  char v7; // [rsp+38h] [rbp-51h]
  __int64 v8; // [rsp+40h] [rbp-49h]
  const char *v9; // [rsp+48h] [rbp-41h] BYREF
  char v10; // [rsp+50h] [rbp-39h]
  __int64 v11; // [rsp+58h] [rbp-31h]
  const char *v12; // [rsp+60h] [rbp-29h] BYREF
  char v13; // [rsp+68h] [rbp-21h]
  __int64 v14; // [rsp+70h] [rbp-19h]
  const char *v15; // [rsp+78h] [rbp-11h] BYREF
  char v16; // [rsp+80h] [rbp-9h]
  __int64 v17; // [rsp+88h] [rbp-1h]
  const char *v18; // [rsp+90h] [rbp+7h] BYREF
  char v19; // [rsp+98h] [rbp+Fh]
  __int64 v20; // [rsp+A0h] [rbp+17h]
  __int64 v21; // [rsp+A8h] [rbp+1Fh] BYREF
  char v22; // [rsp+B0h] [rbp+27h]
  __int64 v23; // [rsp+B8h] [rbp+2Fh]
  __int64 v24; // [rsp+C0h] [rbp+37h] BYREF
  char v25; // [rsp+C8h] [rbp+3Fh]
  __int64 v26; // [rsp+D0h] [rbp+47h]

  v13 = 26;
  v12 = "widgetNotFoundFromProtocol";
  v16 = 39;
  v14 = a1 + 61;
  v19 = 32;
  v15 = "widgetCustomizationLaunchedFromProtocol";
  v22 = 31;
  v17 = a1 + 60;
  v18 = "widgetCustomizationActionInvoked";
  v20 = a1 + 59;
  v21 = (__int64)"widgetCustomizationWindowClosed";
  v23 = a1 + 58;
  v24 = (__int64)"widgetRendererCreateViewFailed";
  v26 = a1 + 57;
  v9 = "widgetDefinitionId";
  v11 = a1 + 24;
  v6 = "widgetSize";
  v8 = a1 + 16;
  v25 = 30;
  v10 = 18;
  v7 = 10;
  tson::output_archive::process<tson::nvp<unsigned int &>>((__int64)a2, (__int64 *)&v6, a3);
  tson::output_archive::process<tson::nvp<std::wstring &>>(a2, (__int64)&v9, v5);
  *((_BYTE *)a2 + 8) = 20;
  *(_QWORD *)a2 = "widgetRendererIsNull";
  tson::output_archive::saveValue(a2, *(_BYTE *)(a1 + 56));
  tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
    a2,
    (__int64)&v24,
    (__int64)&v21,
    (__int64 *)&v18,
    (__int64 *)&v15,
    (__int64 *)&v12);
}
