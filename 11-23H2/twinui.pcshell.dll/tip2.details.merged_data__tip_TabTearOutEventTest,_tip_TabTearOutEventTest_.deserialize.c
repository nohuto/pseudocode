/*
 * XREFs of ?deserialize@?$merged_data@U_tip_TabTearOutEventTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$process@AEAU_tip_TabTearOutEventTest@@@input_archive@tson@@AEAAXAEAU_tip_TabTearOutEventTest@@@Z
 */

void __fastcall tip2::details::merged_data<_tip_TabTearOutEventTest,_tip_TabTearOutEventTest>::deserialize(
        __int64 a1,
        __int64 a2)
{
  *(_BYTE *)(a2 + 24) = 4;
  *(_QWORD *)(a2 + 16) = "test";
  tson::input_archive::process<_tip_TabTearOutEventTest &>((tson::input_archive *)a2, (a1 + 248) & -(__int64)(a1 != 0));
}
