/*
 * XREFs of TxfMarkRmForShutdown @ 0x1C002FEAC
 * Callers:
 *     TxfHardErrorFcn @ 0x1C0062C30 (TxfHardErrorFcn.c)
 *     NtfsCommonCleanup @ 0x1C0136920 (NtfsCommonCleanup.c)
 *     TxfStartRm @ 0x1C01981E0 (TxfStartRm.c)
 *     TxfShutdownRm @ 0x1C01C3DA4 (TxfShutdownRm.c)
 *     NtfsSetPersistentVolumeState @ 0x1C0243650 (NtfsSetPersistentVolumeState.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfMarkRmForShutdown(__int64 a1)
{
  signed __int32 v2; // eax
  __int64 v4; // rcx

  v2 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 3, 1);
  if ( v2 == 2 )
    v2 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 3, 2);
  if ( v2 )
    return 1;
  if ( *(_QWORD *)(a1 + 96)
    || *(_QWORD *)(a1 + 80)
    || *(_QWORD *)(a1 + 312)
    || *(_QWORD *)(a1 + 328)
    || *(_QWORD *)(a1 + 344)
    || *(_QWORD *)(a1 + 288)
    || *(_QWORD *)(a1 + 280) )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6336LL));
    ++*(_DWORD *)(*(_QWORD *)(a1 + 16) + 6512LL);
    KeResetEvent((PRKEVENT)(*(_QWORD *)(a1 + 16) + 6520LL));
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6336LL));
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 3, 0) )
      return 1;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6336LL));
    --*(_DWORD *)(*(_QWORD *)(a1 + 16) + 6512LL);
    v4 = *(_QWORD *)(a1 + 16);
    if ( !*(_DWORD *)(v4 + 6512) )
      KeSetEvent((PRKEVENT)(v4 + 6520), 0, 0);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6336LL));
  }
  return 0;
}
