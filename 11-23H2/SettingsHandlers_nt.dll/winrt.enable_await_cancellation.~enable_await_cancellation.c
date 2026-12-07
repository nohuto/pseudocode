/*
 * XREFs of ??1enable_await_cancellation@winrt@@QEAA@XZ
 * Callers:
 *     ??1?$notify_awaiter@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ
 *     LockScreenWidgetPackageHelperBase::GetVolumeToInstallPackageAsync$_ResumeCoro$1
 *     LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync$_ResumeCoro$1
 *     LockScreenWidgetPackageHelperBase::IsPackageVolumeSupportedForInstallAsync$_ResumeCoro$1
 *     LockScreenWidgetPackageHelperBase::TryEnableVolumeForPackageInstallAsync$_ResumeCoro$1
 *     SystemSettings::Personalization::ColorSingleton::TrySaveToThemeIfNeededAsync$_ResumeCoro$1
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1
 *     SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1
 *     SystemSettings::Personalization::LockScreenWidgetSetting::NotifyCustomizationRequested$_ResumeCoro$1
 *     SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetCustomizationExit$_ResumeCoro$1
 *     SystemSettings::Personalization::SaveCustomThemeHelper::SaveToThemeIfNeededAsync$_ResumeCoro$1
 * Callees:
 *     <none>
 */

void __fastcall winrt::enable_await_cancellation::~enable_await_cancellation(volatile __int64 **this)
{
  volatile __int64 *v1; // rbx

  v1 = *this;
  if ( *this )
  {
    while ( _InterlockedExchange64(v1, 0LL) == 1 )
    {
      _Thrd_yield();
    }
  }
}
