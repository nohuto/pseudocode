/*
 * XREFs of ??$DeserializeElements@_NUno_allocator@detail@bond@@$00V?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@3@@bond@@YAXAEAV?$nullable@_NUno_allocator@detail@bond@@$00@0@AEBV?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1803E3D48
 * Callers:
 *     ??$MatchingTypeContainer@V?$nullable@_NUno_allocator@detail@bond@@$00@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$nullable@_NUno_allocator@detail@bond@@$00@1@W4BondDataType@3_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x1803E4410 (--$MatchingTypeContainer@V-$nullable@_NUno_allocator@detail@bond@@$00@bond@@V-$CompactBinaryRead.c)
 * Callees:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x180299440 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x18029B59C (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 */

void __fastcall bond::DeserializeElements<bool,bond::detail::no_allocator,1,bond::value<bool,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        __int64 a1,
        __int64 a2,
        int a3)
{
  int v4; // ebx
  char v5; // al
  bond::InputBuffer *v6; // r8
  bond::InputBuffer *v7; // rcx

  v4 = a3;
  if ( a3 )
  {
    v5 = 1;
  }
  else
  {
    *(_BYTE *)(a1 + 1) = 0;
    v5 = 0;
  }
  *(_BYTE *)(a1 + 2) = v5;
  if ( v5 )
  {
    v6 = *(bond::InputBuffer **)a2;
    *(_BYTE *)(a2 + 8) = 0;
    if ( *((_DWORD *)v6 + 6) == *((_DWORD *)v6 + 8) )
      bond::InputBuffer::EofException(v6, 1);
    *(_BYTE *)(a1 + 1) = *(_BYTE *)((unsigned int)(*((_DWORD *)v6 + 8))++ + *((_QWORD *)v6 + 2));
    --v4;
  }
  for ( ; v4; --v4 )
  {
    v7 = *(bond::InputBuffer **)a2;
    *(_BYTE *)(a2 + 8) = 0;
    bond::CompactBinaryReader<bond::InputBuffer>::Skip(v7, 2);
  }
}
