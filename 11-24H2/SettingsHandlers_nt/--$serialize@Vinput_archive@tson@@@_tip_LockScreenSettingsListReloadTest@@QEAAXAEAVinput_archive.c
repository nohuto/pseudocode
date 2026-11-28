/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_LockScreenSettingsListReloadTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1801925AC
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x1801B4560 (-deserialize@-$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@EEAAXAEAVin.c)
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x1800D863C (--$process@V-$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x1800D88EC (--$process@V-$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180120790 (-load_nothrow@tson@@YAXAEAVinput_archive@1@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ??$process@V?$nvp@AEAH@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z @ 0x18019045C (--$process@V-$nvp@AEAH@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAH@1@@Z.c)
 */

bool __fastcall _tip_LockScreenSettingsListReloadTest::serialize<tson::input_archive>(__int64 a1, __int64 a2)
{
  const char *v5; // [rsp+20h] [rbp-89h] BYREF
  char v6; // [rsp+28h] [rbp-81h]
  __int64 v7; // [rsp+30h] [rbp-79h]
  const char *v8; // [rsp+38h] [rbp-71h] BYREF
  char v9; // [rsp+40h] [rbp-69h]
  __int64 v10; // [rsp+48h] [rbp-61h]
  const char *v11; // [rsp+50h] [rbp-59h] BYREF
  char v12; // [rsp+58h] [rbp-51h]
  __int64 v13; // [rsp+60h] [rbp-49h]
  const char *v14; // [rsp+68h] [rbp-41h] BYREF
  char v15; // [rsp+70h] [rbp-39h]
  __int64 v16; // [rsp+78h] [rbp-31h]
  const char *v17; // [rsp+80h] [rbp-29h] BYREF
  char v18; // [rsp+88h] [rbp-21h]
  __int64 v19; // [rsp+90h] [rbp-19h]
  const char *v20; // [rsp+98h] [rbp-11h] BYREF
  char v21; // [rsp+A0h] [rbp-9h]
  __int64 v22; // [rsp+A8h] [rbp-1h]
  const char *v23; // [rsp+B0h] [rbp+7h] BYREF
  char v24; // [rsp+B8h] [rbp+Fh]
  __int64 v25; // [rsp+C0h] [rbp+17h]
  const char *v26; // [rsp+C8h] [rbp+1Fh] BYREF
  char v27; // [rsp+D0h] [rbp+27h]
  __int64 v28; // [rsp+D8h] [rbp+2Fh]
  const char *v29; // [rsp+E0h] [rbp+37h] BYREF
  char v30; // [rsp+E8h] [rbp+3Fh]
  __int64 v31; // [rsp+F0h] [rbp+47h]

  v30 = 7;
  v29 = "hresult";
  v27 = 20;
  v31 = a1 + 72;
  v24 = 15;
  v26 = "widgetCreationFailed";
  v21 = 21;
  v28 = a1 + 38;
  v23 = "strongRefFailed";
  v25 = a1 + 37;
  v20 = "factoryCreationFailed";
  v22 = a1 + 36;
  v17 = "removedWidgetsCount";
  v19 = a1 + 32;
  v14 = "createdWidgetsCount";
  v16 = a1 + 28;
  v11 = "matchedWidgetsCount";
  v13 = a1 + 24;
  v8 = "newWidgetListCount";
  v10 = a1 + 20;
  v5 = "existingWidgetListCount";
  v7 = a1 + 16;
  v18 = 19;
  v15 = 19;
  v12 = 19;
  v9 = 18;
  v6 = 23;
  tson::input_archive::process<tson::nvp<int &>>(a2, (__int64)&v5);
  tson::input_archive::process<tson::nvp<int &>>(a2, (__int64)&v8);
  tson::input_archive::process<tson::nvp<int &>>(a2, (__int64)&v11);
  tson::input_archive::process<tson::nvp<int &>>(a2, (__int64)&v14);
  tson::input_archive::process<tson::nvp<int &>>(a2, (__int64)&v17);
  tson::input_archive::process<tson::nvp<bool &>>((__int64 *)a2, (__int64)&v20);
  tson::input_archive::process<tson::nvp<bool &>>((__int64 *)a2, (__int64)&v23);
  tson::input_archive::process<tson::nvp<bool &>>((__int64 *)a2, (__int64)&v26);
  *(_BYTE *)(a2 + 24) = 25;
  *(_QWORD *)(a2 + 16) = "failedWidgetDefinitionIds";
  tson::load_nothrow((tson::input_archive *)a2, (_QWORD *)(a1 + 40));
  return tson::input_archive::process<tson::nvp<long &>>(a2, (__int64)&v29);
}
