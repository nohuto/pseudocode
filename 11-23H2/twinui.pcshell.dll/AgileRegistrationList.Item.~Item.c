/*
 * XREFs of ??1Item@AgileRegistrationList@@QEAA@XZ
 * Callers:
 *     _AgileRegistrationList::Register_::_1_::dtor$0
 *     _Win32AppStateManager::TerminateApp_::_1_::dtor$3
 * Callees:
 *     ??1?$com_ptr_t@UIAppStateManager@AppLimits@FamilySafety@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 */

void __fastcall AgileRegistrationList::Item::~Item(AgileRegistrationList::Item *this)
{
  wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>((__int64 *)this + 1);
}
