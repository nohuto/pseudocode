/*
 * XREFs of CreateDirectoryA @ 0x180069290
 * Callers:
 *     <none>
 * Callees:
 *     CreateDirectoryW @ 0x1800692F0 (CreateDirectoryW.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x180069380 (Basep8BitStringToDynamicUnicodeString.c)
 */

BOOL __stdcall CreateDirectoryA(LPCSTR lpPathName, LPSECURITY_ATTRIBUTES lpSecurityAttributes)
{
  BOOL DirectoryW; // ebx
  _UNICODE_STRING lpPathNamea; // [rsp+20h] [rbp-18h] BYREF

  lpPathNamea = 0LL;
  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString(&lpPathNamea, lpPathName) )
    return 0;
  DirectoryW = CreateDirectoryW(lpPathNamea.Buffer, lpSecurityAttributes);
  RtlFreeUnicodeString(&lpPathNamea);
  return DirectoryW;
}
