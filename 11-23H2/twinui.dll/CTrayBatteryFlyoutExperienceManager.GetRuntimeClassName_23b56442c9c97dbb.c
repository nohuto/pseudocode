/*
 * XREFs of ?GetRuntimeClassName@CTrayBatteryFlyoutExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@CTrayBatteryFlyoutExperienceManager@@WBA@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTrayBatteryFlyoutExperienceManager::GetRuntimeClassName(
        CTrayBatteryFlyoutExperienceManager *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Internal.Shell.Experience.TrayBatteryFlyoutExperienceManager", 0x44u, a2);
}
