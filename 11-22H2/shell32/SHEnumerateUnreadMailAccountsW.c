/*
 * XREFs of SHEnumerateUnreadMailAccountsW @ 0x1802A53B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

HRESULT __stdcall SHEnumerateUnreadMailAccountsW(
        HKEY hKeyUser,
        DWORD dwIndex,
        LPWSTR pszMailAddress,
        int cchMailAddress)
{
  HRESULT v4; // ebx
  LSTATUS v9; // edi
  HKEY hKey; // [rsp+40h] [rbp-48h] BYREF
  DWORD cchName; // [rsp+48h] [rbp-40h] BYREF
  _FILETIME ftLastWriteTime; // [rsp+50h] [rbp-38h] BYREF

  v4 = 0;
  if ( !pszMailAddress )
    return -2147024809;
  if ( !hKeyUser )
    hKeyUser = HKEY_CURRENT_USER;
  v9 = RegOpenKeyExW(hKeyUser, L"Software\\Microsoft\\Windows\\CurrentVersion\\UnreadMail", 0, 8u, &hKey);
  if ( v9 )
    goto LABEL_9;
  cchName = cchMailAddress;
  v9 = RegEnumKeyExW(hKey, dwIndex, pszMailAddress, &cchName, 0LL, 0LL, 0LL, &ftLastWriteTime);
  if ( v9 )
    *pszMailAddress = 0;
  RegCloseKey(hKey);
  if ( v9 )
  {
LABEL_9:
    if ( v9 > 0 )
      return (unsigned __int16)v9 | 0x80070000;
    else
      return v9;
  }
  return v4;
}
