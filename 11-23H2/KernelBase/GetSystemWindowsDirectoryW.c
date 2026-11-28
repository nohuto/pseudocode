/*
 * XREFs of GetSystemWindowsDirectoryW @ 0x180011410
 * Callers:
 *     GetSystemWow64Directory2W @ 0x1800112F0 (GetSystemWow64Directory2W.c)
 *     GetWindowsDirectoryW @ 0x1800113C0 (GetWindowsDirectoryW.c)
 *     GetNTFileName @ 0x180141660 (GetNTFileName.c)
 * Callees:
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

UINT __stdcall GetSystemWindowsDirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  unsigned __int64 v2; // rdi
  UINT v4; // ebx

  v2 = (unsigned __int16)xmmword_180376EC8;
  v4 = (unsigned __int16)xmmword_180376EC8 >> 1;
  if ( 2 * uSize < (unsigned __int64)(unsigned __int16)xmmword_180376EC8 + 2 )
    return v4 + 1;
  memcpy_0(lpBuffer, *((const void **)&xmmword_180376EC8 + 1), (unsigned __int16)xmmword_180376EC8);
  lpBuffer[v2 >> 1] = 0;
  return v4;
}
