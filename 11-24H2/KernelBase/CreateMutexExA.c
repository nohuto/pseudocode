/*
 * XREFs of CreateMutexExA @ 0x180067020
 * Callers:
 *     <none>
 * Callees:
 *     CreateMutexExW @ 0x1800680B0 (CreateMutexExW.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x180069380 (Basep8BitStringToDynamicUnicodeString.c)
 */

HANDLE __stdcall CreateMutexExA(
        LPSECURITY_ATTRIBUTES lpMutexAttributes,
        LPCSTR lpName,
        DWORD dwFlags,
        DWORD dwDesiredAccess)
{
  HANDLE Mutex; // rdi
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  UnicodeString = 0LL;
  if ( lpName && !(unsigned int)Basep8BitStringToDynamicUnicodeString(&UnicodeString, lpName) )
    return 0LL;
  Mutex = CreateMutexExW(lpMutexAttributes, UnicodeString.Buffer, dwFlags, dwDesiredAccess);
  if ( lpName )
    RtlFreeUnicodeString(&UnicodeString);
  return Mutex;
}
