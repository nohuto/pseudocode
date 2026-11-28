/*
 * XREFs of ??$DeserializeElements@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@G@2@$00V?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$nullable@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@G@2@$00@0@AEBV?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1803E3B4C
 * Callers:
 *     ??$MatchingTypeContainer@V?$nullable@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@G@2@$00@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$nullable@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@G@2@$00@1@W4BondDataType@3_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x1803E4254 (--$MatchingTypeContainer@V-$nullable@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 * Callees:
 *     ??$Read@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180291638 (--$Read@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryReader@VIn.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x18029B59C (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 *     ?reset@?$nullable@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@G@2@$00@bond@@QEAAXXZ @ 0x1803E8D74 (-reset@-$nullable@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@G@2.c)
 */

void __fastcall bond::DeserializeElements<std::wstring,std::allocator<unsigned short>,1,bond::value<std::wstring,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        __int64 a1,
        __int64 a2,
        int a3)
{
  int v3; // ebx
  bond::InputBuffer *v6; // rcx
  bond::InputBuffer *v7; // rcx

  v3 = a3;
  if ( a3 )
    *(_BYTE *)(a1 + 40) = 1;
  else
    bond::nullable<std::wstring,std::allocator<unsigned short>,1>::reset();
  if ( *(_BYTE *)(a1 + 40) )
  {
    v6 = *(bond::InputBuffer **)a2;
    *(_BYTE *)(a2 + 8) = 0;
    bond::CompactBinaryReader<bond::InputBuffer>::Read<std::wstring>(v6, (_QWORD *)(a1 + 8));
    --v3;
  }
  for ( ; v3; --v3 )
  {
    v7 = *(bond::InputBuffer **)a2;
    *(_BYTE *)(a2 + 8) = 0;
    bond::CompactBinaryReader<bond::InputBuffer>::Skip(v7, 18);
  }
}
