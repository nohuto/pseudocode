/*
 * XREFs of GlobalHandle @ 0x180089C50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

HGLOBAL __stdcall GlobalHandle(LPCVOID pMem)
{
  ULONG UserFlags; // [rsp+48h] [rbp+10h] BYREF
  PVOID UserValue; // [rsp+50h] [rbp+18h] BYREF

  UserValue = 0LL;
  RtlLockHeap(Heap);
  UserValue = 0LL;
  UserFlags = 2049;
  if ( RtlGetUserInfoHeap(Heap, 0x801u, (PVOID)pMem, &UserValue, &UserFlags) )
  {
    if ( !UserValue || (UserFlags & 0x200) == 0 )
      UserValue = (PVOID)pMem;
  }
  else
  {
    RtlSetLastWin32Error(6u);
  }
  RtlUnlockHeap(Heap);
  return UserValue;
}
