/*
 * XREFs of ??$MatchingTypeContainer@V?$nullable@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@G@2@$00@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$nullable@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@G@2@$00@1@W4BondDataType@3_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x1803E3E74
 * Callers:
 *     ??$DeserializeContainer@V?$nullable@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@G@2@$00@bond@@V?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@bond@@YAXAEAV?$nullable@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@G@2@$00@0@AEBV?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1803E34A4 (--$DeserializeContainer@V-$nullable@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 * Callees:
 *     ??$Skip@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802920E0 (--$Skip@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$CompactBinaryReader@VIn.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x18029B02C (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 *     ??$DeserializeElements@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@G@2@$00V?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$nullable@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@G@2@$00@0@AEBV?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1803E376C (--$DeserializeElements@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocato.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall bond::detail::MatchingTypeContainer<bond::nullable<std::wstring,std::allocator<unsigned short>,1>,bond::CompactBinaryReader<bond::InputBuffer>>(
        __int64 a1,
        int a2,
        bond::InputBuffer *a3,
        int a4)
{
  int v4; // ebx
  bond::InputBuffer *v7; // [rsp+20h] [rbp-18h] BYREF
  char v8; // [rsp+28h] [rbp-10h]

  v4 = a4;
  if ( a2 == 18 )
  {
    v7 = a3;
    v8 = 0;
    bond::DeserializeElements<std::wstring,std::allocator<unsigned short>,1,bond::value<std::wstring,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
      a1,
      (__int64)&v7,
      a4);
    if ( v8 )
      bond::Skip<std::wstring,bond::CompactBinaryReader<bond::InputBuffer>>(v7);
  }
  else if ( a4 )
  {
    do
    {
      bond::CompactBinaryReader<bond::InputBuffer>::Skip(a3, a2);
      --v4;
    }
    while ( v4 );
  }
}
