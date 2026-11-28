/*
 * XREFs of _lambda_fbd10868381b78c0a7e6bedf920b44a2_::_lambda_invoker_cdecl_ @ 0x1804BBE80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HLOCAL __fastcall lambda_fbd10868381b78c0a7e6bedf920b44a2_::_lambda_invoker_cdecl_(__int64 a1)
{
  HLOCAL *v1; // rbx
  HLOCAL *v2; // rdi
  HLOCAL result; // rax

  v1 = (HLOCAL *)(a1 + 48);
  v2 = (HLOCAL *)(a1 + 72);
  while ( v1 != v2 )
  {
    result = LocalFree(*v1);
    *v1++ = 0LL;
  }
  return result;
}
