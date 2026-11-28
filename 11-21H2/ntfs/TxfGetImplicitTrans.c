/*
 * XREFs of TxfGetImplicitTrans @ 0x1C016DB58
 * Callers:
 *     TxfPrepareFileForTxfLogging @ 0x1C016AEB4 (TxfPrepareFileForTxfLogging.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C01AC814 (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C027992C (TxfSatisfyFlushForTopsRange.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0192C90 (TxfTransMgrSearchAddTrans.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C01A8344 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C027F61C (TxfPostTransactionRelatedWorkItem.c)
 */

__int64 __fastcall TxfGetImplicitTrans(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v10; // [rsp+50h] [rbp+8h]

  v10 = 0LL;
  if ( a1 )
  {
    v7 = *(_QWORD *)(a2 + 696);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 420LL) & 0x800) != 0 )
    {
      *a4 = v7;
      return 0LL;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 80LL), 1u);
    v10 = TxfSearchAddTxfFcbCleanupList(a1, *(_QWORD *)(a2 + 696), 3, 0, 0);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 696) + 24LL) + 80LL));
  }
  v8 = TxfTransMgrSearchAddTrans(a2, 0LL, 0LL, 24LL, 0LL, a4);
  if ( v8 < 0 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) == 2 )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else
    {
      v8 = -1072103419;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x31092Cu);
    }
  }
  if ( a1 )
  {
    if ( v8 == 29 )
    {
      TxfPostTransactionRelatedWorkItem(a1, 256, *a4, 0, 1);
      ExRaiseStatus(-1073741608);
    }
    if ( v8 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v8 < 0xFFFFFFED
        && v8 != -1073741802
        && v8 != -1073741807
        && (unsigned int)(v8 + 2147483643) > 1
        && v8 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v8, 0x310947u);
      }
      NtfsRaiseStatusInternal(a1, v8, 0, 0, 3213639LL);
    }
    if ( *a4 )
    {
      *(_DWORD *)(v10 + 16) |= 0x200u;
      *(_DWORD *)(*(_QWORD *)(a1 + 136) + 420LL) |= 0x800u;
    }
  }
  return (unsigned int)v8;
}
