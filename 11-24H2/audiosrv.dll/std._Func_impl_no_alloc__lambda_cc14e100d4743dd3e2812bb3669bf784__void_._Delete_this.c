/*
 * XREFs of std::_Func_impl_no_alloc__lambda_cc14e100d4743dd3e2812bb3669bf784__void_::_Delete_this
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Tidy@?$vector@VWeakRef@WRL@Microsoft@@V?$allocator@VWeakRef@WRL@Microsoft@@@std@@@std@@AEAAXXZ
 */

void __fastcall std::_Func_impl_no_alloc__lambda_cc14e100d4743dd3e2812bb3669bf784__void_::_Delete_this(
        void *a1,
        char a2)
{
  std::vector<Microsoft::WRL::WeakRef>::_Tidy((__int64)a1 + 8);
  if ( a2 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x20);
  }
}
