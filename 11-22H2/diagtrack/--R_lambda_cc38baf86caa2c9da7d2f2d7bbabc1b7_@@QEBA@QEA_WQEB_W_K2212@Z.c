/*
 * XREFs of ??R_lambda_cc38baf86caa2c9da7d2f2d7bbabc1b7_@@QEBA@QEA_WQEB_W_K2212@Z @ 0x1801793F0
 * Callers:
 *     ??$_Reallocate_grow_by@V_lambda_cc38baf86caa2c9da7d2f2d7bbabc1b7_@@_K_KPEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_cc38baf86caa2c9da7d2f2d7bbabc1b7_@@_K2PEB_W2@Z @ 0x180178D48 (--$_Reallocate_grow_by@V_lambda_cc38baf86caa2c9da7d2f2d7bbabc1b7_@@_K_KPEB_W_K@-$basic_string@_W.c)
 * Callees:
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 */

void *__fastcall _lambda_cc38baf86caa2c9da7d2f2d7bbabc1b7_::operator()(
        __int64 a1,
        char *a2,
        char *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        void *Src,
        __int64 a8)
{
  memcpy_0(a2, a3, 2 * a5);
  memcpy_0(&a2[2 * a5], Src, 2 * a8);
  return memcpy_0(&a2[2 * a5 + 2 * a8], &a3[2 * a5 + 2 * a6], 2 * (a4 - a5 - a6) + 2);
}
