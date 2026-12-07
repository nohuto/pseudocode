/*
 * XREFs of ?_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ
 * Callers:
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ
 *     _Concurrency::details::_Task_impl_base::_Wait_::_1_::catch$8
 * Callees:
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z
 */

void __fastcall __noreturn Concurrency::details::_ExceptionHolder::_RethrowUserException(
        Concurrency::details::_ExceptionHolder *this)
{
  __int128 v1; // [rsp+20h] [rbp-18h] BYREF

  if ( !*(_DWORD *)this )
  {
    _InterlockedExchange((volatile __int32 *)this, 1);
  }
  v1 = 0LL;
  __ExceptionPtrCopy((__int64)&v1, (__int64)this + 8);
  std::rethrow_exception(&v1);
  JUMPOUT(0x180142DFALL);
}
