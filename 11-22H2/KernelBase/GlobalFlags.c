/*
 * XREFs of GlobalFlags @ 0x180130F80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

UINT __stdcall GlobalFlags(HGLOBAL hMem)
{
  UINT v2; // ebx
  ULONG UserFlags; // [rsp+58h] [rbp+10h] BYREF
  PVOID UserValue; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0x8000;
  RtlLockHeap(Heap);
  if ( ((unsigned __int8)hMem & 8) != 0 )
    goto LABEL_20;
  UserValue = 0LL;
  UserFlags = 2048;
  if ( RtlGetUserInfoHeap(Heap, 0x800u, hMem, &UserValue, &UserFlags) )
  {
    if ( UserValue && (UserFlags & 0x200) != 0 )
      hMem = UserValue;
    else
      v2 = 0;
  }
  if ( ((unsigned __int8)hMem & 8) != 0 )
  {
LABEL_20:
    if ( RtlIsValidHandle(qword_1803833F8, (PRTL_HANDLE_TABLE_ENTRY)hMem - 1) )
    {
      v2 = (unsigned __int8)*((_WORD *)hMem - 3);
      if ( (*((char *)hMem - 8) & 8) != 0 )
        v2 |= 0x4000u;
      if ( (*((char *)hMem - 8) & 4) != 0 )
        v2 |= 0x100u;
      if ( *((__int16 *)hMem - 4) < 0 )
        v2 |= 0x2000u;
    }
  }
  if ( v2 == 0x8000 )
    RtlSetLastWin32Error(6u);
  RtlUnlockHeap(Heap);
  return v2;
}
