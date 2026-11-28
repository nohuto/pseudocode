/*
 * XREFs of ?get_IsEnabled@TaskbarAeroPeek@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x180219110
 * Callers:
 *     <none>
 * Callees:
 *     ?AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x18021972C (-AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarAeroPeek::get_IsEnabled(
        SystemSettings::Taskbar::TaskbarAeroPeek *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v3; // bl
  DWORD pdwValue; // [rsp+38h] [rbp+10h] BYREF

  pdwValue = 0;
  if ( SystemSettings::Taskbar::TaskbarSettingsSingleton::AreTaskbarSettingsChangesRestricted(this)
    || SLGetWindowsInformationDWORD(L"Microsoft-Windows-DesktopWindowManager-Core-LivePreviewAllowed", &pdwValue) < 0
    || !pdwValue
    || (v3 = 1, !SHRegGetBoolUSValueW(L"Software\\Microsoft\\Windows\\DWM", L"EnableAeroPeek", 0, 1)) )
  {
    v3 = 0;
  }
  *a2 = v3;
  return 0LL;
}
