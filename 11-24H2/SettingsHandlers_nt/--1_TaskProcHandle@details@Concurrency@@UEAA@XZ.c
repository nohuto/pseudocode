/*
 * XREFs of ??1_TaskProcHandle@details@Concurrency@@UEAA@XZ @ 0x1800A5000
 * Callers:
 *     _Concurrency::details::_ContinuationTaskHandleBase::_ContinuationTaskHandleBase_::_1_::dtor$0 @ 0x1802B9994 (_Concurrency--details--_ContinuationTaskHandleBase--_ContinuationTaskHandleBase_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::_TaskProcHandle::~_TaskProcHandle(Concurrency::details::_TaskProcHandle *this)
{
  *(_QWORD *)this = &Concurrency::details::_TaskProcHandle::`vftable';
}
