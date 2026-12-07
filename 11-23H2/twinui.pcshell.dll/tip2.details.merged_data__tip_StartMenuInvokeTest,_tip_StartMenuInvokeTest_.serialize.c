/*
 * XREFs of ?serialize@?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?RV?$nvp@AEAU?$test_data_metrics@U_tip_StartMenuInvokeTest@@@details@tip2@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU?$test_data_metrics@U_tip_StartMenuInvokeTest@@@details@tip2@@@1@@Z
 *     ??$serialize@Voutput_archive@tson@@@_tip_StartMenuInvokeTest@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

void __fastcall tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>::serialize(
        __int64 a1,
        tson::output_archive *a2,
        __int64 a3)
{
  char v3; // si
  _QWORD v6[2]; // [rsp+20h] [rbp-38h] BYREF
  const char *v7; // [rsp+30h] [rbp-28h] BYREF
  char v8; // [rsp+38h] [rbp-20h]
  _QWORD *v9; // [rsp+40h] [rbp-18h]

  v3 = a3;
  if ( (a3 & 2) != 0 )
  {
    if ( a1 )
    {
      v6[0] = a1 + 248;
    }
    else
    {
      v6[0] = 0LL;
    }
    v8 = 7;
    v6[1] = a1 + 184;
    v7 = "metrics";
    v9 = v6;
    tson::output_archive::operator()<tson::nvp<tip2::details::test_data_metrics<_tip_StartMenuInvokeTest> &>>(
      a2,
      (__int64)&v7,
      a3);
  }
  if ( (v3 & 1) != 0 )
  {
    *((_BYTE *)a2 + 8) = 4;
    *(_QWORD *)a2 = "test";
    tson::output_archive::startNode(a2, (__int64)a2, a3);
    _tip_StartMenuInvokeTest::serialize<tson::output_archive>((a1 + 248) & -(__int64)(a1 != 0), a2);
    tson::output_archive::finishNode(a2);
  }
}
