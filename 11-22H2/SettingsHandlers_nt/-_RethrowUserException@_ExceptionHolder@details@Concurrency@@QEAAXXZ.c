/*
 * XREFs of ?_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ @ 0x1800E885C
 * Callers:
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x1800E8A40 (-_Wait@_Task_impl_base@details@Concurrency@@QEAA-AW4task_group_status@3@XZ.c)
 *     _Concurrency::details::_Task_impl_base::_Wait_::_1_::catch$8 @ 0x1802690EB (_Concurrency--details--_Task_impl_base--_Wait_--_1_--catch$8.c)
 * Callees:
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z @ 0x1800E8EB0 (-rethrow_exception@std@@YAXVexception_ptr@1@@Z.c)
 */

void __fastcall __noreturn Concurrency::details::_ExceptionHolder::_RethrowUserException(
        Concurrency::details::_ExceptionHolder *this)
{
  _BYTE v1[24]; // [rsp+20h] [rbp-18h] BYREF

  if ( !*(_DWORD *)this )
    _InterlockedExchange((volatile __int32 *)this, 1);
  __ExceptionPtrCopy(v1, (char *)this + 8);
  std::rethrow_exception(v1);
  JUMPOUT(0x1800E888DLL);
}
