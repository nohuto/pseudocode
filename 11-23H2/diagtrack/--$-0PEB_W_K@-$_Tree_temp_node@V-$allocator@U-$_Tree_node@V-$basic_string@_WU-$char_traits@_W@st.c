/*
 * XREFs of ??$?0PEB_W_K@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@1@$$QEAPEB_W$$QEA_K@Z @ 0x180030318
 * Callers:
 *     ??$_Emplace@PEB_W_K@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@_N@1@$$QEAPEB_W$$QEA_K@Z @ 0x1802BBE40 (--$_Emplace@PEB_W_K@-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std_ea_1802BBE40.c)
 * Callees:
 *     ??$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@Z @ 0x180030940 (--$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@-$basic_string@_WU-$char_tr.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     memmove_0 @ 0x180345794 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::_Tree_temp_node<std::allocator<std::_Tree_node<std::wstring,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::wstring,void *>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        const void **a4,
        unsigned __int64 *a5)
{
  _QWORD *v8; // rax
  __int64 v9; // r8
  char *v10; // rsi
  unsigned __int64 v11; // rdx
  const void *v12; // r9
  __int64 v13; // rbx
  __int64 i; // rcx

  *a1 = a2;
  a1[1] = 0LL;
  v8 = (_QWORD *)std::_Allocate<16,std::_Default_allocate_traits,0>(64LL);
  a1[1] = v8;
  v10 = (char *)(v8 + 4);
  v11 = *a5;
  v12 = *a4;
  v8[4] = 0LL;
  v8[6] = 0LL;
  v8[7] = 7LL;
  *((_WORD *)v8 + 16) = 0;
  if ( v11 > 7 )
  {
    std::wstring::_Reallocate_for<_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_,wchar_t const *>(v10, v11, v9, v12);
  }
  else
  {
    v8[6] = v11;
    v13 = 2 * v11;
    memmove_0(v10, v12, 2 * v11);
    *(_WORD *)&v10[v13] = 0;
  }
  *(_QWORD *)a1[1] = a3;
  *(_QWORD *)(a1[1] + 8LL) = a3;
  *(_QWORD *)(a1[1] + 16LL) = a3;
  for ( i = 0LL; i < 2; ++i )
    *(_BYTE *)(a1[1] + i + 24) = 0;
  return a1;
}
