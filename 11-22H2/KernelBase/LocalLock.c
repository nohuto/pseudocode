/*
 * XREFs of LocalLock @ 0x1800749D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

LPVOID __stdcall LocalLock(HLOCAL hMem)
{
  void *v2; // rbx
  __int16 v3; // cx
  ULONG v4; // ecx
  unsigned __int64 v6; // rax
  __int64 SystemInformation; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( ((unsigned __int8)hMem & 8) != 0 )
  {
    RtlLockHeap(Heap);
    if ( RtlIsValidHandle(&HandleTable, (PRTL_HANDLE_TABLE_ENTRY)hMem - 1) )
    {
      v2 = *(void **)hMem;
      if ( *(_QWORD *)hMem )
      {
        v3 = *((_WORD *)hMem - 3);
        *((_WORD *)hMem - 3) = v3 + 1;
        if ( v3 == 255 )
          *((_WORD *)hMem - 3) = 255;
        goto LABEL_9;
      }
      v4 = 157;
    }
    else
    {
      v4 = 6;
    }
    RtlSetLastWin32Error(v4);
LABEL_9:
    RtlUnlockHeap(Heap);
    return v2;
  }
  v6 = qword_180383400;
  if ( !qword_180383400 )
  {
    NtQuerySystemInformation(SystemRangeStartInformation, &SystemInformation, 8u, 0LL);
    v6 = SystemInformation;
    qword_180383400 = SystemInformation;
  }
  return (LPVOID)((unsigned __int64)hMem & -(__int64)((unsigned __int64)hMem < v6));
}
