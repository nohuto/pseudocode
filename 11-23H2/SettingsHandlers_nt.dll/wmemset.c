/*
 * XREFs of wmemset
 * Callers:
 *     ??$_Reallocate_for@V_lambda_8317d86ccc4fc543e8e6132f798c706e_@@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_8317d86ccc4fc543e8e6132f798c706e_@@G@Z
 *     ??R_lambda_9a2017f333e4665a2f587aa8c7c709b8_@@QEBA@QEAGQEBG_K22G@Z
 *     ??R_lambda_b70241e9b5ebaad244db3e52d52cab17_@@QEBA@QEAGQEBG_K2G@Z
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z
 * Callees:
 *     <none>
 */

wchar_t *__cdecl wmemset(wchar_t *S, wchar_t C, size_t N)
{
  wchar_t *v4; // rdi
  size_t i; // rcx

  if ( N )
  {
    v4 = S;
    for ( i = N; i; --i )
    {
      *v4++ = C;
    }
  }
  return S;
}
