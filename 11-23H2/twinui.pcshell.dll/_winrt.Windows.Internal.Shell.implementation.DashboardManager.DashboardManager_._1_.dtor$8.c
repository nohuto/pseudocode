/*
 * XREFs of _winrt::Windows::Internal::Shell::implementation::DashboardManager::DashboardManager_::_1_::dtor$8
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::DashboardManager_::_1_::dtor_8(
        __int64 a1,
        __int64 a2)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)(*(_QWORD *)(a2 + 48) + 200LL));
}
