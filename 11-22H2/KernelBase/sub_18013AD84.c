/*
 * XREFs of sub_18013AD84 @ 0x18013AD84
 * Callers:
 *     WilFailureWatcherSuspend @ 0x18013B220 (WilFailureWatcherSuspend.c)
 * Callees:
 *     sub_180041F1C @ 0x180041F1C (sub_180041F1C.c)
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 *     sub_18013A560 @ 0x18013A560 (sub_18013A560.c)
 */

void __fastcall sub_18013AD84(_RTL_SRWLOCK *a1, unsigned int a2, __int64 a3)
{
  _RTL_SRWLOCK *v3; // rsi
  _QWORD *v5; // rax
  _QWORD **v6; // rdi
  HANDLE ProcessHeap; // rax
  _QWORD *v8; // rbx
  PRTL_SRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  SRWLock = a1;
  v3 = (_RTL_SRWLOCK *)qword_180383B08;
  v5 = (_QWORD *)sub_18013A560(qword_180383B08, a2);
  v6 = (_QWORD **)v5;
  if ( v5 && *v5 )
  {
    sub_180041F1C(&SRWLock, v3 + 10);
    while ( 1 )
    {
      v8 = *v6;
      if ( !*v6 )
        break;
      *v6 = (_QWORD *)v8[10];
      if ( *v8 == -1LL )
      {
        ProcessHeap = GetProcessHeap();
        RtlFreeHeap(ProcessHeap, 0, v8);
      }
      else
      {
        v8[11] = 0LL;
        v8[9] = a3;
        v8[10] = v3[11].Ptr;
        v3[11].Ptr = v8;
      }
    }
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
  }
}
