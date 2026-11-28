/*
 * XREFs of GetWindowsDirectoryA @ 0x1800FF440
 * Callers:
 *     LoadLibraryA @ 0x180082BE0 (LoadLibraryA.c)
 * Callees:
 *     sub_1800B4EAC @ 0x1800B4EAC (sub_1800B4EAC.c)
 *     GetSystemWindowsDirectoryA @ 0x18014BBD0 (GetSystemWindowsDirectoryA.c)
 */

UINT __stdcall GetWindowsDirectoryA(LPSTR lpBuffer, UINT uSize)
{
  UINT result; // eax

  if ( !sub_1800B4EAC() )
    return GetSystemWindowsDirectoryA(lpBuffer, uSize);
  result = TermsrvGetWindowsDirectoryA(lpBuffer, uSize);
  if ( !result )
    return GetSystemWindowsDirectoryA(lpBuffer, uSize);
  return result;
}
