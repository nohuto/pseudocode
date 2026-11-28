/*
 * XREFs of ??R_lambda_99767be228c013265b17e85976a470af_@@QEBA@QEA_WQEB_W_K222_W@Z @ 0x18025F570
 * Callers:
 *     ??$_Reallocate_grow_by@V_lambda_99767be228c013265b17e85976a470af_@@_K_K_K_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_99767be228c013265b17e85976a470af_@@_K22_W@Z @ 0x18025ED5C (--$_Reallocate_grow_by@V_lambda_99767be228c013265b17e85976a470af_@@_K_K_K_W@-$basic_string@_WU-$.c)
 * Callees:
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 */

void *__fastcall _lambda_99767be228c013265b17e85976a470af_::operator()(
        __int64 a1,
        char *a2,
        char *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int16 a8)
{
  memcpy_0(a2, a3, 2 * a5);
  *(_WORD *)&a2[2 * a5] = a8;
  return memcpy_0(&a2[2 * a5 + 2], &a3[2 * a5 + 2 * a6], 2 * (a4 - a5 - a6) + 2);
}
