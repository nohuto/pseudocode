/*
 * XREFs of SetCurrentDirectoryA @ 0x180180420
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_180032CB8 @ 0x180032CB8 (sub_180032CB8.c)
 */

BOOL __stdcall SetCurrentDirectoryA(LPCSTR lpPathName)
{
  BOOL v1; // ebx
  int v4; // eax
  _UNICODE_STRING name; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( !lpPathName )
  {
    sub_18002BF60(-1073741811);
    return 0;
  }
  if ( !(unsigned int)sub_180032CB8((__int64)&name, lpPathName) )
    return 0;
  v4 = RtlSetCurrentDirectory_U(&name);
  if ( v4 >= 0 )
    goto LABEL_11;
  if ( name.Length <= 2u || *name.Buffer != 34 )
    goto LABEL_10;
  RtlFreeUnicodeString(&name);
  if ( !(unsigned int)sub_180032CB8((__int64)&name, lpPathName + 1) )
    return 0;
  v4 = RtlSetCurrentDirectory_U(&name);
  if ( v4 >= 0 )
LABEL_11:
    v1 = 1;
  else
LABEL_10:
    sub_18002BF60(v4);
  RtlFreeUnicodeString(&name);
  return v1;
}
