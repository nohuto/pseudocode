/*
 * XREFs of ?IsAuditMode@@YA_NXZ
 * Callers:
 *     ?LogonOptimizationPermitted@@YA_NW4LogonOptimizationFlags@@_N@Z
 * Callees:
 *     RegExists
 *     RegGetDword
 */

char IsAuditMode(void)
{
  __int64 v0; // r8
  char v1; // bl
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  v1 = 1;
  if ( (unsigned int)RegExists(HKEY_LOCAL_MACHINE, L"System\\Setup\\Status", L"AuditBoot") != 1
    || !(unsigned int)RegGetDword(HKEY_LOCAL_MACHINE, L"System\\Setup\\Status", v0) )
  {
    hKey = 0LL;
    if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\Setup\\Status\\AuditBootVolatile", 0, 0x20019u, &hKey) || !hKey )
    {
      SetLastError(0);
      return 0;
    }
    else
    {
      RegCloseKey(hKey);
      SetLastError(0);
    }
  }
  return v1;
}
