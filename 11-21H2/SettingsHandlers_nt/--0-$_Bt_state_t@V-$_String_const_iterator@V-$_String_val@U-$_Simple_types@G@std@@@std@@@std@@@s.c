/*
 * XREFs of ??0?$_Bt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800CBE78
 * Callers:
 *     ??0?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800CC078 (--0-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800D3008 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x1800245D4 (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     memmove_0 @ 0x1802350F7 (memmove_0.c)
 */

_QWORD *__fastcall std::_Bt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Bt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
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
      __scrt_throw_std_bad_array_new_length();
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
