/*
 * XREFs of FsRtlNotifyFilterChangeDirectoryLite
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseFastMutexUnsafe
 *     Feature_4064694587__private_IsEnabledDeviceUsage
 *     FsRtlCheckNotifyForDeleteLite
 *     FsRtlIsNotifyOnList
 *     FsRtlNotifyCompleteIrp
 *     FsRtlNotifyInitializeSync
 *     FsRtlNotifySetCancelRoutine
 *     FsRtlNotifyUninitializeSync
 *     IofCompleteRequest
 *     ObfReferenceObjectWithTag
 *     SeReleaseSubjectContext
 */

void __fastcall FsRtlNotifyFilterChangeDirectoryLite(
        volatile signed __int64 *a1,
        __int64 a2,
        __int64 a3,
        char a4,
        int a5,
        PIRP Irp,
        __int64 a7,
        PSECURITY_SUBJECT_CONTEXT SubjectContext,
        __int64 a9)
{
  struct _KTHREAD *CurrentThread; // rbx
  unsigned int v13; // r9d
  struct _IO_STACK_LOCATION *v14; // r15
  unsigned int *v15; // rax
  char *Pool2; // rbx
  int LowPart; // eax
  __int64 *v18; // rax
  __int64 **v19; // rcx
  struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *p_ListEntry; // rax
  struct _LIST_ENTRY *v21; // rdx
  __int16 v22; // cx
  unsigned int v23; // r8d
  PNOTIFY_SYNC NotifySync; // [rsp+30h] [rbp-48h] BYREF
  unsigned int *v25; // [rsp+38h] [rbp-40h]
  struct _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+40h] [rbp-38h]

  if ( *(_QWORD *)a2 == a2 && !Irp )
  {
    return;
  }
  if ( !*a1 )
  {
    NotifySync = 0LL;
    FsRtlNotifyInitializeSync(&NotifySync);
    if ( _InterlockedCompareExchange64(a1, (signed __int64)NotifySync, 0LL) )
    {
      FsRtlNotifyUninitializeSync(&NotifySync);
    }
  }
  CurrentThread = KeGetCurrentThread();
  if ( CurrentThread != *(struct _KTHREAD **)(*a1 + 56) )
  {
    ExAcquireFastMutexUnsafe(*(PFAST_MUTEX *)a1);
    *(_QWORD *)(*a1 + 56) = CurrentThread;
  }
  LOBYTE(v13) = 1;
  ++*(_DWORD *)(*a1 + 64);
  if ( Irp )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    v14 = CurrentStackLocation;
    Irp->IoStatus.Status = 0;
    Irp->IoStatus.Information = 0LL;
    if ( (v14->FileObject->Flags & 0x4000) != 0 )
    {
LABEL_11:
      v14->Control |= v13;
      Irp->IoStatus.Status = STATUS_NOTIFY_CLEANUP;
LABEL_12:
      IofCompleteRequest(Irp, v13);
      goto LABEL_36;
    }
    v15 = (unsigned int *)FsRtlIsNotifyOnList((_QWORD **)a2, a3);
    Pool2 = (char *)v15;
    v25 = v15;
    if ( v15 )
    {
      v22 = *((_WORD *)v15 + 36);
      if ( (v22 & 4) != 0 )
      {
        goto LABEL_11;
      }
      if ( (v22 & 0x20) != 0 )
      {
        v14->Control |= v13;
        Irp->IoStatus.Status = STATUS_DELETE_PENDING;
        goto LABEL_12;
      }
      if ( (v22 & 0xA) == 2 )
      {
        *((_WORD *)v15 + 36) = v22 & 0xFFFD;
        Irp->Tail.Overlay.CurrentStackLocation->Control |= v13;
        Irp->IoStatus.Status = STATUS_NOTIFY_ENUM_DIR;
        goto LABEL_12;
      }
      v23 = v15[26];
      if ( v23 && (v22 & 8) == 0 )
      {
        v15[26] = 0;
        v15[27] = 0;
        FsRtlNotifyCompleteIrp(Irp, (__int64)v15, v23, 0, 0);
        goto LABEL_36;
      }
    }
    else
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, 0x80uLL, 'NrSF');
      v25 = (unsigned int *)Pool2;
      *((_WORD *)Pool2 + 36) |= 0x40u;
      *(_QWORD *)Pool2 = *a1;
      *((_QWORD *)Pool2 + 1) = a3;
      *((_QWORD *)Pool2 + 2) = a7;
      *((_QWORD *)Pool2 + 3) = SubjectContext;
      SubjectContext = 0LL;
      *((_QWORD *)Pool2 + 8) = a9;
      *((_QWORD *)Pool2 + 7) = Pool2 + 48;
      *((_QWORD *)Pool2 + 6) = Pool2 + 48;
      LowPart = 1;
      if ( (a4 & 1) != 0 )
      {
        *((_WORD *)Pool2 + 36) |= 1u;
      }
      if ( v14->MinorFunction == 3 )
      {
        LowPart = v14->Parameters.Read.ByteOffset.LowPart;
      }
      *((_DWORD *)Pool2 + 29) = LowPart;
      *((_DWORD *)Pool2 + 19) = a5;
      if ( (a4 & 2) == 0 )
      {
        *((_DWORD *)Pool2 + 24) = v14->Parameters.Read.Length;
      }
      *((_QWORD *)Pool2 + 15) = Irp->Tail.Overlay.Thread->Process;
      if ( (unsigned int)Feature_4064694587__private_IsEnabledDeviceUsage() )
      {
        ObfReferenceObjectWithTag(*((PVOID *)Pool2 + 15), 'tNsF');
      }
      v18 = (__int64 *)(Pool2 + 32);
      v19 = *(__int64 ***)(a2 + 8);
      if ( *v19 != (__int64 *)a2 )
      {
        __fastfail(3u);
      }
      *v18 = a2;
      *((_QWORD *)Pool2 + 5) = v19;
      *v19 = v18;
      *(_QWORD *)(a2 + 8) = v18;
      v13 = 1;
      *((_DWORD *)Pool2 + 28) = 1;
    }
    Irp->IoStatus.Information = (ULONG_PTR)Pool2;
    Irp->Tail.Overlay.CurrentStackLocation->Control |= v13;
    p_ListEntry = (struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *)&Irp->Tail.Overlay.ListEntry;
    v21 = (struct _LIST_ENTRY *)*((_QWORD *)Pool2 + 7);
    if ( (char *)v21->Flink != Pool2 + 48 )
    {
      __fastfail(3u);
    }
    p_ListEntry->ListEntry.Flink = (struct _LIST_ENTRY *)(Pool2 + 48);
    Irp->Tail.Overlay.ListEntry.Blink = v21;
    v21->Flink = &p_ListEntry->ListEntry;
    *((_QWORD *)Pool2 + 7) = p_ListEntry;
    _InterlockedAdd((volatile signed __int32 *)Pool2 + 28, v13);
    FsRtlNotifySetCancelRoutine(Irp, 0LL);
    goto LABEL_36;
  }
  FsRtlCheckNotifyForDeleteLite((_QWORD **)a2);
LABEL_36:
  if ( !--*(_DWORD *)(*a1 + 64) )
  {
    *(_QWORD *)(*a1 + 56) = 0LL;
    ExReleaseFastMutexUnsafe(*(PFAST_MUTEX *)a1);
  }
  if ( SubjectContext )
  {
    SeReleaseSubjectContext(SubjectContext);
    ExFreePoolWithTag(SubjectContext, 0);
  }
}
