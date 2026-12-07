/*
 * XREFs of _Concurrency::details::_Task_impl_base::_Wait_::_1_::catch$8
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z
 *     ?_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ
 */

void __fastcall __noreturn Concurrency::details::_Task_impl_base::_Wait_::_1_::catch_8(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx

  v3 = *(_QWORD *)(a2 + 64);
  if ( !*(_QWORD *)(v3 + 16) )
  {
    *(_OWORD *)(a2 + 32) = 0LL;
    __ExceptionPtrCreate((void *)(a2 + 32));
    __ExceptionPtrCurrentException(a2 + 32);
    Concurrency::details::_Task_impl_base::_CancelWithException(
      (void **)v3,
      (const struct std::exception_ptr *)(a2 + 32));
    __ExceptionPtrDestroy(a2 + 32);
  }
  Concurrency::details::_ExceptionHolder::_RethrowUserException(*(Concurrency::details::_ExceptionHolder **)(v3 + 16));
}
