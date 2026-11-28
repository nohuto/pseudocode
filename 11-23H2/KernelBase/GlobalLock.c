/*
 * XREFs of GlobalLock @ 0x180064080
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

LPVOID __stdcall GlobalLock(HGLOBAL hMem)
{
  _RTL_HANDLE_TABLE_ENTRY *NextFree; // rbx
  _RTL_HANDLE_TABLE_ENTRY **v2; // rdi
  __int16 v3; // cx
  unsigned __int64 v5; // rax
  __int64 SystemInformation; // [rsp+40h] [rbp+8h] BYREF

  NextFree = (_RTL_HANDLE_TABLE_ENTRY *)hMem;
  if ( ((unsigned __int8)hMem & 8) != 0 )
  {
    RtlLockHeap(BaseHeap);
    v2 = (_RTL_HANDLE_TABLE_ENTRY **)&NextFree[-1];
    if ( RtlIsValidHandle(BaseHeapHandleTablePtr, NextFree - 1) )
    {
      NextFree = NextFree->NextFree;
      if ( NextFree )
      {
        v3 = *((_WORD *)v2 + 1);
        *((_WORD *)v2 + 1) = v3 + 1;
        if ( v3 == 255 )
          *((_WORD *)v2 + 1) = 255;
      }
      else
      {
        RtlSetLastWin32Error(0x9Du);
      }
    }
    else
    {
      RtlSetLastWin32Error(6u);
      NextFree = 0LL;
    }
    RtlUnlockHeap(BaseHeap);
    return NextFree;
  }
  v5 = SystemRangeStart;
  if ( !SystemRangeStart )
  {
    NtQuerySystemInformation(SystemRangeStartInformation, &SystemInformation, 8u, 0LL);
    v5 = SystemInformation;
    SystemRangeStart = SystemInformation;
  }
  if ( (unsigned __int64)NextFree < v5 )
    return NextFree;
  RtlSetLastWin32Error(6u);
  return 0LL;
}
