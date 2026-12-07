/*
 * XREFs of _Init_thread_abort
 * Callers:
 *     __anonymous_namespace_::GetViewTypeFromExperienceId_::_1_::dtor$0
 *     __anonymous_namespace_::GetViewTypeFromExperienceId_::_1_::dtor$31
 *     __lambda_120b110b9b84ba13734d7b16b46ad979_::operator()_::_1_::dtor$0
 *     _AreVirtualDesktopsEnabled_::_1_::dtor$0
 *     _IsGamingOverlayExperienceManagerEnabled_::_1_::dtor$0
 *     _IsHoloImmersiveShellExtensionPointComponentEnabled_::_1_::dtor$0
 *     _Platform::Box_Windows::Foundation::Size_::Box_Windows::Foundation::Size__::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::implementation::AppBackupListener::HandlePackageUninstallEvent_::_1_::dtor$3
 *     _winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::IsMiracastSupported_::_1_::dtor$0
 * Callees:
 *     _Init_thread_notify
 */

int __fastcall Init_thread_abort(_DWORD *a1)
{
  EnterCriticalSection(&stru_18098CB78);
  *a1 = 0;
  LeaveCriticalSection(&stru_18098CB78);
  return Init_thread_notify();
}
