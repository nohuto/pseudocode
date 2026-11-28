/*
 * XREFs of ?_Is_wbound@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEBA_NXZ @ 0x1800D2F1C
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800D3008 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     <none>
 */

char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Is_wbound(
        __int64 a1)
{
  int v1; // eax
  _WORD *v2; // rdx
  __int64 v4; // rax
  _WORD *v5; // r9
  char v7; // cl
  bool v8; // r8

  v1 = *(_DWORD *)(a1 + 188);
  if ( (v1 & 0x100) == 0 )
  {
    v2 = *(_WORD **)a1;
    if ( *(_QWORD *)a1 == *(_QWORD *)(a1 + 152) )
    {
      if ( v2 == *(_WORD **)(a1 + 160) )
        return (v1 & 0xC) == 0;
      if ( (v1 & 4) != 0 || *v2 > 0x7Au )
        return 0;
      v4 = *(unsigned __int8 *)v2;
      return `std::_Is_word'::`2'::_Is_word_table[v4] != 0;
    }
  }
  v5 = *(_WORD **)a1;
  if ( *(_QWORD *)a1 == *(_QWORD *)(a1 + 160) )
  {
    if ( (v1 & 8) != 0 || *(v5 - 1) > 0x7Au )
      return 0;
    v4 = *((unsigned __int8 *)v5 - 2);
    return `std::_Is_word'::`2'::_Is_word_table[v4] != 0;
  }
  v7 = 1;
  v8 = *(v5 - 1) <= 0x7Au && `std::_Is_word'::`2'::_Is_word_table[*((unsigned __int8 *)v5 - 2)];
  if ( *v5 > 0x7Au || !`std::_Is_word'::`2'::_Is_word_table[*(unsigned __int8 *)v5] )
    v7 = 0;
  return v7 ^ v8;
}
