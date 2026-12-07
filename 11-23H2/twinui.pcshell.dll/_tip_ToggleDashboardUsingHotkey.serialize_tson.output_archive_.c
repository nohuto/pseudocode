/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_ToggleDashboardUsingHotkey@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_ToggleDashboardUsingHotkey@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V?$nvp@AEAJ@2@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00$$QEAV?$nvp@AEAJ@1@$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 */

void __fastcall _tip_ToggleDashboardUsingHotkey::serialize<tson::output_archive>(__int64 a1, tson::output_archive *a2)
{
  const char *v2; // [rsp+30h] [rbp-29h] BYREF
  char v3; // [rsp+38h] [rbp-21h]
  __int64 v4; // [rsp+40h] [rbp-19h]
  const char *v5; // [rsp+48h] [rbp-11h] BYREF
  char v6; // [rsp+50h] [rbp-9h]
  __int64 v7; // [rsp+58h] [rbp-1h]
  const char *v8; // [rsp+60h] [rbp+7h] BYREF
  char v9; // [rsp+68h] [rbp+Fh]
  __int64 v10; // [rsp+70h] [rbp+17h]
  __int64 v11; // [rsp+78h] [rbp+1Fh] BYREF
  char v12; // [rsp+80h] [rbp+27h]
  __int64 v13; // [rsp+88h] [rbp+2Fh]
  __int64 v14; // [rsp+90h] [rbp+37h] BYREF
  char v15; // [rsp+98h] [rbp+3Fh]
  __int64 v16; // [rsp+A0h] [rbp+47h]

  v3 = 15;
  v2 = "packageFullName";
  v6 = 2;
  v4 = a1 + 24;
  v9 = 24;
  v12 = 27;
  v5 = "hr";
  v15 = 38;
  v7 = a1 + 20;
  v8 = "isRelevantExtensionError";
  v10 = a1 + 18;
  v11 = (__int64)"isDashboardExtensionPresent";
  v13 = a1 + 17;
  v14 = (__int64)"isDashboardExtensionCreationSuccessful";
  v16 = a1 + 16;
  tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>,tson::nvp<std::wstring &>>(
    a2,
    (__int64)&v14,
    (__int64)&v11,
    (__int64 *)&v8,
    (__int64 *)&v5,
    (__int64)&v2);
}
