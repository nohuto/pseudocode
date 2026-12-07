/*
 * XREFs of ??1FillCandidate@SnapLayoutHelpers@@QEAA@XZ
 * Callers:
 *     _SnapLayoutHelpers::DetermineFillWindow_::_1_::dtor$1
 *     _SnapLayoutHelpers::DetermineFillWindow_::_1_::dtor$4
 *     _SnapLayoutHelpers::DetermineFillWindow_::_1_::dtor$5
 *     _SnapLayoutHelpers::DetermineFillWindow_::_1_::dtor$7
 *     _SnapLayoutHelpers::DetermineFillWindow_::_1_::dtor$9
 *     _SnapLayoutHelpers::GetRectForRegion_::_1_::dtor$5
 *     _SnapLayoutHelpers::GetRectForRegion_::_1_::dtor$6
 *     _winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs_::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs___lambda_4217e144a03c6a3217c75ef3b58aa59f____::_1_::dtor$0
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 */

// attributes: thunk
void __fastcall SnapLayoutHelpers::FillCandidate::~FillCandidate(__int64 *this)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(this);
}
