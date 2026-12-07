/*
 * XREFs of _AppSupportsType
 * Callers:
 *     ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z
 * Callees:
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z
 *     __security_check_cookie
 */

_BOOL8 __fastcall AppSupportsType(HKEY a1, const unsigned __int16 *a2)
{
  BOOL v3; // ebx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  v3 = 1;
  if ( !RegOpenKeyExW(a1, L"SupportedTypes", 0, 0x20019u, &hKey) )
  {
    v3 = SHRegValueExists(hKey, a2, 0LL);
    RegCloseKey(hKey);
  }
  return v3;
}
