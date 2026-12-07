/*
 * XREFs of CcFreeWorkQueueEntry
 * Callers:
 *     CcAsyncLazywriteWorker
 *     CcAsyncLazywriteWorkerMulti
 *     CcAsyncReadWorker
 *     CcCachemapUninitWorkerThread
 *     CcCompleteAsyncReadWorker
 *     CcCompleteAsyncWriteBehind
 *     CcFlushCachePreProcess
 *     CcMapAndCopyInToCache
 *     CcPostWorkQueueAsyncRead
 *     CcQuickLazyWriteScanForVolume
 *     CcUninitializeCacheMap
 *     CcWaitForUninitializeCacheMap
 *     CcWorkerThread
 *     CcWriteBehind
 * Callees:
 *     _guard_dispatch_icall
 *     CcDereferencePartition
 *     RtlpInterlockedPushEntrySList
 */

char __fastcall CcFreeWorkQueueEntry(PSLIST_ENTRY ListEntry)
{
  struct _KPRCB *CurrentPrcb; // r8
  __int64 v3; // rdi
  _SLIST_ENTRY *Next; // rbx
  _GENERAL_LOOKASIDE *P; // rcx
  __int64 v6; // rax

  CurrentPrcb = KeGetCurrentPrcb();
  v3 = *((_QWORD *)&ListEntry[8].Next + 1);
  Next = ListEntry[9].Next;
  P = CurrentPrcb->PPLookasideList[6].P;
  ++P->TotalFrees;
  if ( LOWORD(P->ListHead.Alignment) < P->Depth
    || (++P->FreeMisses, P = CurrentPrcb->PPLookasideList[6].L,
                         ++P->TotalFrees,
                         LOWORD(P->ListHead.Alignment) < P->Depth) )
  {
    RtlpInterlockedPushEntrySList(&P->ListHead, ListEntry);
  }
  else
  {
    ++P->FreeMisses;
    ((void (__fastcall *)(PSLIST_ENTRY))P->FreeEx)(ListEntry);
  }
  LOBYTE(v6) = CcDereferencePartition(v3);
  if ( Next )
  {
    v6 = _InterlockedDecrement64((volatile signed __int64 *)&Next->Next + 1);
    if ( v6 <= -1 )
    {
      __fastfail(0xEu);
    }
  }
  return v6;
}
