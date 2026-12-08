/*
 * XREFs of FsRtlpAcknowledgeOplockBreak
 * Callers:
 *     FsRtlpOplockFsctrlInternal
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExReleaseFastMutexUnsafe
 *     FsRtlpCancelReadOnlyOplockIrp
 *     FsRtlpClearOwner
 *     FsRtlpModifyThreadPriorities
 *     FsRtlpOplockUpperLowerCompatible
 *     FsRtlpRemoveAndCompleteWaitingIrp
 *     IofCompleteRequest
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall FsRtlpAcknowledgeOplockBreak(__int64 a1, struct _IO_STACK_LOCATION *a2, PIRP a3, char a4, int a5)
{
  char v10; // r12
  int v11; // r15d
  int v12; // eax
  unsigned int v13; // eax
  int *v14; // rsi
  struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *p_ListEntry; // rdx
  struct _LIST_ENTRY *v16; // rax
  struct _LIST_ENTRY *v17; // rcx
  unsigned int v18; // r14d
  _QWORD *v19; // rcx

  if ( !a1 )
  {
    a3->IoStatus.Status = STATUS_INVALID_OPLOCK_PROTOCOL;
    IofCompleteRequest(a3, 1);
    return 3221225699LL;
  }
  ExAcquireFastMutexUnsafe(*(PFAST_MUTEX *)(a1 + 152));
  v10 = 1;
  if ( *(PFILE_OBJECT *)(a1 + 8) == a2->FileObject )
  {
    v11 = 16;
    if ( !FsRtlpOplockUpperLowerCompatible(16, a5) )
    {
      v12 = *(_DWORD *)(a1 + 144);
      if ( (v12 & 0x100) != 0 )
      {
        v13 = v12 & 0xFFFFFEFF;
        *(_DWORD *)(a1 + 144) = v13;
        *(_DWORD *)(a1 + 144) = v13 | 0x400;
      }
    }
    v14 = (int *)(a1 + 144);
    if ( a4 && (*v14 & 0x100) != 0 )
    {
      a3->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      a3->IoStatus.Status = 0;
      p_ListEntry = (struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *)&a3->Tail.Overlay.ListEntry;
      v16 = (struct _LIST_ENTRY *)(a1 + 40);
      v17 = *(struct _LIST_ENTRY **)(a1 + 40);
      if ( v17->Blink != (struct _LIST_ENTRY *)(a1 + 40) )
      {
        __fastfail(3u);
      }
      p_ListEntry->ListEntry.Flink = v17;
      a3->Tail.Overlay.ListEntry.Blink = v16;
      v17->Blink = &p_ListEntry->ListEntry;
      v16->Flink = &p_ListEntry->ListEntry;
      a3->IoStatus.Information = a1;
      v10 = 0;
      a3->CancelIrql = KeAcquireQueuedSpinLock(7uLL);
      if ( a3->Cancel )
      {
        FsRtlpCancelReadOnlyOplockIrp((__int64)a3, 1);
      }
      else
      {
        _InterlockedExchange64((volatile __int64 *)&a3->CancelRoutine, (__int64)FsRtlpReadOnlyOplockIrpCancelRoutine);
        KeReleaseQueuedSpinLock(7uLL, a3->CancelIrql);
        v11 = 16;
      }
      v18 = 259;
      goto LABEL_19;
    }
    if ( (*v14 & 0x300) != 0 )
    {
LABEL_18:
      v18 = 0;
      a3->IoStatus.Status = 0;
      IofCompleteRequest(a3, 1);
      v11 = 1;
LABEL_19:
      while ( 1 )
      {
        v19 = *(_QWORD **)(a1 + 88);
        if ( v19 == (_QWORD *)(a1 + 88) )
        {
          break;
        }
        FsRtlpRemoveAndCompleteWaitingIrp(v19);
      }
      if ( v10 )
      {
        ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 8), 'tlfD');
      }
      *(_QWORD *)(a1 + 8) = 0LL;
      FsRtlpModifyThreadPriorities(a1, 0LL, 0);
      FsRtlpClearOwner(a1, 0LL);
      *(_BYTE *)(a1 + 32) = 0;
      *v14 = v11 | *v14 & 0x20;
      goto LABEL_25;
    }
    if ( (*v14 & 0x400) != 0 )
    {
      a3->IoStatus.Information = 8LL;
      goto LABEL_18;
    }
  }
  v18 = -1073741597;
  a3->IoStatus.Status = STATUS_INVALID_OPLOCK_PROTOCOL;
  IofCompleteRequest(a3, 1);
LABEL_25:
  ExReleaseFastMutexUnsafe(*(PFAST_MUTEX *)(a1 + 152));
  return v18;
}
