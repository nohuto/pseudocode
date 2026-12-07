/*
 * XREFs of _lambda_49fb25682482a2b5a4c0c490b68b0b86_::__lambda_49fb25682482a2b5a4c0c490b68b0b86_
 * Callers:
 *     ?ReconcileSessionIdleTaskCompletion@UwpWindowWrapperBase@@AEAAXXZ
 *     _UwpWindowWrapperBase::ReconcileSessionIdleTaskCompletion_::_1_::dtor$2
 *     _WindowWrapperBase::ReconcileSessionIdleTaskCompletion_::_1_::dtor$2
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_49fb25682482a2b5a4c0c490b68b0b86___::_CTaskWrapper__lambda_49fb25682482a2b5a4c0c490b68b0b86___
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1AddSessionIdleTaskCompletion@ViewManagerInteropTraceLogging@@QEAA@XZ
 */

void __fastcall lambda_49fb25682482a2b5a4c0c490b68b0b86_::__lambda_49fb25682482a2b5a4c0c490b68b0b86_(__int64 a1)
{
  ViewManagerInteropTraceLogging::AddSessionIdleTaskCompletion::~AddSessionIdleTaskCompletion((volatile signed __int32 **)(a1 + 32));
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)(a1 + 8));
}
