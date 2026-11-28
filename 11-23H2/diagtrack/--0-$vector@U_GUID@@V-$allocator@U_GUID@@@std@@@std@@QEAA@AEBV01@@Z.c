/*
 * XREFs of ??0?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18013F0B0
 * Callers:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800A4238 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ?allocate@?$allocator@U_GUID@@@std@@QEAAPEAU_GUID@@_K@Z @ 0x1800F0EF0 (-allocate@-$allocator@U_GUID@@@std@@QEAAPEAU_GUID@@_K@Z.c)
 *     ??1?$_Tidy_guard@V?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@3@@std@@@std@@QEAA@XZ @ 0x180103F30 (--1-$_Tidy_guard@V-$vector@U_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_S.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180137D30 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     memmove_0 @ 0x180345794 (memmove_0.c)
 */

_QWORD *__fastcall std::vector<_GUID>::vector<_GUID>(_QWORD *a1, __int64 a2)
{
  unsigned __int64 v4; // rbx
  _QWORD *v5; // rax
  _QWORD *v6; // rdi
  size_t v7; // rbx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = (__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 4;
  if ( v4 )
  {
    if ( v4 > 0xFFFFFFFFFFFFFFFLL )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
    v5 = std::allocator<_GUID>::allocate((__int64)a1, (__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 4);
    *a1 = v5;
    a1[1] = v5;
    v6 = v5;
    a1[2] = &v5[2 * v4];
    v7 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
    memmove_0(v5, *(const void **)a2, v7);
    v9 = 0LL;
    a1[1] = (char *)v6 + (v7 & 0xFFFFFFFFFFFFFFF0uLL);
    std::_Tidy_guard<std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t>>>::~_Tidy_guard<std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t>>>(&v9);
  }
  return a1;
}
