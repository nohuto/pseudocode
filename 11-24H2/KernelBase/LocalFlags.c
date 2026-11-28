/*
 * XREFs of LocalFlags @ 0x1800F17E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

UINT __stdcall LocalFlags(HLOCAL hMem)
{
  UINT v2; // ebx
  ULONG UserFlags; // [rsp+58h] [rbp+10h] BYREF
  PVOID UserValue; // [rsp+60h] [rbp+18h] BYREF

  UserValue = 0LL;
  UserFlags = 0;
  v2 = 0x8000;
  RtlLockHeap(BaseHeap);
  if ( ((unsigned __int8)hMem & 8) != 0 )
    goto LABEL_18;
  UserValue = 0LL;
  UserFlags = 0;
  if ( RtlGetUserInfoHeap(BaseHeap, 0, hMem, &UserValue, &UserFlags) )
  {
    if ( UserValue && (UserFlags & 0x200) != 0 )
      hMem = UserValue;
    else
      v2 = 0;
  }
  if ( ((unsigned __int8)hMem & 8) != 0 )
  {
LABEL_18:
    if ( RtlIsValidHandle(BaseHeapHandleTablePtr, (PRTL_HANDLE_TABLE_ENTRY)hMem - 1) )
    {
      v2 = (unsigned __int8)*((_WORD *)hMem - 3);
      if ( (*((char *)hMem - 8) & 8) != 0 )
        v2 |= 0x4000u;
      if ( (*((char *)hMem - 8) & 4) != 0 )
        v2 |= 0xF00u;
    }
  }
  if ( v2 == 0x8000 )
    RtlSetLastWin32Error(6u);
  RtlUnlockHeap(BaseHeap);
  return v2;
}
