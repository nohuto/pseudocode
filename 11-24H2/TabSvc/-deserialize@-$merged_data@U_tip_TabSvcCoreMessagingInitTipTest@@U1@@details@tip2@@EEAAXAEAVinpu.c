/*
 * XREFs of ?deserialize@?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x18002C570
 * Callers:
 *     <none>
 * Callees:
 *     ??$serialize@Vinput_archive@tson@@@_tip_TabSvcCoreMessagingInitTipTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x18001B514 (--$serialize@Vinput_archive@tson@@@_tip_TabSvcCoreMessagingInitTipTest@@QEAAXAEAVinput_archive@t.c)
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x180030150 (-startNode@input_archive@tson@@QEAAXXZ.c)
 */

void __fastcall tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest,_tip_TabSvcCoreMessagingInitTipTest>::deserialize(
        __int64 a1,
        __int64 a2)
{
  *(_BYTE *)(a2 + 24) = 4;
  *(_QWORD *)(a2 + 16) = "test";
  tson::input_archive::startNode((tson::input_archive *)a2);
  _tip_TabSvcCoreMessagingInitTipTest::serialize<tson::input_archive>((a1 + 256) & -(__int64)(a1 != 0), (__int64 *)a2);
  tson::input_archive::finishNode((tson::input_archive *)a2);
}
