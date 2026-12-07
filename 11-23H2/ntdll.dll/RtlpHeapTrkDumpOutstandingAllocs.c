/*
 * XREFs of RtlpHeapTrkDumpOutstandingAllocs
 * Callers:
 *     RtlpHeapTrkLeakCallback
 * Callees:
 *     RtlpHeapTrkReportResult
 *     RtlReleaseSRWLockExclusive
 *     RtlSizeHeap
 */

char RtlpHeapTrkDumpOutstandingAllocs()
{
  unsigned int v0; // esi
  __int64 i; // r15
  __int64 v2; // rdi
  __int64 v3; // r14
  _QWORD *v4; // rbx
  __int64 v5; // r9
  unsigned int v6; // r8d
  void *v7; // r11
  unsigned int NumberOfHeaps; // r10d
  __int64 v9; // rdx
  __int64 v10; // rbp
  SIZE_T v11; // rax
  int v12; // r8d
  __int64 Src; // [rsp+50h] [rbp+8h] BYREF

  v0 = 0;
  for ( i = 0LL; ; i += 16LL )
  {
    v2 = v0 & 0xF;
    if ( _interlockedbittestandset64(*(volatile signed __int32 **)(qword_180188A20 + 8 * v2), 0LL) )
    {
      break;
    }
    v3 = 16LL * v0;
    v4 = *(_QWORD **)(i + qword_1801886A0);
    if ( v4 != (_QWORD *)(v3 + qword_1801886A0) )
    {
      while ( 1 )
      {
        v5 = v4[3];
        if ( v5 )
        {
          v6 = 0;
          v7 = (void *)v4[2];
          NumberOfHeaps = NtCurrentPeb()->NumberOfHeaps;
          if ( NumberOfHeaps )
          {
            v9 = 0LL;
            while ( v7 != NtCurrentPeb()->ProcessHeaps[v9] )
            {
              ++v6;
              ++v9;
              if ( v6 >= NumberOfHeaps )
              {
                goto LABEL_15;
              }
            }
            v10 = v4[4];
            Src = 8 * v5;
            v11 = RtlSizeHeap(v7, 0, (PCVOID)(8 * v5));
            if ( v11 != -1LL )
            {
              v12 = v10 ? *(_DWORD *)(v10 + 20) : 0;
              if ( !RtlpHeapTrkReportResult(0x20uLL, 3u, v12, v11, &Src, 8uLL) )
              {
                break;
              }
            }
          }
        }
LABEL_15:
        v4 = (_QWORD *)*v4;
        if ( v4 == (_QWORD *)(v3 + qword_1801886A0) )
        {
          goto LABEL_16;
        }
      }
      RtlReleaseSRWLockExclusive(*(PRTL_SRWLOCK *)(qword_180188A20 + 8 * v2));
      return 0;
    }
LABEL_16:
    RtlReleaseSRWLockExclusive(*(PRTL_SRWLOCK *)(qword_180188A20 + 8 * v2));
    if ( ++v0 >= 0x1EEF )
    {
      return 1;
    }
  }
  return 0;
}
