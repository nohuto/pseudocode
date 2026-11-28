/*
 * XREFs of RegLoadAppKeyA @ 0x18006E190
 * Callers:
 *     <none>
 * Callees:
 *     RegLoadAppKeyW @ 0x18006F070 (RegLoadAppKeyW.c)
 */

LSTATUS __stdcall RegLoadAppKeyA(LPCSTR lpFile, PHKEY phkResult, REGSAM samDesired, DWORD dwOptions, DWORD Reserved)
{
  LSTATUS AppKeyW; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-18h] BYREF

  UnicodeString = 0LL;
  if ( lpFile && !RtlCreateUnicodeStringFromAsciiz(&UnicodeString, lpFile) )
    return 8;
  AppKeyW = RegLoadAppKeyW(UnicodeString.Buffer, phkResult, samDesired, dwOptions, Reserved);
  RtlFreeUnicodeString(&UnicodeString);
  return AppKeyW;
}
