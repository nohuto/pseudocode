/*
 * XREFs of ??1exception_ptr@std@@QEAA@XZ @ 0x18016DFEC
 * Callers:
 *     _Concurrency::details::_Task_impl_base::_ScheduleTask_::_1_::dtor$0 @ 0x18031580C (_Concurrency--details--_Task_impl_base--_ScheduleTask_--_1_--dtor$0.c)
 *     _Concurrency::details::_ExceptionHolder::_ExceptionHolder_::_1_::dtor$0 @ 0x18032A760 (_Concurrency--details--_ExceptionHolder--_ExceptionHolder_--_1_--dtor$0.c)
 *     _Concurrency::details::_ExceptionHolder::_RethrowUserException_::_1_::dtor$1 @ 0x18032A7AF (_Concurrency--details--_ExceptionHolder--_RethrowUserException_--_1_--dtor$1.c)
 *     _Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::set_exception_::_1_::dtor$0 @ 0x18032A7C1 (_Concurrency--task_completion_event_std--shared_ptr_Microsoft--Diagnostics--HttpRes_ea_18032A7C1.c)
 *     _Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::_StoreException_std::exception_ptr__::_1_::dtor$4 @ 0x18032A7E5 (_Concurrency--task_completion_event_std--shared_ptr_Microsoft--Diagnostics--HttpRes_ea_18032A7E5.c)
 *     _Microsoft::Diagnostics::HttpRequest::OnError_::_1_::dtor$0 @ 0x18032A8CC (_Microsoft--Diagnostics--HttpRequest--OnError_--_1_--dtor$0.c)
 *     _Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::set_exception_::_1_::dtor$3 @ 0x18032A9CC (_Concurrency--task_completion_event_std--shared_ptr_Microsoft--Diagnostics--HttpRes_ea_18032A9CC.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::exception_ptr::~exception_ptr(std::exception_ptr *this)
{
  __ExceptionPtrDestroy(this);
}
