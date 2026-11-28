/*
 * XREFs of GetFileAttributesA @ 0x180082F30
 * Callers:
 *     PathFileExistsA @ 0x180082ED0 (PathFileExistsA.c)
 * Callees:
 *     GetFileAttributesW @ 0x180032230 (GetFileAttributesW.c)
 *     sub_180032CB8 @ 0x180032CB8 (sub_180032CB8.c)
 */

DWORD __stdcall GetFileAttributesA(LPCSTR lpFileName)
{
  DWORD FileAttributesW; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  if ( !(unsigned int)sub_180032CB8((__int64)&UnicodeString, lpFileName) )
    return -1;
  FileAttributesW = GetFileAttributesW(UnicodeString.Buffer);
  RtlFreeUnicodeString(&UnicodeString);
  return FileAttributesW;
}
