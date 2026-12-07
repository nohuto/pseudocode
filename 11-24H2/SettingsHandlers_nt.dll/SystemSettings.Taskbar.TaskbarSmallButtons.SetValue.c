/*
 * XREFs of ?SetValue@TaskbarSmallButtons@Taskbar@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_N@Z
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarSmallButtons::SetValue(
        SystemSettings::Taskbar::TaskbarSmallButtons *this,
        unsigned __int8 a2)
{
  SystemSettings::Taskbar::TaskbarSettingsSingleton::SetTaskbarSetting(this, 5, a2);
  SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"TraySettings");
  return 0LL;
}
