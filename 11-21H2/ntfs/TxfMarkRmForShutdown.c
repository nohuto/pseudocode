/*
 * XREFs of TxfMarkRmForShutdown @ 0x1C0031D68
 * Callers:
 *     TxfHardErrorFcn @ 0x1C005F880 (TxfHardErrorFcn.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     TxfStartRm @ 0x1C0195FD0 (TxfStartRm.c)
 *     TxfShutdownRm @ 0x1C01B9BF4 (TxfShutdownRm.c)
 *     NtfsSetPersistentVolumeState @ 0x1C023A6B8 (NtfsSetPersistentVolumeState.c)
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
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6320LL));
    ++*(_DWORD *)(*(_QWORD *)(a1 + 16) + 6496LL);
    KeResetEvent((PRKEVENT)(*(_QWORD *)(a1 + 16) + 6504LL));
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6320LL));
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 3, 0) )
      return 1;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6320LL));
    --*(_DWORD *)(*(_QWORD *)(a1 + 16) + 6496LL);
    v4 = *(_QWORD *)(a1 + 16);
    if ( !*(_DWORD *)(v4 + 6496) )
    {
      KeSetEvent((PRKEVENT)(v4 + 6504), 0, 0);
      v4 = *(_QWORD *)(a1 + 16);
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v4 + 6320));
  }
  return 0;
}
