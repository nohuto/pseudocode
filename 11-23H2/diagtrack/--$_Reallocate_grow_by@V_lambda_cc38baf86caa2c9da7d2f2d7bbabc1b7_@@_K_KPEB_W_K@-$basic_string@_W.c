/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_cc38baf86caa2c9da7d2f2d7bbabc1b7_@@_K_KPEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_cc38baf86caa2c9da7d2f2d7bbabc1b7_@@_K2PEB_W2@Z @ 0x1801785E0
 * Callers:
 *     ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z @ 0x1800F01A4 (-replace@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?allocate@?$allocator@_W@std@@QEAAPEA_W_K@Z @ 0x18003B180 (-allocate@-$allocator@_W@std@@QEAAPEA_W_K@Z.c)
 *     ?_Calculate_growth@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBA_K_K@Z @ 0x1800B59D0 (-_Calculate_growth@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBA_K_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x18017704C (-_Xlen_string@std@@YAXXZ.c)
 *     ??R_lambda_cc38baf86caa2c9da7d2f2d7bbabc1b7_@@QEBA@QEA_WQEB_W_K2212@Z @ 0x180178C88 (--R_lambda_cc38baf86caa2c9da7d2f2d7bbabc1b7_@@QEBA@QEA_WQEB_W_K2212@Z.c)
 */

char **__fastcall std::wstring::_Reallocate_grow_by<_lambda_cc38baf86caa2c9da7d2f2d7bbabc1b7_,unsigned __int64,unsigned __int64,wchar_t const *,unsigned __int64>(
        char **a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  char *v7; // r14
  unsigned __int64 v10; // r12
  char *v11; // rdi
  unsigned __int64 v12; // rbx
  __int64 v13; // rcx
  char *v14; // rax
  __int64 v15; // rcx
  char *v16; // rbp
  char *v17; // rbx

  v7 = a1[2];
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v7 < a2 )
    std::_Xlen_string();
  v10 = (unsigned __int64)a1[3];
  v11 = &v7[a2];
  v12 = std::wstring::_Calculate_growth((__int64)a1, (__int64)&v7[a2]);
  v14 = (char *)std::allocator<wchar_t>::allocate(v13, v12 + 1);
  a1[2] = v11;
  v16 = v14;
  a1[3] = (char *)v12;
  if ( v10 < 8 )
  {
    _lambda_cc38baf86caa2c9da7d2f2d7bbabc1b7_::operator()(v15, v14, a1, v7, a4, a5, a6, a7);
  }
  else
  {
    v17 = *a1;
    _lambda_cc38baf86caa2c9da7d2f2d7bbabc1b7_::operator()(v15, v14, *a1, v7, a4, a5, a6, a7);
    std::_Deallocate<16,0>(v17, 2 * v10 + 2);
  }
  *a1 = v16;
  return a1;
}
