/*
 * XREFs of ??0?$_Tgt_state_t@PEB_W@std@@QEAA@AEBV01@@Z @ 0x1800D2AB8
 * Callers:
 *     ?_Do_rep@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_NH@Z @ 0x18003E8B8 (-_Do_rep@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_NH@Z.c)
 * Callees:
 *     ?_Buy_raw@?$vector@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@3@@std@@AEAAX_K@Z @ 0x1800E6854 (-_Buy_raw@-$vector@U_Grp_t@-$_Tgt_state_t@PEB_W@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t@PEB_W@s.c)
 *     ?_Buy_nonzero@?$vector@IV?$allocator@I@std@@@std@@AEAAX_K@Z @ 0x1800E8B1C (-_Buy_nonzero@-$vector@IV-$allocator@I@std@@@std@@AEAAX_K@Z.c)
 *     ??1?$_Tidy_guard@V?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@3@@std@@@std@@QEAA@XZ @ 0x180103F30 (--1-$_Tidy_guard@V-$vector@U_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_S.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180137D30 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     memmove_0 @ 0x180345794 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Tgt_state_t<wchar_t const *>::_Tgt_state_t<wchar_t const *>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  void **v6; // r15
  void **v7; // r15
  unsigned __int64 v8; // rdx
  char *v10; // rdi
  const void *v11; // rdx
  signed __int64 v12; // rbx
  char *v13; // rdi
  const void *v14; // rdx
  size_t v15; // rbx
  _QWORD *v16; // [rsp+40h] [rbp+8h] BYREF

  v16 = a1;
  *a1 = *a2;
  v6 = (void **)(a1 + 1);
  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  if ( (__int64)(a2[2] - a2[1]) >> 2 )
  {
    std::vector<unsigned int>::_Buy_nonzero(a1 + 1);
    v10 = (char *)*v6;
    v11 = (const void *)a2[1];
    v12 = a2[2] - (_QWORD)v11;
    memmove_0(*v6, v11, v12);
    v6[1] = &v10[4 * (v12 >> 2)];
  }
  v6[3] = (void *)a2[4];
  v7 = (void **)(a1 + 5);
  a1[5] = 0LL;
  a1[6] = 0LL;
  a1[7] = 0LL;
  v8 = (__int64)(a2[6] - a2[5]) >> 4;
  if ( v8 )
  {
    if ( v8 > 0xFFFFFFFFFFFFFFFLL )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength(a1);
    std::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>::_Buy_raw(
      a1 + 5,
      v8,
      a3,
      a4);
    v13 = (char *)*v7;
    v14 = (const void *)a2[5];
    v15 = a2[6] - (_QWORD)v14;
    memmove_0(*v7, v14, v15);
    a1[6] = &v13[v15 & 0xFFFFFFFFFFFFFFF0uLL];
    v16 = 0LL;
    std::_Tidy_guard<std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t>>>::~_Tidy_guard<std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t>>>(&v16);
  }
  return a1;
}
