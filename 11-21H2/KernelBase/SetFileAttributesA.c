/*
 * XREFs of SetFileAttributesA @ 0x18014B9E0
 * Callers:
 *     <none>
 * Callees:
 *     SetFileAttributesW @ 0x1800746B0 (SetFileAttributesW.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x18008BC10 (Basep8BitStringToDynamicUnicodeString.c)
 */

BOOL __stdcall SetFileAttributesA(LPCSTR lpFileName, DWORD dwFileAttributes)
{
  BOOL result; // eax
  BOOL v4; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  result = Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpFileName);
  if ( result )
  {
    v4 = SetFileAttributesW(UnicodeString.Buffer, dwFileAttributes);
    RtlFreeUnicodeString(&UnicodeString);
    return v4;
  }
  return result;
}
