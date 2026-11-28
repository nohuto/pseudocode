/*
 * XREFs of _Concurrency::details::_Task_impl_base::_Wait_::_1_::catch$4 @ 0x180241A79
 * Callers:
 *     <none>
 * Callees:
 *     ??1exception_ptr@std@@QEAA@XZ @ 0x18005CAD4 (--1exception_ptr@std@@QEAA@XZ.c)
 *     ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z @ 0x180061558 (-_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z.c)
 *     ?_HasUserException@_Task_impl_base@details@Concurrency@@QEAA_NXZ @ 0x180063398 (-_HasUserException@_Task_impl_base@details@Concurrency@@QEAA_NXZ.c)
 *     ?current_exception@std@@YA?AVexception_ptr@1@XZ @ 0x1800648B4 (-current_exception@std@@YA-AVexception_ptr@1@XZ.c)
 *     ??$?CU_ExceptionHolder@details@Concurrency@@$0A@@?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEBAPEAU_ExceptionHolder@details@Concurrency@@XZ @ 0x1800EE5D4 (--$-CU_ExceptionHolder@details@Concurrency@@$0A@@-$shared_ptr@U_ExceptionHolder@details@Concurre.c)
 *     ?_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ @ 0x1800F211C (-_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ.c)
 */

void __fastcall __noreturn Concurrency::details::_Task_impl_base::_Wait_::_1_::catch_4(__int64 a1, __int64 a2)
{
  Concurrency::details::_Task_impl_base *v3; // rbx
  const struct std::exception_ptr *v4; // rax
  Concurrency::details::_ExceptionHolder *v5; // rax

  v3 = *(Concurrency::details::_Task_impl_base **)(a2 + 80);
  if ( !Concurrency::details::_Task_impl_base::_HasUserException(v3) )
  {
    v4 = (const struct std::exception_ptr *)std::current_exception((void *)(a2 + 32));
    Concurrency::details::_Task_impl_base::_CancelWithException(v3, v4);
    std::exception_ptr::~exception_ptr((std::exception_ptr *)(a2 + 32));
  }
  v5 = (Concurrency::details::_ExceptionHolder *)std::shared_ptr<Concurrency::details::_ExceptionHolder>::operator-><Concurrency::details::_ExceptionHolder,0>((__int64)v3 + 16);
  Concurrency::details::_ExceptionHolder::_RethrowUserException(v5);
}
