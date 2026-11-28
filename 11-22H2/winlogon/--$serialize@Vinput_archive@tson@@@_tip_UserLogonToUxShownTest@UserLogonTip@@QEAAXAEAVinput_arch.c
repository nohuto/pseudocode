/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_UserLogonToUxShownTest@UserLogonTip@@QEAAXAEAVinput_archive@tson@@@Z @ 0x14004E4D8
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x1400504B0 (-deserialize@-$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@EEAAXAE.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x14004DF58 (--$process@V-$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x140050428 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z @ 0x140050464 (-consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x140052570 (-search@input_archive@tson@@AEAA_NXZ.c)
 */

char __fastcall UserLogonTip::_tip_UserLogonToUxShownTest::serialize<tson::input_archive>(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 v5; // rdx
  const char *v7; // [rsp+20h] [rbp-50h] BYREF
  char v8; // [rsp+28h] [rbp-48h]
  __int64 v9; // [rsp+30h] [rbp-40h]
  const char *v10; // [rsp+38h] [rbp-38h] BYREF
  char v11; // [rsp+40h] [rbp-30h]
  __int64 v12; // [rsp+48h] [rbp-28h]
  const char *v13; // [rsp+50h] [rbp-20h] BYREF
  char v14; // [rsp+58h] [rbp-18h]
  __int64 v15; // [rsp+60h] [rbp-10h]
  int v16; // [rsp+80h] [rbp+10h] BYREF

  v14 = 22;
  v11 = 20;
  v13 = "registry_write_failure";
  v8 = 20;
  v15 = a1 + 17;
  v10 = "hostAppUxFlowStarted";
  v12 = a1 + 19;
  v7 = "isNotifyLogonSuccess";
  v9 = a1 + 18;
  tson::input_archive::process<tson::nvp<bool &>>((__int64 *)a2, (__int64)&v7);
  tson::input_archive::process<tson::nvp<bool &>>((__int64 *)a2, (__int64)&v10);
  *(_BYTE *)(a2 + 24) = 8;
  v4 = 0;
  *(_QWORD *)(a2 + 16) = "interval";
  v16 = 0;
  if ( tson::input_archive::search((tson::input_archive *)a2) )
  {
    LOBYTE(v5) = 18;
    tson::input_archive::consume_expected_marker(a2, v5, 2147944029LL);
    tson::read_buffer::consume_n(*(tson::read_buffer **)a2, &v16, 4uLL);
    v4 = v16;
  }
  *(_DWORD *)(a1 + 20) = v4;
  return tson::input_archive::process<tson::nvp<bool &>>((__int64 *)a2, (__int64)&v13);
}
