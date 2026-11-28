/*
 * XREFs of ??$DeserializeElements@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@Uno_allocator@detail@bond@@$00V?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@9@@bond@@YAXAEAV?$nullable@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@Uno_allocator@detail@bond@@$00@0@AEBV?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1803E37E8
 * Callers:
 *     ??$MatchingTypeContainer@V?$nullable@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@Uno_allocator@detail@bond@@$00@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$nullable@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@Uno_allocator@detail@bond@@$00@1@W4BondDataType@3_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x1803E3EF4 (--$MatchingTypeContainer@V-$nullable@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen.c)
 * Callees:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x180298ED0 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 */

char __fastcall bond::DeserializeElements<enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType,bond::detail::no_allocator,1,bond::value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        __int64 a1,
        __int64 *a2,
        int a3)
{
  int v4; // eax
  __int64 v5; // r9
  __int64 v6; // rbx
  int v7; // edx
  __int64 v8; // rcx
  int v9; // edx

  if ( a3 )
  {
    LOBYTE(v4) = 1;
  }
  else
  {
    *(_DWORD *)(a1 + 4) = 0;
    LOBYTE(v4) = 0;
  }
  *(_BYTE *)(a1 + 8) = v4;
  if ( (_BYTE)v4 )
  {
    v5 = *a2;
    *((_BYTE *)a2 + 8) = 0;
    v6 = *(unsigned int *)(v5 + 32);
    if ( *(_DWORD *)(v5 + 24) == (_DWORD)v6 )
      bond::InputBuffer::EofException((bond::InputBuffer *)v5, 1);
    --a3;
    v7 = *(char *)(v6 + *(_QWORD *)(v5 + 16));
    LOBYTE(v4) = v6 + 1;
    *(_DWORD *)(v5 + 32) = v6 + 1;
    *(_DWORD *)(a1 + 4) = v7;
  }
  while ( a3 )
  {
    v8 = *a2;
    --a3;
    *((_BYTE *)a2 + 8) = 0;
    v9 = *(_DWORD *)(v8 + 32);
    v4 = *(_DWORD *)(v8 + 24) - v9;
    if ( *(_DWORD *)(v8 + 24) != v9 )
    {
      LOBYTE(v4) = v9 + 1;
      *(_DWORD *)(v8 + 32) = v9 + 1;
    }
  }
  return v4;
}
