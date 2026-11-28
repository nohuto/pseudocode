/*
 * XREFs of GetCompressedFileSizeA @ 0x1800B05A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180032CB8 @ 0x180032CB8 (sub_180032CB8.c)
 *     GetCompressedFileSizeW @ 0x1800837B0 (GetCompressedFileSizeW.c)
 */

DWORD __stdcall GetCompressedFileSizeA(LPCSTR lpFileName, LPDWORD lpFileSizeHigh)
{
  DWORD CompressedFileSizeW; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  if ( !(unsigned int)sub_180032CB8((__int64)&UnicodeString, lpFileName) )
    return -1;
  CompressedFileSizeW = GetCompressedFileSizeW(UnicodeString.Buffer, lpFileSizeHigh);
  RtlFreeUnicodeString(&UnicodeString);
  return CompressedFileSizeW;
}
