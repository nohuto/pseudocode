/*
 * XREFs of ??1?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@QEAA@XZ @ 0x1800B0DA0
 * Callers:
 *     ?Release@?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@AEAAKXZ @ 0x1800B5DAC (-Release@-$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@AEAAKXZ.c)
 * Callees:
 *     ?on_destroy@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXXZ @ 0x1800BA0E4 (-on_destroy@-$shared_data@$00$0A@$0A@@details@tip2@@IEAAXXZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>::~merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>(
        _QWORD *a1)
{
  _QWORD *v1; // rbx

  v1 = a1 + 1;
  *a1 = &tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>::`vftable';
  tip2::details::shared_data<1,0,0>::on_destroy(a1 + 1);
  return tip2::details::shared_data<1,0,0>::~shared_data<1,0,0>(v1);
}
