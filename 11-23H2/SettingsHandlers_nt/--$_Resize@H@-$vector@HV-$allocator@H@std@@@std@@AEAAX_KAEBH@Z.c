/*
 * XREFs of ??$_Resize@H@?$vector@HV?$allocator@H@std@@@std@@AEAAX_KAEBH@Z @ 0x1801F3F7C
 * Callers:
 *     ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x1801EEACC (--$MatchingTypeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$CompactBinaryReader@VInputBuffe.c)
 *     ?GetGlobalConfigHelper@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAPEAURadialControllerActions@Input@Data@Windows@@XZ @ 0x1801FA27C (-GetGlobalConfigHelper@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAPE.c)
 * Callees:
 *     ??$_Uninitialized_fill_n@V?$allocator@H@std@@@std@@YAPEAHPEAH_KAEBHAEAV?$allocator@H@0@@Z @ 0x1801F4AE4 (--$_Uninitialized_fill_n@V-$allocator@H@std@@@std@@YAPEAHPEAH_KAEBHAEAV-$allocator@H@0@@Z.c)
 */

void __fastcall std::vector<int>::_Resize<int>(__int64 *a1, unsigned __int64 a2)
{
  __int64 v2; // r9
  unsigned __int64 v4; // rcx
  __int64 v5; // rax

  v2 = *a1;
  v4 = (a1[1] - *a1) >> 2;
  if ( a2 >= v4 )
  {
    if ( a2 <= v4 )
      return;
    if ( a2 > (a1[2] - v2) >> 2 )
    {
      std::vector<int>::_Resize_reallocate<int>(a1);
      return;
    }
    v5 = std::_Uninitialized_fill_n<std::allocator<int>>(a1[1], a2 - v4);
  }
  else
  {
    v5 = v2 + 4 * a2;
  }
  a1[1] = v5;
}
