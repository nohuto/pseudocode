/*
 * XREFs of ?_Calculate_growth@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBA_K_K@Z @ 0x1800B59D0
 * Callers:
 *     ??$_Reallocate_grow_by@V_lambda_cc38baf86caa2c9da7d2f2d7bbabc1b7_@@_K_KPEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_cc38baf86caa2c9da7d2f2d7bbabc1b7_@@_K2PEB_W2@Z @ 0x1801785E0 (--$_Reallocate_grow_by@V_lambda_cc38baf86caa2c9da7d2f2d7bbabc1b7_@@_K_KPEB_W_K@-$basic_string@_W.c)
 *     ??$_Reallocate_grow_by@V_lambda_25953b27f3c43b57ba59f021c7f225c5_@@_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_25953b27f3c43b57ba59f021c7f225c5_@@_W@Z @ 0x1801885E4 (--$_Reallocate_grow_by@V_lambda_25953b27f3c43b57ba59f021c7f225c5_@@_W@-$basic_string@_WU-$char_t.c)
 *     ??$_Reallocate_grow_by@V_lambda_51c4cb9729979bd953fe6d1bff5c73b0_@@_K_K_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_51c4cb9729979bd953fe6d1bff5c73b0_@@_K2_W@Z @ 0x18022E080 (--$_Reallocate_grow_by@V_lambda_51c4cb9729979bd953fe6d1bff5c73b0_@@_K_K_W@-$basic_string@_WU-$ch.c)
 *     ??$_Reallocate_grow_by@V_lambda_99767be228c013265b17e85976a470af_@@_K_K_K_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_99767be228c013265b17e85976a470af_@@_K22_W@Z @ 0x18025ED5C (--$_Reallocate_grow_by@V_lambda_99767be228c013265b17e85976a470af_@@_K_K_K_W@-$basic_string@_WU-$.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::wstring::_Calculate_growth(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 24);
  if ( (a2 | 7uLL) > 0x7FFFFFFFFFFFFFFELL || v2 > 0x7FFFFFFFFFFFFFFELL - (v2 >> 1) )
    return 0x7FFFFFFFFFFFFFFELL;
  result = (v2 >> 1) + v2;
  if ( (a2 | 7uLL) >= result )
    return a2 | 7;
  return result;
}
