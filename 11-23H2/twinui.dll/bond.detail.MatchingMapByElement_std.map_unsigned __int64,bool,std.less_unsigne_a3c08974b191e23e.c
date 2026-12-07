/*
 * XREFs of ??$MatchingMapByElement@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@W4BondDataType@4_bond_enumerators@1@1AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z
 * Callers:
 *     ??$DeserializeMap@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@V?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@W4BondDataType@3_bond_enumerators@0@AEBV?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z
 * Callees:
 *     ??$MatchingMapByKey@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@V?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@detail@bond@@YAXAEAV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@W4BondDataType@4_bond_enumerators@1@AEBV?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z
 *     ??1?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::detail::MatchingMapByElement<std::map<unsigned __int64,bool>,bond::CompactBinaryReader<bond::InputBuffer>>(
        __int64 *a1,
        int a2,
        int a3,
        bond::InputBuffer *a4,
        int a5)
{
  int i; // ebx
  bond::InputBuffer *v9; // [rsp+30h] [rbp-18h] BYREF
  char v10; // [rsp+38h] [rbp-10h]

  if ( a3 == 2 )
  {
    v9 = a4;
    v10 = 0;
    bond::detail::MatchingMapByKey<std::map<unsigned __int64,bool>,bond::value<bool,bond::CompactBinaryReader<bond::InputBuffer> &,void>,bond::CompactBinaryReader<bond::InputBuffer>>(
      a1,
      a2,
      (__int64)&v9,
      a4,
      a5);
    bond::value<bool,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<bool,bond::CompactBinaryReader<bond::InputBuffer> &,void>((__int64)&v9);
  }
  else
  {
    for ( i = a5; i; --i )
    {
      bond::CompactBinaryReader<bond::InputBuffer>::Skip(a4, a2);
      bond::CompactBinaryReader<bond::InputBuffer>::Skip(a4, a3);
    }
  }
}
