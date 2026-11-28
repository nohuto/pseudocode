/*
 * XREFs of GetSystemWindowsDirectoryW @ 0x180011410
 * Callers:
 *     GetSystemWow64Directory2W @ 0x1800112F0 (GetSystemWow64Directory2W.c)
 *     GetWindowsDirectoryW @ 0x1800113C0 (GetWindowsDirectoryW.c)
 *     sub_180148D70 @ 0x180148D70 (sub_180148D70.c)
 * Callees:
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

UINT __stdcall GetSystemWindowsDirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  unsigned __int64 v2; // rdi
  UINT v4; // ebx

  v2 = (unsigned __int16)xmmword_180381EA8;
  v4 = (unsigned __int16)xmmword_180381EA8 >> 1;
  if ( 2 * uSize < (unsigned __int64)(unsigned __int16)xmmword_180381EA8 + 2 )
    return v4 + 1;
  memcpy(lpBuffer, *((const void **)&xmmword_180381EA8 + 1), (unsigned __int16)xmmword_180381EA8);
  lpBuffer[v2 >> 1] = 0;
  return v4;
}
