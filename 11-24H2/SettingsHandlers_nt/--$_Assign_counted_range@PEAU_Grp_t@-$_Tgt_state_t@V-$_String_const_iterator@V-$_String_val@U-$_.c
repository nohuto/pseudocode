/*
 * XREFs of ??$_Assign_counted_range@PEAU_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@AEAAXPEAU_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@1@_K@Z @ 0x18012171C
 * Callers:
 *     ??4?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1801261F4 (--4-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Xlength@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ @ 0x18008FDE4 (-_Xlength@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ.c)
 *     ?_Buy_raw@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@AEAAX_K@Z @ 0x18012A230 (-_Buy_raw@-$vector@U_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_ty.c)
 *     ?_Calculate_growth@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@AEBA_K_K@Z @ 0x18012A274 (-_Calculate_growth@-$vector@U_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_.c)
 *     memmove_0 @ 0x1802AE6B4 (memmove_0.c)
 */

char *__fastcall std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::_Assign_counted_range<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t *>(
        char **a1,
        char *a2,
        unsigned __int64 a3)
{
  char *v3; // r14
  unsigned __int64 v4; // rdi
  __int64 v7; // rbx
  __int64 v8; // r10
  char *v9; // rbx
  char *v10; // rdx
  size_t v11; // rdi
  char *result; // rax
  char *v13; // rbp
  char *v14; // rcx
  unsigned __int64 v15; // rbp
  __int64 v16; // rdi

  v3 = *a1;
  v4 = a3;
  if ( a3 <= (a1[2] - *a1) >> 4 )
  {
    v13 = a1[1];
    v14 = *a1;
    v15 = (v13 - v3) >> 4;
    if ( a3 <= v15 )
    {
      v16 = 16 * a3;
      memmove_0(v14, a2, 16 * a3);
      result = &v3[v16];
      goto LABEL_11;
    }
    memmove_0(v14, a2, 16 * v15);
    v10 = &a2[16 * v15];
    v4 -= v15;
    v9 = a1[1];
  }
  else
  {
    if ( a3 > 0xFFFFFFFFFFFFFFFLL )
      std::vector<winrt::hstring>::_Xlength();
    v7 = std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::_Calculate_growth(
           a1,
           a3);
    if ( v3 )
    {
      std::_Deallocate<16,0>(v3, 16 * v8);
      *a1 = 0LL;
      a1[1] = 0LL;
      a1[2] = 0LL;
    }
    std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::_Buy_raw(
      a1,
      v7);
    v9 = *a1;
    v10 = a2;
  }
  v11 = 16 * v4;
  memmove_0(v9, v10, v11);
  result = &v9[v11];
LABEL_11:
  a1[1] = result;
  return result;
}
