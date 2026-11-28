/*
 * XREFs of FlpEdgeTraversalCalloutNotify @ 0x1C00A01F0
 * Callers:
 *     <none>
 * Callees:
 *     FlpEtCreateFilterRecordUnderLock @ 0x1C00A00F0 (FlpEtCreateFilterRecordUnderLock.c)
 *     FlpEtFindFilterRecordUnderLock @ 0x1C00A0350 (FlpEtFindFilterRecordUnderLock.c)
 *     FlpEtDeleteEtFilter @ 0x1C00A0404 (FlpEtDeleteEtFilter.c)
 *     FlpEdgeTraversalReclassify @ 0x1C00AA620 (FlpEdgeTraversalReclassify.c)
 */

__int64 __fastcall FlpEdgeTraversalCalloutNotify(int a1, __int64 a2, unsigned __int64 *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rcx
  KIRQL v7; // di
  __int64 FilterRecordUnderLock; // rax
  PKSPIN_LOCK v9; // rcx
  KIRQL v10; // dl
  struct _IO_WORKITEM *WorkItem; // rax
  __int64 v12; // rcx
  _QWORD *v14; // rax
  _QWORD *v15; // rsi
  __int64 v16; // rax
  _QWORD *v17; // rdx

  v5 = 0;
  v7 = KeAcquireSpinLockRaiseToDpc(TeredoFilterSet);
  if ( !a1 )
  {
    if ( !FlpEtFindFilterRecordUnderLock(v6, *a3) && !FlpEtCreateFilterRecordUnderLock(v12, *a3) )
      v5 = 8;
LABEL_10:
    v9 = TeredoFilterSet;
LABEL_11:
    v10 = v7;
    goto LABEL_12;
  }
  if ( a1 == 2 )
  {
    FilterRecordUnderLock = FlpEtFindFilterRecordUnderLock(v6, *a3);
    v9 = TeredoFilterSet;
    v10 = v7;
    if ( FilterRecordUnderLock )
    {
      KeReleaseSpinLock(TeredoFilterSet, v7);
      if ( _InterlockedIncrement(&PendingReclassifyRequests) == 1 )
      {
        WorkItem = IoAllocateWorkItem(FlpDeviceObject);
        if ( WorkItem )
          IoQueueWorkItem(WorkItem, FlpEdgeTraversalReclassify, DelayedWorkQueue, WorkItem);
        else
          FlpEdgeTraversalReclassify(0LL, 0LL);
      }
      return v5;
    }
LABEL_12:
    KeReleaseSpinLock(v9, v10);
    return v5;
  }
  if ( a1 != 1 )
    goto LABEL_10;
  v14 = (_QWORD *)FlpEtFindFilterRecordUnderLock(v6, *a3);
  v9 = TeredoFilterSet;
  v15 = v14;
  if ( !v14 )
    goto LABEL_11;
  v16 = *v14;
  if ( *(_QWORD **)(v16 + 8) != v15 || (v17 = (_QWORD *)v15[1], (_QWORD *)*v17 != v15) )
    __fastfail(3u);
  *v17 = v16;
  *(_QWORD *)(v16 + 8) = v17;
  --*((_DWORD *)v9 + 2);
  KeReleaseSpinLock(v9, v7);
  FlpEtDeleteEtFilter(v15);
  return v5;
}
