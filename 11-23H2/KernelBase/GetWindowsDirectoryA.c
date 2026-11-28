/*
 * XREFs of GetWindowsDirectoryA @ 0x1800F7D70
 * Callers:
 *     LoadLibraryA @ 0x180082AD0 (LoadLibraryA.c)
 * Callees:
 *     IsTermsrvDeleteKeyPresent @ 0x1800B4D9C (IsTermsrvDeleteKeyPresent.c)
 *     GetSystemWindowsDirectoryA @ 0x1801444C0 (GetSystemWindowsDirectoryA.c)
 */

UINT __stdcall GetWindowsDirectoryA(LPSTR lpBuffer, UINT uSize)
{
  UINT result; // eax

  if ( !IsTermsrvDeleteKeyPresent() )
    return GetSystemWindowsDirectoryA(lpBuffer, uSize);
  result = TermsrvGetWindowsDirectoryA(lpBuffer, uSize);
  if ( !result )
    return GetSystemWindowsDirectoryA(lpBuffer, uSize);
  return result;
}
