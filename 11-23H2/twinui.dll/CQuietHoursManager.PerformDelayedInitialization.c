/*
 * XREFs of ?PerformDelayedInitialization@CQuietHoursManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ
 *     ?Refresh@CQuietHoursManager@@UEAAJXZ
 *     ?SetQuietHoursEnabled@CQuietHoursManager@@UEAAJH@Z
 */

__int64 __fastcall CQuietHoursManager::PerformDelayedInitialization(RTL_SRWLOCK *this)
{
  LSTATUS v3; // eax
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  if ( (unsigned int)IsOS_OS_ANYSERVER() )
  {
    v3 = RegOpenKeyExW(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Policies\\Microsoft\\Windows\\CurrentVersion\\QuietHours",
           0,
           0x20019u,
           &hKey);
    if ( v3 == 2
      && (v3 = RegOpenKeyExW(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\QuietHours",
                 0,
                 0x20019u,
                 &hKey),
          v3 == 2) )
    {
      CQuietHoursManager::SetQuietHoursEnabled(this + 8, 0);
    }
    else if ( !v3 )
    {
      RegCloseKey(hKey);
    }
  }
  CQuietHoursManager::Refresh(this + 8);
  return 0LL;
}
