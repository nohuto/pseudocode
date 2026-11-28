/*
 * XREFs of ??$distance@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@YA_JV?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@0@0@Z @ 0x1800B8EA0
 * Callers:
 *     ??$_Insert_range@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@1@1Uforward_iterator_tag@1@@Z @ 0x18005F5DC (--$_Insert_range@V-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@s.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@SAPEAU?$_Tree_node@URuneRange@re2@@PEAX@2@PEAU32@@Z @ 0x18003F604 (-_Min@-$_Tree_val@U-$_Tree_simple_types@URuneRange@re2@@@std@@@std@@SAPEAU-$_Tree_node@URuneRang.c)
 */

__int64 __fastcall std::distance<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>>(
        __int64 j,
        _QWORD *a2)
{
  char v2; // r10
  _QWORD *v3; // r8
  __int64 v4; // r9
  _QWORD *i; // rax
  __int64 v6; // rcx

  v2 = 0;
  v3 = a2;
  v4 = 0LL;
LABEL_2:
  for ( i = (_QWORD *)j; i != v3; i = std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Min((_QWORD *)v6) )
  {
    v6 = i[2];
    ++v4;
    if ( *(_BYTE *)(v6 + 25) != v2 )
    {
      for ( j = i[1]; *(_BYTE *)(j + 25) == v2 && i == *(_QWORD **)(j + 16); j = *(_QWORD *)(j + 8) )
        i = (_QWORD *)j;
      goto LABEL_2;
    }
  }
  return v4;
}
