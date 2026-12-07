/*
 * XREFs of ?SHWNetGetConnection@@YAKPEBGPEAGPEAK@Z
 * Callers:
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z
 *     ?FindExistingDrv@@YAHPEBGPEAGK@Z
 * Callees:
 *     __security_check_cookie
 */

DWORD __fastcall SHWNetGetConnection(LPCWSTR lpLocalName, LPWSTR lpRemoteName, LPDWORD lpnLength)
{
  LPCWSTR v5; // rbx
  WCHAR v6; // ax
  WCHAR v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+22h] [rbp-26h]

  v5 = lpLocalName;
  if ( lpLocalName && lstrlenW(lpLocalName) > 2 )
  {
    v6 = *v5;
    v5 = &v8;
    v8 = v6;
    v9 = 58;
  }
  return WNetGetConnectionW(v5, lpRemoteName, lpnLength);
}
