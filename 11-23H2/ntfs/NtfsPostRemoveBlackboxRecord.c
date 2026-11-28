/*
 * XREFs of NtfsPostRemoveBlackboxRecord @ 0x1C00588D4
 * Callers:
 *     NtfsWaitOnIo @ 0x1C0001C80 (NtfsWaitOnIo.c)
 *     NtfsNonCachedIo @ 0x1C0017020 (NtfsNonCachedIo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsPostRemoveBlackboxRecord(int a1)
{
  unsigned int v2; // edi
  _QWORD *PoolWithTag; // rbx
  char v4; // si
  _QWORD *v5; // rax

  v2 = 0;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x5846744Eu);
  if ( PoolWithTag )
  {
    *(_OWORD *)PoolWithTag = 0LL;
    PoolWithTag[2] = 0LL;
    *((_DWORD *)PoolWithTag + 4) = a1;
    ExAcquireFastMutex(&FastMutex);
    v4 = 1;
    v5 = (_QWORD *)qword_1C00A86C8;
    if ( *(PVOID **)qword_1C00A86C8 != &P )
      __fastfail(3u);
    *PoolWithTag = &P;
    PoolWithTag[1] = v5;
    *v5 = PoolWithTag;
    qword_1C00A86C8 = (__int64)PoolWithTag;
    if ( !dword_1C00A86D0++ )
      ExQueueWorkItem(&stru_1C00A8630, DelayedWorkQueue);
  }
  else
  {
    v2 = -1073741670;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x47092Bu);
    v4 = 0;
  }
  if ( v4 )
    ExReleaseFastMutex(&FastMutex);
  return v2;
}
