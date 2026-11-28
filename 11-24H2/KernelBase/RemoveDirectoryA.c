/*
 * XREFs of RemoveDirectoryA @ 0x180126790
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180069380 (Basep8BitStringToDynamicUnicodeString.c)
 *     RemoveDirectoryW @ 0x180101400 (RemoveDirectoryW.c)
 */

BOOL __stdcall RemoveDirectoryA(LPCSTR lpPathName)
{
  BOOL result; // eax
  BOOL v2; // ebx
  _UNICODE_STRING lpPathNamea; // [rsp+20h] [rbp-18h] BYREF

  lpPathNamea = 0LL;
  result = Basep8BitStringToDynamicUnicodeString((__int64)&lpPathNamea, lpPathName);
  if ( result )
  {
    v2 = RemoveDirectoryW(lpPathNamea.Buffer);
    RtlFreeUnicodeString(&lpPathNamea);
    return v2;
  }
  return result;
}
