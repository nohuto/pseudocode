/*
 * XREFs of SetCurrentUserRegValue @ 0x1800574E4
 * Callers:
 *     SetUserInfo @ 0x18005747C (SetUserInfo.c)
 *     TouchRegValue @ 0x1801340D0 (TouchRegValue.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     SetRegValue @ 0x1800584C8 (SetRegValue.c)
 *     OpenRegistryInternationalKey @ 0x18005C6FC (OpenRegistryInternationalKey.c)
 */

__int64 SetCurrentUserRegValue()
{
  int v1; // ebx
  HANDLE Handle; // [rsp+48h] [rbp+20h] BYREF

  Handle = 0LL;
  if ( !(unsigned int)OpenRegistryInternationalKey(&Handle, 0x2001Fu) )
    return 0LL;
  v1 = SetRegValue(Handle);
  NtClose(Handle);
  if ( v1 < 0 )
  {
    SetLastError_0(0xCu);
    return 0LL;
  }
  return 1LL;
}
