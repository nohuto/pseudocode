/*
 * XREFs of DeleteCurrentUserRegValue @ 0x180124224
 * Callers:
 *     SetLocaleInfoHelper @ 0x180056F6C (SetLocaleInfoHelper.c)
 *     SetUserInfo @ 0x18005747C (SetUserInfo.c)
 *     TouchRegValue @ 0x1801340D0 (TouchRegValue.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     OpenRegistryInternationalKey @ 0x18005C6FC (OpenRegistryInternationalKey.c)
 *     DeleteRegValue @ 0x180124680 (DeleteRegValue.c)
 */

__int64 DeleteCurrentUserRegValue()
{
  int v1; // ebx
  HANDLE Handle; // [rsp+38h] [rbp+10h] BYREF

  Handle = 0LL;
  if ( !(unsigned int)OpenRegistryInternationalKey(&Handle, 0x2001Fu) )
    return 0LL;
  v1 = DeleteRegValue(Handle);
  NtClose(Handle);
  if ( v1 < 0 )
  {
    SetLastError_0(0xCu);
    return 0LL;
  }
  return 1LL;
}
