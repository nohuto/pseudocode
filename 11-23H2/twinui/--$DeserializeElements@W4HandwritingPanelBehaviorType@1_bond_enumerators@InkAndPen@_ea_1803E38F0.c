/*
 * XREFs of ??$DeserializeElements@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@Uno_allocator@detail@bond@@$00V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@9@@bond@@YAXAEAV?$nullable@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@Uno_allocator@detail@bond@@$00@0@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1803E38F0
 * Callers:
 *     ??$MatchingTypeContainer@V?$nullable@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@Uno_allocator@detail@bond@@$00@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$nullable@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@Uno_allocator@detail@bond@@$00@1@W4BondDataType@3_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x1803E3EF4 (--$MatchingTypeContainer@V-$nullable@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen.c)
 * Callees:
 *     ??$Read@H@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z @ 0x180291094 (--$Read@H@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z.c)
 *     ??$ReadVariableUnsigned@_K@InputBuffer@bond@@QEAAXAEA_K@Z @ 0x180291E78 (--$ReadVariableUnsigned@_K@InputBuffer@bond@@QEAAXAEA_K@Z.c)
 */

char __fastcall bond::DeserializeElements<enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType,bond::detail::no_allocator,1,bond::value<int,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        __int64 a1,
        __int64 a2,
        int a3)
{
  _DWORD *v3; // rdi
  int v4; // ebx
  char result; // al
  __int64 v7; // rcx
  __int64 v8; // rcx
  unsigned __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  int v10; // [rsp+40h] [rbp+18h] BYREF

  v3 = (_DWORD *)(a1 + 4);
  v4 = a3;
  if ( a3 )
  {
    result = 1;
  }
  else
  {
    *v3 = 0;
    result = 0;
  }
  *(_BYTE *)(a1 + 8) = result;
  if ( result )
  {
    v7 = *(_QWORD *)a2;
    *(_BYTE *)(a2 + 8) = 0;
    bond::CompactBinaryReader<bond::InputBuffer>::Read<int>(v7, &v10);
    result = v10;
    --v4;
    *v3 = v10;
  }
  for ( ; v4; --v4 )
  {
    v8 = *(_QWORD *)a2;
    *(_BYTE *)(a2 + 8) = 0;
    result = bond::InputBuffer::ReadVariableUnsigned<unsigned __int64>(v8, &v9);
  }
  return result;
}
