/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_WidgetsAppInstallTIP@@QEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_WidgetsAppInstallTIP@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_K@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_K@1@@Z
 *     ??$process@V?$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ??$process@V?$nvp@AEAK@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAK@1@@Z
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 */

char __fastcall _tip_WidgetsAppInstallTIP::serialize<tson::input_archive>(__int64 a1, __int64 a2)
{
  const char *v5; // [rsp+20h] [rbp-29h] BYREF
  char v6; // [rsp+28h] [rbp-21h]
  __int64 v7; // [rsp+30h] [rbp-19h]
  const char *v8; // [rsp+38h] [rbp-11h] BYREF
  char v9; // [rsp+40h] [rbp-9h]
  __int64 v10; // [rsp+48h] [rbp-1h]
  const char *v11; // [rsp+50h] [rbp+7h] BYREF
  char v12; // [rsp+58h] [rbp+Fh]
  __int64 v13; // [rsp+60h] [rbp+17h]
  const char *v14; // [rsp+68h] [rbp+1Fh] BYREF
  char v15; // [rsp+70h] [rbp+27h]
  __int64 v16; // [rsp+78h] [rbp+2Fh]
  const char *v17; // [rsp+80h] [rbp+37h] BYREF
  char v18; // [rsp+88h] [rbp+3Fh]
  __int64 v19; // [rsp+90h] [rbp+47h]

  v18 = 21;
  v15 = 23;
  v17 = "packageInstallStarted";
  v12 = 6;
  v19 = a1 + 97;
  v9 = 12;
  v14 = "packageInstallRestarted";
  v16 = a1 + 96;
  v11 = "result";
  v13 = a1 + 92;
  v8 = "installState";
  v10 = a1 + 88;
  v5 = "installDurationInMilliseconds";
  v7 = a1 + 80;
  v6 = 29;
  tson::input_archive::process<tson::nvp<unsigned __int64 &>>(a2, (__int64)&v5);
  tson::input_archive::process<tson::nvp<unsigned long &>>(a2, (__int64)&v8);
  tson::input_archive::process<tson::nvp<long &>>(a2, (__int64)&v11);
  tson::input_archive::process<tson::nvp<bool &>>((__int64 *)a2, (__int64)&v14);
  tson::input_archive::process<tson::nvp<bool &>>((__int64 *)a2, (__int64)&v17);
  *(_BYTE *)(a2 + 24) = 20;
  *(_QWORD *)(a2 + 16) = "initialVersionString";
  tson::load_nothrow((tson::input_archive *)a2, (_QWORD *)(a1 + 16));
  *(_BYTE *)(a2 + 24) = 18;
  *(_QWORD *)(a2 + 16) = "finalVersionString";
  return tson::load_nothrow((tson::input_archive *)a2, (_QWORD *)(a1 + 48));
}
