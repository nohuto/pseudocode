/*
 * XREFs of ?IsOS_OS_ANYSERVER@@YAHXZ
 * Callers:
 *     ?PerformDelayedInitialization@CQuietHoursManager@@UEAAJXZ
 *     ?RuntimeClassInitialize@HideWallpaperIconsObject@@QEAAJXZ
 * Callees:
 *     __security_check_cookie
 */

__int64 IsOS_OS_ANYSERVER(void)
{
  unsigned int Version; // ecx
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF
  char v3; // [rsp+13Ah] [rbp-1Eh]

  VersionInformation.dwOSVersionInfoSize = 284;
  Version = GetVersionExW(&VersionInformation);
  if ( Version )
  {
    return (unsigned __int8)(v3 - 2) <= 1u;
  }
  return Version;
}
