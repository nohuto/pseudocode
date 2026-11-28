/*
 * XREFs of ?_HasUserException@_Task_impl_base@details@Concurrency@@QEAA_NXZ @ 0x180063398
 * Callers:
 *     _Concurrency::details::_Task_impl_base::_Wait_::_1_::catch$4 @ 0x180241A79 (_Concurrency--details--_Task_impl_base--_Wait_--_1_--catch$4.c)
 * Callees:
 *     <none>
 */

bool __fastcall Concurrency::details::_Task_impl_base::_HasUserException(Concurrency::details::_Task_impl_base *this)
{
  return *((_QWORD *)this + 2) != 0LL;
}
