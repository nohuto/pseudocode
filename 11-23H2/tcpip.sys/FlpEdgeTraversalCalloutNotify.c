/*
 * XREFs of FlpEdgeTraversalCalloutNotify
 * Callers:
 *     <none>
 * Callees:
 *     FlpEdgeTraversalReclassify
 *     FlpEtCreateFilterRecordUnderLock
 *     FlpEtDeleteEtFilter
 *     FlpEtFindFilterRecordUnderLock
 */

__int64 __fastcall FlpEdgeTraversalCalloutNotify(int a1, __int64 a2, unsigned __int64 *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rcx
  KIRQL v7; // di
  KSPIN_LOCK *FilterRecordUnderLock; // rax
  PKSPIN_LOCK v9; // rcx
  KIRQL v10; // dl
  _IO_WORKITEM *WorkItem; // rax
  __int64 v12; // rcx
  KSPIN_LOCK *v14; // rax
  char *v15; // rsi
  KSPIN_LOCK v16; // rdx
  char **v17; // rax

  v5 = 0;
  v7 = KeAcquireSpinLockRaiseToDpc(TeredoFilterSet);
  if ( !a1 )
  {
    if ( !FlpEtFindFilterRecordUnderLock(v6, *a3) && !FlpEtCreateFilterRecordUnderLock(v12, *a3) )
    {
      v5 = 8;
    }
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
        {
          IoQueueWorkItem(WorkItem, (PIO_WORKITEM_ROUTINE)FlpEdgeTraversalReclassify, DelayedWorkQueue, WorkItem);
        }
        else
        {
          FlpEdgeTraversalReclassify(0LL, 0LL);
        }
      }
      return v5;
    }
LABEL_12:
    KeReleaseSpinLock(v9, v10);
    return v5;
  }
  if ( a1 != 1 )
  {
    goto LABEL_10;
  }
  v14 = FlpEtFindFilterRecordUnderLock(v6, *a3);
  v9 = TeredoFilterSet;
  v15 = (char *)v14;
  if ( !v14 )
  {
    goto LABEL_11;
  }
  v16 = *v14;
  if ( *(KSPIN_LOCK **)(*v14 + 8) != v14 || (v17 = (char **)v14[1], *v17 != v15) )
  {
    __fastfail(3u);
  }
  *v17 = (char *)v16;
  *(_QWORD *)(v16 + 8) = v17;
  --*((_DWORD *)v9 + 2);
  KeReleaseSpinLock(v9, v7);
  FlpEtDeleteEtFilter(v15);
  return v5;
}
