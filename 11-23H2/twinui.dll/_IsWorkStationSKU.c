/*
 * XREFs of _IsWorkStationSKU
 * Callers:
 *     _IsPCRefreshAvailable
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

bool IsWorkStationSKU()
{
  char v0; // bl
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF
  char v3; // [rsp+13Ah] [rbp-1Eh]

  v0 = 0;
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  if ( GetVersionExW(&VersionInformation) )
  {
    return v3 == 1;
  }
  return v0;
}
