/*
 * XREFs of ??$MatchingTypeContainer@V?$nullable@_NUno_allocator@detail@bond@@$00@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$nullable@_NUno_allocator@detail@bond@@$00@1@W4BondDataType@3_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x1803E4410
 * Callers:
 *     ??$DeserializeContainer@V?$nullable@_NUno_allocator@detail@bond@@$00@bond@@V?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@bond@@YAXAEAV?$nullable@_NUno_allocator@detail@bond@@$00@0@AEBV?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1803E3A5C (--$DeserializeContainer@V-$nullable@_NUno_allocator@detail@bond@@$00@bond@@V-$value@_NAEAV-$Comp.c)
 * Callees:
 *     ??$Skip@_NV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x180292704 (--$Skip@_NV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@V.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x18029B59C (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 *     ??$DeserializeElements@_NUno_allocator@detail@bond@@$00V?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@3@@bond@@YAXAEAV?$nullable@_NUno_allocator@detail@bond@@$00@0@AEBV?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1803E3D48 (--$DeserializeElements@_NUno_allocator@detail@bond@@$00V-$value@_NAEAV-$CompactBinaryReader@VInp.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall bond::detail::MatchingTypeContainer<bond::nullable<bool,bond::detail::no_allocator,1>,bond::CompactBinaryReader<bond::InputBuffer>>(
        __int64 a1,
        int a2,
        bond::InputBuffer *a3,
        int a4)
{
  int v4; // ebx
  bond::InputBuffer *v7; // [rsp+20h] [rbp-18h] BYREF
  char v8; // [rsp+28h] [rbp-10h]

  v4 = a4;
  if ( a2 == 2 )
  {
    v7 = a3;
    v8 = 0;
    bond::DeserializeElements<bool,bond::detail::no_allocator,1,bond::value<bool,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
      a1,
      (__int64)&v7,
      a4);
    if ( v8 )
      bond::Skip<bool,bond::CompactBinaryReader<bond::InputBuffer>>(v7);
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
