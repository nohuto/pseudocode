/*
 * XREFs of GetFileAttributesA @ 0x18008B8B0
 * Callers:
 *     PathFileExistsA @ 0x180088160 (PathFileExistsA.c)
 * Callees:
 *     GetFileAttributesW @ 0x180044380 (GetFileAttributesW.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x18008BC10 (Basep8BitStringToDynamicUnicodeString.c)
 */

DWORD __stdcall GetFileAttributesA(LPCSTR lpFileName)
{
  DWORD FileAttributesW; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString(&UnicodeString, lpFileName) )
    return -1;
  FileAttributesW = GetFileAttributesW(UnicodeString.Buffer);
  RtlFreeUnicodeString(&UnicodeString);
  return FileAttributesW;
}
