/*
 * XREFs of GetFileAttributesExA @ 0x1800FF320
 * Callers:
 *     <none>
 * Callees:
 *     GetFileAttributesExW @ 0x18002D6C0 (GetFileAttributesExW.c)
 *     sub_180032CB8 @ 0x180032CB8 (sub_180032CB8.c)
 */

BOOL __stdcall GetFileAttributesExA(LPCSTR lpFileName, GET_FILEEX_INFO_LEVELS fInfoLevelId, LPVOID lpFileInformation)
{
  BOOL result; // eax
  BOOL FileAttributes; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  result = sub_180032CB8((__int64)&UnicodeString, lpFileName);
  if ( result )
  {
    FileAttributes = GetFileAttributesExW(UnicodeString.Buffer, fInfoLevelId, lpFileInformation);
    RtlFreeUnicodeString(&UnicodeString);
    return FileAttributes;
  }
  return result;
}
