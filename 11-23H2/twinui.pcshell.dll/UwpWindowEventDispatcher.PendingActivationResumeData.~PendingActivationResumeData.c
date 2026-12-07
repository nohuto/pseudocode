/*
 * XREFs of ??1PendingActivationResumeData@UwpWindowEventDispatcher@@QEAA@XZ
 * Callers:
 *     _UwpWindowEventDispatcher::AddPendingActivationResumeWithLock_::_1_::dtor$8
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 */

void __fastcall UwpWindowEventDispatcher::PendingActivationResumeData::~PendingActivationResumeData(
        UwpWindowEventDispatcher::PendingActivationResumeData *this)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 1);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this);
}
