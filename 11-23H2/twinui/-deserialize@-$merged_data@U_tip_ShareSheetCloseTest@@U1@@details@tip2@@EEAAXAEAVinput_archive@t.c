/*
 * XREFs of ?deserialize@?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x1800B8770
 * Callers:
 *     <none>
 * Callees:
 *     ??$serialize@Vinput_archive@tson@@@_tip_ShareSheetCloseTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1800AFB38 (--$serialize@Vinput_archive@tson@@@_tip_ShareSheetCloseTest@@QEAAXAEAVinput_archive@tson@@@Z.c)
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x1800BB298 (-startNode@input_archive@tson@@QEAAXXZ.c)
 */

void __fastcall tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>::deserialize(
        __int64 a1,
        __int64 a2)
{
  *(_BYTE *)(a2 + 24) = 4;
  *(_QWORD *)(a2 + 16) = "test";
  tson::input_archive::startNode((tson::input_archive *)a2);
  _tip_ShareSheetCloseTest::serialize<tson::input_archive>((a1 + 248) & -(__int64)(a1 != 0), (__int64 *)a2);
  tson::input_archive::finishNode((tson::input_archive *)a2);
}
