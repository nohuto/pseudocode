/*
 * XREFs of ??4?$_Tgt_state_t@PEB_W@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003F160
 * Callers:
 *     ?_Do_rep@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_NH@Z @ 0x18003E8B8 (-_Do_rep@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_NH@Z.c)
 *     ?_Do_rep0@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x18003EA40 (-_Do_rep0@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_N@Z.c)
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18003ECB0 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     ?_Clear_and_reserve_geometric@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@3@@std@@AEAAX_K@Z @ 0x180137CA8 (-_Clear_and_reserve_geometric@-$vector@U_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_Stri.c)
 *     ?_Clear_and_reserve_geometric@?$vector@IV?$allocator@I@std@@@std@@AEAAX_K@Z @ 0x1801E1190 (-_Clear_and_reserve_geometric@-$vector@IV-$allocator@I@std@@@std@@AEAAX_K@Z.c)
 *     memmove_0 @ 0x180345794 (memmove_0.c)
 */

_QWORD *__fastcall std::_Tgt_state_t<wchar_t const *>::operator=(_QWORD *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  const void **v4; // r15
  void **v5; // rdi
  const void *v8; // rbp
  signed __int64 v9; // r12
  char *v10; // rbx
  const void **v11; // r14
  void **v12; // rdi
  const void *v13; // rbp
  signed __int64 v14; // r14
  char *v15; // rbx

  v4 = (const void **)(a2 + 1);
  v5 = (void **)(a1 + 1);
  *a1 = *a2;
  if ( a1 + 1 != a2 + 1 )
  {
    v8 = *v4;
    v9 = a2[2] - a2[1];
    if ( v9 >> 2 > (unsigned __int64)((__int64)(a1[3] - a1[1]) >> 2) )
      std::vector<unsigned int>::_Clear_and_reserve_geometric(v5, v9 >> 2, a3);
    v10 = (char *)*v5;
    memmove_0(*v5, v8, v9);
    v5[1] = &v10[v9];
    v5[3] = (void *)v4[3];
  }
  v11 = (const void **)(a2 + 5);
  v12 = (void **)(a1 + 5);
  if ( a1 + 5 != v11 )
  {
    v13 = *v11;
    v14 = (_BYTE *)v11[1] - (_BYTE *)*v11;
    if ( v14 >> 4 > (unsigned __int64)((__int64)(a1[7] - a1[5]) >> 4) )
      std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t>>::_Clear_and_reserve_geometric(
        a1 + 5,
        v14 >> 4,
        a3,
        a4);
    v15 = (char *)*v12;
    memmove_0(*v12, v13, v14);
    a1[6] = &v15[v14];
  }
  return a1;
}
