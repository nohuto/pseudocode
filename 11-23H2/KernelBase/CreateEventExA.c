/*
 * XREFs of CreateEventExA @ 0x180087A30
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180032CB8 (Basep8BitStringToDynamicUnicodeString.c)
 *     CreateEventExW @ 0x1800447E0 (CreateEventExW.c)
 */

HANDLE __stdcall CreateEventExA(
        LPSECURITY_ATTRIBUTES lpEventAttributes,
        LPCSTR lpName,
        DWORD dwFlags,
        DWORD dwDesiredAccess)
{
  LPCSTR v6; // rbx
  HANDLE Event; // rdi
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  v6 = lpName;
  if ( lpName )
  {
    if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpName) )
      return 0LL;
    lpName = (LPCSTR)UnicodeString.Buffer;
  }
  else
  {
    UnicodeString.Buffer = 0LL;
  }
  Event = CreateEventExW(lpEventAttributes, (LPCWSTR)lpName, dwFlags, dwDesiredAccess);
  if ( v6 )
    RtlFreeUnicodeString(&UnicodeString);
  return Event;
}
