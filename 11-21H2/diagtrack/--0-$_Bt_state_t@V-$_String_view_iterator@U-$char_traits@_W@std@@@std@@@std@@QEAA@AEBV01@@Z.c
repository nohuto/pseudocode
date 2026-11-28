/*
 * XREFs of ??0?$_Bt_state_t@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180127FF0
 * Callers:
 *     ??0?$_Tgt_state_t@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1802FFF60 (--0-$_Tgt_state_t@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18030174C (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180301C1C (-_Match_pat@-$_Matcher@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@_WV-$regex_traits@_.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18008C5C8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

_QWORD *__fastcall std::_Bt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>::_Bt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>(
        _QWORD *a1,
        _QWORD *a2)
{
  _BYTE *v4; // r15
  _BYTE *v5; // rbp
  signed __int64 v6; // rbp
  size_t v7; // rdi
  _QWORD *v8; // rax
  char *v9; // rbx

  *a1 = *a2;
  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  v4 = (_BYTE *)a2[1];
  v5 = (_BYTE *)a2[2];
  if ( v4 != v5 )
  {
    v6 = v5 - v4;
    if ( (unsigned __int64)(v6 >> 2) > 0x3FFFFFFFFFFFFFFFLL )
      std::_Throw_bad_array_new_length();
    v7 = 4 * (v6 >> 2);
    v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(v7);
    a1[1] = v8;
    a1[2] = v8;
    a1[3] = (char *)v8 + v7;
    v9 = (char *)a1[1];
    memmove_0(v9, v4, v6);
    a1[2] = &v9[v7];
  }
  a1[4] = a2[4];
  return a1;
}
