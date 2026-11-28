/*
 * XREFs of GlobalHandle @ 0x1800CAD60
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

HGLOBAL __stdcall GlobalHandle(LPCVOID pMem)
{
  ULONG UserFlags; // [rsp+48h] [rbp+10h] BYREF
  PVOID UserValue; // [rsp+50h] [rbp+18h] BYREF

  UserValue = 0LL;
  UserFlags = 0;
  RtlLockHeap(BaseHeap);
  UserValue = 0LL;
  UserFlags = 2049;
  if ( RtlGetUserInfoHeap(BaseHeap, 0x801u, (PVOID)pMem, &UserValue, &UserFlags) )
  {
    if ( !UserValue || (UserFlags & 0x200) == 0 )
      UserValue = (PVOID)pMem;
  }
  else
  {
    RtlSetLastWin32Error(6u);
  }
  RtlUnlockHeap(BaseHeap);
  return UserValue;
}
