/*
 * XREFs of GetSystemWindowsDirectoryW @ 0x1800E9750
 * Callers:
 *     GetNTFileName @ 0x1800E94EC (GetNTFileName.c)
 *     GetSystemWow64Directory2W @ 0x1800E9660 (GetSystemWow64Directory2W.c)
 * Callees:
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

UINT __stdcall GetSystemWindowsDirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  unsigned __int64 v2; // rdi
  UINT v4; // ebx

  v2 = (unsigned __int16)xmmword_1803B4028;
  v4 = (unsigned __int16)xmmword_1803B4028 >> 1;
  if ( 2 * uSize < (unsigned __int64)(unsigned __int16)xmmword_1803B4028 + 2 )
    return v4 + 1;
  memcpy_0(lpBuffer, *((const void **)&xmmword_1803B4028 + 1), (unsigned __int16)xmmword_1803B4028);
  lpBuffer[v2 >> 1] = 0;
  return v4;
}
