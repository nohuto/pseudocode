/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_be2a521dfeacf53bf5b87ae77cb0acb9__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x180314DE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_12e9b491b59e6e325b5ead5d3650d8d8___ @ 0x1803117F4 (wil--ResultFromException__lambda_12e9b491b59e6e325b5ead5d3650d8d8___.c)
 */

BOOL __fastcall std::_Func_impl_std::_Callable_obj__lambda_be2a521dfeacf53bf5b87ae77cb0acb9__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        __int64 a1)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  wil::ResultFromException__lambda_12e9b491b59e6e325b5ead5d3650d8d8___((__int64)&v3);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 256LL) + 24LL))(*(_QWORD *)(*(_QWORD *)(a1 + 8)
                                                                                                 + 256LL));
  return SetEvent(*(HANDLE *)(*(_QWORD *)(a1 + 8) + 280LL));
}
