/*
 * XREFs of ??$process@AEAVtest_data_basic@tip2@@@input_archive@tson@@AEAAXAEAVtest_data_basic@tip2@@@Z @ 0x18015B86C
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_DesktopStickerEditorLaunchTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x18016B580 (-deserialize@-$merged_data@U_tip_DesktopStickerEditorLaunchTest_attributes@@Vtest_data_basic@tip.c)
 * Callees:
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x1800DDC28 (-startNode@input_archive@tson@@QEAAXXZ.c)
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z @ 0x1801093DC (--$process@V-$nvp@AEAV-$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@@input_archive@tson@@AEAAX.c)
 */

void __fastcall tson::input_archive::process<tip2::test_data_basic &>(tson *this, __int64 a2)
{
  const char *v4; // [rsp+20h] [rbp-50h] BYREF
  char v5; // [rsp+28h] [rbp-48h]
  __int64 v6; // [rsp+30h] [rbp-40h]
  const char *v7; // [rsp+38h] [rbp-38h] BYREF
  char v8; // [rsp+40h] [rbp-30h]
  __int64 v9; // [rsp+48h] [rbp-28h]
  const char *v10; // [rsp+50h] [rbp-20h] BYREF
  char v11; // [rsp+58h] [rbp-18h]
  __int64 v12; // [rsp+60h] [rbp-10h]

  tson::input_archive::startNode(this);
  if ( (*(_DWORD *)(*(_QWORD *)a2 + 12LL) & 0x40000) != 0 )
  {
    v11 = 9;
    v6 = a2 + 8;
    v10 = "req_clear";
    v8 = 7;
    v12 = a2 + 56;
    v7 = "req_any";
    v9 = a2 + 32;
    v5 = 7;
    v4 = "req_set";
    tson::input_archive::process<tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>(this, (__int64)&v4);
    tson::input_archive::process<tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>(this, (__int64)&v7);
    tson::input_archive::process<tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>(this, (__int64)&v10);
  }
  tson::input_archive::finishNode(this);
}
