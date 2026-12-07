/*
 * XREFs of ??$_Resize@H@?$vector@HV?$allocator@H@std@@@std@@AEAAX_KAEBH@Z
 * Callers:
 *     ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z
 *     ?GetGlobalConfigHelper@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAPEAURadialControllerActions@Input@Data@Windows@@XZ
 * Callees:
 *     ??$_Resize_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAX_KAEBH@Z
 *     ??$_Uninitialized_fill_n@V?$allocator@H@std@@@std@@YAPEAHPEAH_KAEBHAEAV?$allocator@H@0@@Z
 */

void __fastcall std::vector<int>::_Resize<int>(const void **a1, unsigned __int64 a2, _DWORD *a3)
{
  char *v3; // r9
  unsigned __int64 v5; // rcx
  char *v6; // rax

  v3 = (char *)*a1;
  v5 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 2;
  if ( a2 >= v5 )
  {
    if ( a2 <= v5 )
    {
      return;
    }
    if ( a2 > ((_BYTE *)a1[2] - v3) >> 2 )
    {
      std::vector<int>::_Resize_reallocate<int>(a1, a2, a3);
      return;
    }
    v6 = (char *)std::_Uninitialized_fill_n<std::allocator<int>>(a1[1], a2 - v5, a3);
  }
  else
  {
    v6 = &v3[4 * a2];
  }
  a1[1] = v6;
}
