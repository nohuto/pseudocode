/*
 * XREFs of std::_Func_impl_no_alloc__lambda_ecb2cf2548e45f89af5003e6e524462a__void_::_Delete_this
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     _lambda_ecb2cf2548e45f89af5003e6e524462a_::__lambda_ecb2cf2548e45f89af5003e6e524462a_
 */

void __fastcall std::_Func_impl_no_alloc__lambda_ecb2cf2548e45f89af5003e6e524462a__void_::_Delete_this(
        __int64 *a1,
        volatile int *a2)
{
  char v3; // bl

  v3 = (char)a2;
  lambda_ecb2cf2548e45f89af5003e6e524462a_::__lambda_ecb2cf2548e45f89af5003e6e524462a_(a1 + 1, a2);
  if ( v3 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x20);
  }
}
