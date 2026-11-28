/*
 * XREFs of SetCurrentDirectoryW @ 0x180089160
 * Callers:
 *     sub_180014EE8 @ 0x180014EE8 (sub_180014EE8.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall SetCurrentDirectoryW(LPCWSTR lpPathName)
{
  BOOL v1; // ebx
  NTSTATUS inited; // eax
  int v3; // eax
  NTSTATUS v5; // ecx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( !lpPathName )
  {
    v5 = -1073741811;
LABEL_9:
    sub_18002BF60(v5);
    return 0;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, lpPathName);
  if ( inited < 0 )
  {
    v5 = inited;
    goto LABEL_9;
  }
  v3 = RtlSetCurrentDirectory_U(&DestinationString);
  if ( v3 >= 0 )
    return 1;
  sub_18002BF60(v3);
  return v1;
}
