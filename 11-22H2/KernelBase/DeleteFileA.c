/*
 * XREFs of DeleteFileA @ 0x180032C70
 * Callers:
 *     <none>
 * Callees:
 *     DeleteFileW @ 0x180032AB0 (DeleteFileW.c)
 *     sub_180032CB8 @ 0x180032CB8 (sub_180032CB8.c)
 */

BOOL __stdcall DeleteFileA(LPCSTR lpFileName)
{
  BOOL v1; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  if ( !(unsigned int)sub_180032CB8(&UnicodeString, lpFileName) )
    return 0;
  v1 = DeleteFileW(UnicodeString.Buffer);
  RtlFreeUnicodeString(&UnicodeString);
  return v1;
}
