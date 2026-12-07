/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@stored_flag_requirements@details@tip2@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z
 */

void __fastcall tip2::details::stored_flag_requirements::serialize<tson::output_archive>(
        __int64 a1,
        tson *a2,
        __int64 a3)
{
  __int64 v4; // r8
  __int64 v5; // r8
  const char *v6; // [rsp+20h] [rbp-50h] BYREF
  char v7; // [rsp+28h] [rbp-48h]
  __int64 v8; // [rsp+30h] [rbp-40h]
  const char *v9; // [rsp+38h] [rbp-38h] BYREF
  char v10; // [rsp+40h] [rbp-30h]
  __int64 v11; // [rsp+48h] [rbp-28h]
  const char *v12; // [rsp+50h] [rbp-20h] BYREF
  char v13; // [rsp+58h] [rbp-18h]
  __int64 v14; // [rsp+60h] [rbp-10h]

  v8 = a1;
  v13 = 9;
  v12 = "req_clear";
  v10 = 7;
  v14 = a1 + 48;
  v9 = "req_any";
  v11 = a1 + 24;
  v7 = 7;
  v6 = "req_set";
  tson::output_archive::process<tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>(a2, (__int64)&v6, a3);
  tson::output_archive::process<tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>(a2, (__int64)&v9, v4);
  tson::output_archive::process<tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>(a2, (__int64)&v12, v5);
}
