/*
 * XREFs of GetSystemWindowsDirectoryW @ 0x18008C7A0
 * Callers:
 *     GetSystemWow64Directory2W @ 0x18008C680 (GetSystemWow64Directory2W.c)
 *     GetWindowsDirectoryW @ 0x18008C750 (GetWindowsDirectoryW.c)
 *     GetNTFileName @ 0x18010E94C (GetNTFileName.c)
 * Callees:
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 */

UINT __stdcall GetSystemWindowsDirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  unsigned __int64 v2; // rdi
  UINT v4; // ebx

  v2 = (unsigned __int16)xmmword_180338E28;
  v4 = (unsigned __int16)xmmword_180338E28 >> 1;
  if ( 2 * uSize < (unsigned __int64)(unsigned __int16)xmmword_180338E28 + 2 )
    return v4 + 1;
  memcpy_0(lpBuffer, *((const void **)&xmmword_180338E28 + 1), (unsigned __int16)xmmword_180338E28);
  lpBuffer[v2 >> 1] = 0;
  return v4;
}
