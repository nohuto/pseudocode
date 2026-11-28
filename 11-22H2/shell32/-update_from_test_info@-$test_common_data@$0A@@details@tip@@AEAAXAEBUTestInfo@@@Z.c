/*
 * XREFs of ?update_from_test_info@?$test_common_data@$0A@@details@tip@@AEAAXAEBUTestInfo@@@Z @ 0x180083234
 * Callers:
 *     ??1?$test_common_data@$0A@@details@tip@@QEAA@XZ @ 0x180061604 (--1-$test_common_data@$0A@@details@tip@@QEAA@XZ.c)
 *     ?end_update@?$test_common_data@$0A@@details@tip@@QEAAXXZ @ 0x1800809E0 (-end_update@-$test_common_data@$0A@@details@tip@@QEAAXXZ.c)
 *     ?complete@?$test_common_data@$0A@@details@tip@@QEAAXXZ @ 0x180083110 (-complete@-$test_common_data@$0A@@details@tip@@QEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj2@V?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@@std@@EEAAXXZ @ 0x1800CED00 (-_Destroy@-$_Ref_count_obj2@V-$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@@std@@EE.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall tip::details::test_common_data<0>::update_from_test_info(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(unsigned int *)(a2 + 20);
  *(_DWORD *)(a1 + 56) |= result;
  if ( !*(_QWORD *)(a2 + 24) )
  {
    result = *(unsigned int *)(a2 + 16);
    *(_DWORD *)(a1 + 160) = result;
  }
  return result;
}
