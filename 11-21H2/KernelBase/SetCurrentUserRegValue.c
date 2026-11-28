/*
 * XREFs of SetCurrentUserRegValue @ 0x1801052D0
 * Callers:
 *     SetUserInfo @ 0x1801066A8 (SetUserInfo.c)
 *     TouchRegValue @ 0x180106A20 (TouchRegValue.c)
 * Callees:
 *     OpenRegistryInternationalKey @ 0x180036BD4 (OpenRegistryInternationalKey.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     SetRegValue @ 0x18007E444 (SetRegValue.c)
 */

__int64 __fastcall SetCurrentUserRegValue(const WCHAR *a1, void *a2, int a3)
{
  NTSTATUS v7; // ebx
  HANDLE Handle; // [rsp+48h] [rbp+20h] BYREF

  Handle = 0LL;
  if ( !(unsigned int)OpenRegistryInternationalKey(&Handle, 0x2001Fu) )
    return 0LL;
  v7 = SetRegValue(Handle, a1, a2, 2 * a3);
  NtClose(Handle);
  if ( v7 < 0 )
  {
    SetLastError_0(0xCu);
    return 0LL;
  }
  return 1LL;
}
