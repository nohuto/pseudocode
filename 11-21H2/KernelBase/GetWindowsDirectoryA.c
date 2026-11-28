/*
 * XREFs of GetWindowsDirectoryA @ 0x1800AF0D0
 * Callers:
 *     LoadLibraryA @ 0x180088370 (LoadLibraryA.c)
 * Callees:
 *     GetSystemWindowsDirectoryA @ 0x1800AF120 (GetSystemWindowsDirectoryA.c)
 *     IsTermsrvDeleteKeyPresent @ 0x1800B9F2C (IsTermsrvDeleteKeyPresent.c)
 */

UINT __stdcall GetWindowsDirectoryA(LPSTR lpBuffer, UINT uSize)
{
  UINT result; // eax

  if ( !(unsigned __int8)IsTermsrvDeleteKeyPresent() )
    return GetSystemWindowsDirectoryA(lpBuffer, uSize);
  result = TermsrvGetWindowsDirectoryA(lpBuffer, uSize);
  if ( !result )
    return GetSystemWindowsDirectoryA(lpBuffer, uSize);
  return result;
}
