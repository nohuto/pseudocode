/*
 * XREFs of TxfRaiseOnTempTransLock @ 0x1C0030488
 * Callers:
 *     TxfComputeFileIdentityLength @ 0x1C0069C04 (TxfComputeFileIdentityLength.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C018D00C (TxfAddFileIdentityToLogRec.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C02877E8 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfDoSetShortNameWork @ 0x1C028B4DC (TxfDoSetShortNameWork.c)
 *     TxfRedoUndoFileRename @ 0x1C0293B60 (TxfRedoUndoFileRename.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C019D850 (TxfSearchAddTxfFcbCleanupList.c)
 */

__int64 __fastcall TxfRaiseOnTempTransLock(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v5; // r8d
  __int64 v6; // rax
  __int64 v7; // rcx

  result = *(_QWORD *)(a2 + 320);
  v5 = *(_DWORD *)(result + 4);
  if ( (v5 & 0x400000) != 0 )
  {
    if ( (v5 & 0x8000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x4412D9u);
      ExRaiseStatus(-1073741670);
    }
    v6 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0, 5, 0, 1);
    *(_DWORD *)(v6 + 16) |= 0x2000u;
    *(_DWORD *)(a1 + 428) |= 0x20000u;
    v7 = *(_QWORD *)(a2 + 312);
    *(_QWORD *)(v6 + 32) = v7;
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 64));
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v6 + 32) + 48LL));
    ExRaiseStatus(-1073741608);
  }
  return result;
}
