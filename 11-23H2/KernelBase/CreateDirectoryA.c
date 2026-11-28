/*
 * XREFs of CreateDirectoryA @ 0x1800AF600
 * Callers:
 *     <none>
 * Callees:
 *     CreateDirectoryW @ 0x180026E50 (CreateDirectoryW.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x180032CB8 (Basep8BitStringToDynamicUnicodeString.c)
 */

BOOL __stdcall CreateDirectoryA(LPCSTR lpPathName, LPSECURITY_ATTRIBUTES lpSecurityAttributes)
{
  BOOL DirectoryW; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpPathName) )
    return 0;
  DirectoryW = CreateDirectoryW(UnicodeString.Buffer, lpSecurityAttributes);
  RtlFreeUnicodeString(&UnicodeString);
  return DirectoryW;
}
