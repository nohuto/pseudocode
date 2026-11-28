/*
 * XREFs of RemoveDirectoryA @ 0x18017D650
 * Callers:
 *     <none>
 * Callees:
 *     sub_180032CB8 @ 0x180032CB8 (sub_180032CB8.c)
 *     RemoveDirectoryW @ 0x18007E300 (RemoveDirectoryW.c)
 */

BOOL __stdcall RemoveDirectoryA(LPCSTR lpPathName)
{
  BOOL result; // eax
  BOOL v2; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  result = sub_180032CB8((__int64)&UnicodeString, lpPathName);
  if ( result )
  {
    v2 = RemoveDirectoryW(UnicodeString.Buffer);
    RtlFreeUnicodeString(&UnicodeString);
    return v2;
  }
  return result;
}
