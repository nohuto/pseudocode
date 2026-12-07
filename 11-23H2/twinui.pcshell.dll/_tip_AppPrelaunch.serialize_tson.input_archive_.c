/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_AppPrelaunch@@QEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_AppPrelaunch@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$load_nothrow@HV?$allocator@H@std@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector@HV?$allocator@H@std@@@std@@@Z
 *     ??$process@V?$nvp@AEA_K@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_K@1@@Z
 *     ??$process@V?$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ?finishNode@input_archive@tson@@QEAAXXZ
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?startNode@input_archive@tson@@QEAAXXZ
 */

char __fastcall _tip_AppPrelaunch::serialize<tson::input_archive>(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  const char *v6; // [rsp+20h] [rbp-60h] BYREF
  char v7; // [rsp+28h] [rbp-58h]
  __int64 v8; // [rsp+30h] [rbp-50h]
  const char *v9; // [rsp+38h] [rbp-48h] BYREF
  char v10; // [rsp+40h] [rbp-40h]
  __int64 v11; // [rsp+48h] [rbp-38h]
  const char *v12; // [rsp+50h] [rbp-30h] BYREF
  char v13; // [rsp+58h] [rbp-28h]
  __int64 v14; // [rsp+60h] [rbp-20h]
  const char *v15; // [rsp+68h] [rbp-18h] BYREF
  char v16; // [rsp+70h] [rbp-10h]
  __int64 v17; // [rsp+78h] [rbp-8h]

  v16 = 12;
  v13 = 12;
  v15 = "desktopDelay";
  v10 = 33;
  v17 = a1 + 32;
  v7 = 15;
  v12 = "startUpDelay";
  v14 = a1 + 24;
  v9 = "readShouldPrelaunchRegistryResult";
  v11 = a1 + 20;
  v6 = "shouldPrelaunch";
  v8 = a1 + 16;
  tson::input_archive::process<tson::nvp<bool &>>((__int64 *)a2, (__int64)&v6);
  tson::input_archive::process<tson::nvp<long &>>(a2, (__int64)&v9);
  tson::input_archive::process<tson::nvp<unsigned __int64 &>>(a2, (__int64)&v12);
  tson::input_archive::process<tson::nvp<unsigned __int64 &>>(a2, (__int64)&v15);
  *(_BYTE *)(a2 + 24) = 16;
  *(_QWORD *)(a2 + 16) = "extensionVersion";
  tson::input_archive::startNode((tson::input_archive *)a2);
  tson::load_nothrow<int,std::allocator<int>>(a2, a1 + 40);
  tson::input_archive::finishNode((tson::input_archive *)a2, v4);
  *(_BYTE *)(a2 + 24) = 15;
  *(_QWORD *)(a2 + 16) = "packageFullName";
  return tson::load_nothrow((tson::input_archive *)a2, (_QWORD *)(a1 + 64));
}
