/*
 * XREFs of ?_FindPolicyEntry@@YAHPEBG0@Z
 * Callers:
 *     ?_ShouldLoadShellExt@@YA?AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z
 * Callees:
 *     __security_check_cookie
 */

_BOOL8 __fastcall _FindPolicyEntry(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  BOOL v3; // ebx
  HKEY hkey; // [rsp+38h] [rbp-20h] BYREF

  v3 = 0;
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions\\Blocked",
         0,
         0x20019u,
         &hkey)
    || (LOBYTE(v3) = SHQueryValueExW(hkey, a2, 0LL, 0LL, 0LL, 0LL) == 0, RegCloseKey(hkey), !v3) )
  {
    if ( !RegOpenKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions\\Blocked",
            0,
            0x20019u,
            &hkey) )
    {
      v3 = SHQueryValueExW(hkey, a2, 0LL, 0LL, 0LL, 0LL) == 0;
      RegCloseKey(hkey);
    }
  }
  return v3;
}
