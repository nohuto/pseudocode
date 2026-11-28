/*
 * XREFs of SetFileAttributesA @ 0x18017F0B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180032CB8 @ 0x180032CB8 (sub_180032CB8.c)
 *     SetFileAttributesW @ 0x180078E60 (SetFileAttributesW.c)
 */

BOOL __stdcall SetFileAttributesA(LPCSTR lpFileName, DWORD dwFileAttributes)
{
  BOOL result; // eax
  BOOL v4; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  result = sub_180032CB8((__int64)&UnicodeString, lpFileName);
  if ( result )
  {
    v4 = SetFileAttributesW(UnicodeString.Buffer, dwFileAttributes);
    RtlFreeUnicodeString(&UnicodeString);
    return v4;
  }
  return result;
}
