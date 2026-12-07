/*
 * XREFs of ?deserialize@?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$process@AEAU_tip_SearchHomeRenderTest@@@input_archive@tson@@AEAAXAEAU_tip_SearchHomeRenderTest@@@Z
 */

void __fastcall tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>::deserialize(
        __int64 a1,
        __int64 a2)
{
  *(_BYTE *)(a2 + 24) = 4;
  *(_QWORD *)(a2 + 16) = "test";
  tson::input_archive::process<_tip_SearchHomeRenderTest &>((tson::input_archive *)a2, (a1 + 248) & -(__int64)(a1 != 0));
}
