/*
 * XREFs of TxfGetImplicitTrans
 * Callers:
 *     TxfComputeTargetLsnsForCheckpoint
 *     TxfPrepareFileForTxfLogging
 *     TxfSatisfyFlushForTopsRange
 * Callees:
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     TxfPostTransactionRelatedWorkItem
 *     TxfSearchAddTxfFcbCleanupList
 *     TxfTransMgrSearchAddTrans
 */

__int64 __fastcall TxfGetImplicitTrans(_LIST_ENTRY *a1, __int64 a2, __int64 a3, GUID **a4)
{
  GUID *v7; // rcx
  signed int v8; // ebx
  _DWORD *v10; // [rsp+50h] [rbp+8h]

  v10 = 0LL;
  if ( a1 )
  {
    v7 = *(GUID **)(a2 + 696);
    if ( (HIDWORD(a1[8].Blink[26].Blink) & 0x800) != 0 )
    {
      *a4 = v7;
      return 0LL;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v7[1].Data4 + 80LL), 1u);
    v10 = TxfSearchAddTxfFcbCleanupList((__int64)a1, *(_QWORD *)(a2 + 696), 3, 0, 0);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 696) + 24LL) + 80LL));
  }
  v8 = TxfTransMgrSearchAddTrans(a2, 0LL, 0LL, 24, 0LL, a4);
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
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x31092Cu);
      }
    }
  }
  if ( a1 )
  {
    if ( v8 == 29 )
    {
      TxfPostTransactionRelatedWorkItem((__int64)a1, 256, (__int64)*a4, 0, 1);
      ExRaiseStatus(STATUS_CANT_WAIT);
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
      NtfsRaiseStatusInternal((__int64)a1, v8, 0LL, 0LL, 3213639LL);
    }
    if ( *a4 )
    {
      v10[4] |= 0x200u;
      HIDWORD(a1[8].Blink[26].Blink) |= 0x800u;
    }
  }
  return (unsigned int)v8;
}
