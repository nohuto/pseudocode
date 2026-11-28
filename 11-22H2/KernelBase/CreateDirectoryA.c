/*
 * XREFs of CreateDirectoryA @ 0x1800AF710
 * Callers:
 *     <none>
 * Callees:
 *     CreateDirectoryW @ 0x180026E50 (CreateDirectoryW.c)
 *     sub_180032CB8 @ 0x180032CB8 (sub_180032CB8.c)
 */

BOOL __stdcall CreateDirectoryA(LPCSTR lpPathName, LPSECURITY_ATTRIBUTES lpSecurityAttributes)
{
  BOOL DirectoryW; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  if ( !(unsigned int)sub_180032CB8((__int64)&UnicodeString, lpPathName) )
    return 0;
  DirectoryW = CreateDirectoryW(UnicodeString.Buffer, lpSecurityAttributes);
  RtlFreeUnicodeString(&UnicodeString);
  return DirectoryW;
}
