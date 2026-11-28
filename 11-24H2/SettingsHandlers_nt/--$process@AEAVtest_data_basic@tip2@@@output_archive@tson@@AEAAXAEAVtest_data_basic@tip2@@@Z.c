/*
 * XREFs of ??$process@AEAVtest_data_basic@tip2@@@output_archive@tson@@AEAAXAEAVtest_data_basic@tip2@@@Z @ 0x18015B920
 * Callers:
 *     ?serialize@?$merged_data@U_tip_DesktopStickerEditorLaunchTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x18016C490 (-serialize@-$merged_data@U_tip_DesktopStickerEditorLaunchTest_attributes@@Vtest_data_basic@tip2@.c)
 * Callees:
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z @ 0x1800D875C (--$process@V-$nvp@AEAV-$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@@output_archive@tson@@AEAA.c)
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x1800DDCB0 (-startNode@output_archive@tson@@QEAAXXZ.c)
 */

void __fastcall tson::output_archive::process<tip2::test_data_basic &>(tson::output_archive *this, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  const char *v7; // [rsp+20h] [rbp-50h] BYREF
  char v8; // [rsp+28h] [rbp-48h]
  __int64 v9; // [rsp+30h] [rbp-40h]
  const char *v10; // [rsp+38h] [rbp-38h] BYREF
  char v11; // [rsp+40h] [rbp-30h]
  __int64 v12; // [rsp+48h] [rbp-28h]
  const char *v13; // [rsp+50h] [rbp-20h] BYREF
  char v14; // [rsp+58h] [rbp-18h]
  __int64 v15; // [rsp+60h] [rbp-10h]

  tson::output_archive::startNode(this);
  if ( (*(_DWORD *)(*(_QWORD *)a2 + 12LL) & 0x40000) != 0 )
  {
    v14 = 9;
    v9 = a2 + 8;
    v13 = "req_clear";
    v11 = 7;
    v15 = a2 + 56;
    v10 = "req_any";
    v12 = a2 + 32;
    v8 = 7;
    v7 = "req_set";
    tson::output_archive::process<tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>(this, (__int64)&v7);
    tson::output_archive::process<tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>(this, (__int64)&v10);
    tson::output_archive::process<tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>(this, (__int64)&v13);
  }
  tson::output_archive::finishNode(this, v4, v5, v6);
}
