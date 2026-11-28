/*
 * XREFs of RegDeleteTreeA @ 0x18006B030
 * Callers:
 *     <none>
 * Callees:
 *     RegDeleteTreeW @ 0x18006B0C0 (RegDeleteTreeW.c)
 */

LSTATUS __stdcall RegDeleteTreeA(HKEY hKey, LPCSTR lpSubKey)
{
  LSTATUS v3; // ebx
  _UNICODE_STRING Destination; // [rsp+20h] [rbp-18h] BYREF

  Destination = 0LL;
  if ( lpSubKey && *lpSubKey && !RtlCreateUnicodeStringFromAsciiz(&Destination, lpSubKey) )
    return 8;
  v3 = RegDeleteTreeW(hKey, Destination.Buffer);
  RtlFreeUnicodeString(&Destination);
  return v3;
}
