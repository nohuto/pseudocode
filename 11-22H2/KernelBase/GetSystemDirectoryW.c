/*
 * XREFs of GetSystemDirectoryW @ 0x18006DA30
 * Callers:
 *     IsValidCodePage @ 0x18003A1D0 (IsValidCodePage.c)
 *     VerFindFileW @ 0x18012B2E0 (VerFindFileW.c)
 *     sub_180148C18 @ 0x180148C18 (sub_180148C18.c)
 *     sub_180166BC0 @ 0x180166BC0 (sub_180166BC0.c)
 * Callees:
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

UINT __stdcall GetSystemDirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  if ( 2 * uSize < (unsigned __int64)(unsigned __int16)xmmword_180381EB8 + 2 )
    return ((unsigned __int16)xmmword_180381EB8 >> 1) + 1;
  memcpy(lpBuffer, *((const void **)&xmmword_180381EB8 + 1), (unsigned __int16)xmmword_180381EB8);
  lpBuffer[(unsigned __int64)(unsigned __int16)xmmword_180381EB8 >> 1] = 0;
  return (unsigned __int16)xmmword_180381EB8 >> 1;
}
