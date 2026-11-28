/*
 * XREFs of GetWindowsDirectoryW @ 0x1800113C0
 * Callers:
 *     sub_18006ED20 @ 0x18006ED20 (sub_18006ED20.c)
 *     VerFindFileW @ 0x18012B2E0 (VerFindFileW.c)
 * Callees:
 *     GetSystemWindowsDirectoryW @ 0x180011410 (GetSystemWindowsDirectoryW.c)
 *     sub_1800B4EAC @ 0x1800B4EAC (sub_1800B4EAC.c)
 */

UINT __stdcall GetWindowsDirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  UINT result; // eax

  if ( !(unsigned __int8)sub_1800B4EAC() )
    return GetSystemWindowsDirectoryW(lpBuffer, uSize);
  result = TermsrvGetWindowsDirectoryW(lpBuffer, uSize);
  if ( !result )
    return GetSystemWindowsDirectoryW(lpBuffer, uSize);
  return result;
}
