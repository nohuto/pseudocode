/*
 * XREFs of ?_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ @ 0x1800F211C
 * Callers:
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x1800F2260 (-_Wait@_Task_impl_base@details@Concurrency@@QEAA-AW4task_group_status@3@XZ.c)
 *     _Concurrency::details::_Task_impl_base::_Wait_::_1_::catch$4 @ 0x180241A79 (_Concurrency--details--_Task_impl_base--_Wait_--_1_--catch$4.c)
 * Callees:
 *     ??$atomic_exchange@J@details@Concurrency@@YAJAEAU?$atomic@J@std@@J@Z @ 0x180059054 (--$atomic_exchange@J@details@Concurrency@@YAJAEAU-$atomic@J@std@@J@Z.c)
 *     ??0exception_ptr@std@@QEAA@AEBV01@@Z @ 0x18005B6BC (--0exception_ptr@std@@QEAA@AEBV01@@Z.c)
 *     ??B?$atomic@J@std@@QEBAJXZ @ 0x18005D1C8 (--B-$atomic@J@std@@QEBAJXZ.c)
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z @ 0x1800F2794 (-rethrow_exception@std@@YAXVexception_ptr@1@@Z.c)
 */

void __fastcall __noreturn Concurrency::details::_ExceptionHolder::_RethrowUserException(
        Concurrency::details::_ExceptionHolder *this)
{
  volatile __int32 *v1; // rcx
  std::exception_ptr *v2; // rax
  _BYTE v3[24]; // [rsp+20h] [rbp-18h] BYREF

  if ( !(unsigned int)std::atomic<long>::operator long((unsigned int *)this) )
    Concurrency::details::atomic_exchange<long>(v1, 1);
  v2 = std::exception_ptr::exception_ptr((std::exception_ptr *)v3, (const struct std::exception_ptr *)(v1 + 2));
  std::rethrow_exception(v2);
  __debugbreak();
}
