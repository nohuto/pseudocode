/*
 * XREFs of ??$_Ucopy@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAPEAU_GUID@@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@1@0PEAU2@@Z @ 0x1800DCD68
 * Callers:
 *     ??$_Insert_range@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@1@1Uforward_iterator_tag@1@@Z @ 0x1800DCDC4 (--$_Insert_range@V-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@s.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@SAPEAU?$_Tree_node@URuneRange@re2@@PEAX@2@PEAU32@@Z @ 0x18002F254 (-_Min@-$_Tree_val@U-$_Tree_simple_types@URuneRange@re2@@@std@@@std@@SAPEAU-$_Tree_node@URuneRang.c)
 */

_OWORD *__fastcall std::vector<_GUID>::_Ucopy<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        _OWORD *a4)
{
  char v5; // r10
  __int64 v6; // rcx
  __int64 i; // rcx

  v5 = 0;
  while ( a2 != a3 )
  {
    *a4 = *(_OWORD *)((char *)a2 + 28);
    v6 = a2[2];
    ++a4;
    if ( *(_BYTE *)(v6 + 25) == v5 )
    {
      a2 = std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Min((_QWORD *)v6);
    }
    else
    {
      for ( i = a2[1]; *(_BYTE *)(i + 25) == v5 && a2 == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
        a2 = (_QWORD *)i;
      a2 = (_QWORD *)i;
    }
  }
  return a4;
}
