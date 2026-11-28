/*
 * XREFs of ?Current@FileExplorerGlobalSettings@Shell@UI@WindowsUdk@winrt@@SA@XZ @ 0x180148538
 * Callers:
 *     CDesktopBrowser::BroadcastSettingsChanged$_ResumeCoro$1 @ 0x180147770 (CDesktopBrowser--BroadcastSettingsChanged$_ResumeCoro$1.c)
 * Callees:
 *     ??$call@P6A?AUFileExplorerGlobalSettings@Shell@UI@WindowsUdk@winrt@@AEBUIFileExplorerGlobalSettingsStatics@2345@@Z@?$factory_cache_entry@UFileExplorerGlobalSettings@Shell@UI@WindowsUdk@winrt@@UIFileExplorerGlobalSettingsStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AUFileExplorerGlobalSettings@Shell@UI@WindowsUdk@2@AEBUIFileExplorerGlobalSettingsStatics@4562@@Z@Z @ 0x1801469C0 (--$call@P6A-AUFileExplorerGlobalSettings@Shell@UI@WindowsUdk@winrt@@AEBUIFileExplorerGlobalSetti.c)
 *     ??R_lambda_c2e10fb480de14362ae143eb56030996_@@QEBA@AEBUIFileExplorerGlobalSettingsStatics@Shell@UI@WindowsUdk@winrt@@@Z @ 0x1801470E8 (--R_lambda_c2e10fb480de14362ae143eb56030996_@@QEBA@AEBUIFileExplorerGlobalSettingsStatics@Shell@.c)
 */

_QWORD *__fastcall winrt::WindowsUdk::UI::Shell::FileExplorerGlobalSettings::Current(_QWORD *a1)
{
  const struct winrt::WindowsUdk::UI::Shell::IFileExplorerGlobalSettingsStatics *(__fastcall *v3)(const struct winrt::WindowsUdk::UI::Shell::IFileExplorerGlobalSettingsStatics *, __int64); // [rsp+48h] [rbp+10h] BYREF

  _InterlockedIncrement64(&qword_1808286D8);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::FileExplorerGlobalSettings,winrt::WindowsUdk::UI::Shell::IFileExplorerGlobalSettingsStatics> )
  {
    _lambda_c2e10fb480de14362ae143eb56030996_::operator()(
      (__int64)a1,
      a1,
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::FileExplorerGlobalSettings,winrt::WindowsUdk::UI::Shell::IFileExplorerGlobalSettingsStatics>);
    _InterlockedDecrement64(&qword_1808286D8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1808286D8);
    v3 = _lambda_c2e10fb480de14362ae143eb56030996_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::FileExplorerGlobalSettings,winrt::WindowsUdk::UI::Shell::IFileExplorerGlobalSettingsStatics>::call<winrt::WindowsUdk::UI::Shell::FileExplorerGlobalSettings (*)(winrt::WindowsUdk::UI::Shell::IFileExplorerGlobalSettingsStatics const &)>(
      (__int64)a1,
      (__int64)a1,
      (void (__fastcall **)(__int64, __int64 *))&v3);
  }
  return a1;
}
