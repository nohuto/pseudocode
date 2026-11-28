/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_99767be228c013265b17e85976a470af_@@_K_K_K_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_99767be228c013265b17e85976a470af_@@_K22_W@Z @ 0x18024BA84
 * Callers:
 *     ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_K0_W@Z @ 0x180251DC0 (-replace@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_K0_W@Z.c)
 * Callees:
 *     ?allocate@?$allocator@_W@std@@QEAAPEA_W_K@Z @ 0x180082050 (-allocate@-$allocator@_W@std@@QEAAPEA_W_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Calculate_growth@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBA_K_K@Z @ 0x180104C40 (-_Calculate_growth@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBA_K_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801870B8 (-_Xlen_string@std@@YAXXZ.c)
 *     ??R_lambda_99767be228c013265b17e85976a470af_@@QEBAXQEA_WQEB_W_K222_W@Z @ 0x18024C280 (--R_lambda_99767be228c013265b17e85976a470af_@@QEBAXQEA_WQEB_W_K222_W@Z.c)
 */

char **__fastcall std::wstring::_Reallocate_grow_by<_lambda_99767be228c013265b17e85976a470af_,unsigned __int64,unsigned __int64,unsigned __int64,wchar_t>(
        char **a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  char *v5; // r14
  unsigned __int64 v8; // r12
  char *v9; // rdi
  unsigned __int64 v10; // rbx
  __int64 v11; // rcx
  char *v12; // rax
  __int64 v13; // rcx
  char *v14; // rbp
  char *v15; // rbx

  v5 = a1[2];
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v5 < a2 )
    std::_Xlen_string();
  v8 = (unsigned __int64)a1[3];
  v9 = &v5[a2];
  v10 = std::wstring::_Calculate_growth((__int64)a1, (__int64)&v5[a2]);
  v12 = (char *)std::allocator<wchar_t>::allocate(v11, v10 + 1);
  a1[2] = v9;
  v14 = v12;
  a1[3] = (char *)v10;
  if ( v8 < 8 )
  {
    _lambda_99767be228c013265b17e85976a470af_::operator()(v13, v12, a1, v5, a4, a5);
  }
  else
  {
    v15 = *a1;
    _lambda_99767be228c013265b17e85976a470af_::operator()(v13, v12, *a1, v5, a4, a5);
    std::_Deallocate<16,0>(v15, 2 * v8 + 2);
  }
  *a1 = v14;
  return a1;
}
