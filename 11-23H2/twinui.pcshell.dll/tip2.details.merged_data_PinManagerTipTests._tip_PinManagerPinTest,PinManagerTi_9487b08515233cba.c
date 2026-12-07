/*
 * XREFs of ?serialize@?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$save_nothrow@U?$test_data_metrics@U_tip_PinManagerPinTest@PinManagerTipTests@@@details@tip2@@@tson@@YAXAEAVoutput_archive@0@AEAU?$test_data_metrics@U_tip_PinManagerPinTest@PinManagerTipTests@@@details@tip2@@@Z
 *     ??$serialize@Voutput_archive@tson@@@_tip_PinManagerPinTest@PinManagerTipTests@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?startNode@output_archive@tson@@QEAAXXZ
 *     __security_check_cookie
 */

void __fastcall tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::serialize(
        __int64 a1,
        tson::output_archive *a2,
        __int64 a3)
{
  char v3; // si
  __int64 v6; // r8
  __int64 v7; // r8
  _QWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF

  v3 = a3;
  if ( (a3 & 2) != 0 )
  {
    if ( a1 )
    {
      v8[0] = a1 + 248;
    }
    else
    {
      v8[0] = 0LL;
    }
    *((_BYTE *)a2 + 8) = 7;
    v8[1] = a1 + 184;
    *(_QWORD *)a2 = "metrics";
    tson::output_archive::startNode(a2, (__int64)a2, a3);
    tson::save_nothrow<tip2::details::test_data_metrics<PinManagerTipTests::_tip_PinManagerPinTest>>(
      (__int64)a2,
      (__int64)v8,
      v6);
    tson::output_archive::finishNode(a2);
  }
  if ( (v3 & 1) != 0 )
  {
    *((_BYTE *)a2 + 8) = 4;
    *(_QWORD *)a2 = "test";
    tson::output_archive::startNode(a2, (__int64)a2, a3);
    PinManagerTipTests::_tip_PinManagerPinTest::serialize<tson::output_archive>(
      (a1 + 248) & -(__int64)(a1 != 0),
      (__int64)a2,
      v7);
    tson::output_archive::finishNode(a2);
  }
}
