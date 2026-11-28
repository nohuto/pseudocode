/*
 * XREFs of AddDllDirectory @ 0x1800AC430
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

DLL_DIRECTORY_COOKIE __stdcall AddDllDirectory(PCWSTR NewDirectory)
{
  int v1; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  PVOID Cookie; // [rsp+48h] [rbp+10h] BYREF

  RtlInitUnicodeString(&DestinationString, NewDirectory);
  v1 = LdrAddDllDirectory(&DestinationString, &Cookie);
  if ( v1 >= 0 )
    return Cookie;
  sub_18002BF60(v1);
  return 0LL;
}
