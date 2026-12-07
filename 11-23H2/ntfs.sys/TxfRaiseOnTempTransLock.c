/*
 * XREFs of TxfRaiseOnTempTransLock
 * Callers:
 *     TxfAddFileIdentityToLogRec
 *     TxfAddRemoveLinkOnAbortRecovery
 *     TxfComputeFileIdentityLength
 *     TxfDoSetShortNameWork
 *     TxfRedoUndoFileRename
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 *     TxfSearchAddTxfFcbCleanupList
 */

__int64 __fastcall TxfRaiseOnTempTransLock(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v5; // r8d
  _DWORD *v6; // rax
  __int64 v7; // rcx

  result = *(_QWORD *)(a2 + 328);
  v5 = *(_DWORD *)(result + 4);
  if ( (v5 & 0x400000) != 0 )
  {
    if ( (v5 & 0x8000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0x4412D9u);
      }
      ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    v6 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0LL, 5, 0, 1);
    v6[4] |= 0x2000u;
    *(_DWORD *)(a1 + 428) |= 0x20000u;
    v7 = *(_QWORD *)(a2 + 320);
    *((_QWORD *)v6 + 4) = v7;
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 64));
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v6 + 4) + 48LL));
    ExRaiseStatus(STATUS_CANT_WAIT);
  }
  return result;
}
