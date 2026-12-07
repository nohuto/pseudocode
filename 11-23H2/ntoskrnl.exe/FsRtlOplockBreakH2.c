/*
 * XREFs of FsRtlOplockBreakH2
 * Callers:
 *     FsRtlOplockBreakH
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExReleaseFastMutexUnsafe
 *     FsRtlpAttachOplockKey
 *     FsRtlpOplockBreakByCacheFlags
 */

NTSTATUS FsRtlOplockBreakH2(
        POPLOCK Oplock,
        PIRP Irp,
        ULONG Flags,
        PVOID Context,
        POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine,
        POPLOCK_FS_PREPOST_IRP PostIrpRoutine,
        PACCESS_MASK GrantedAccess,
        PUSHORT ShareAccess)
{
  PFAST_MUTEX *v10; // rsi
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r14
  NTSTATUS v12; // ebx
  void (__fastcall *v14)(__int64, __int64); // r12
  POPLOCK_WAIT_COMPLETE_ROUTINE v15; // r13
  __int64 v16; // [rsp+20h] [rbp-A8h]
  char v17; // [rsp+D0h] [rbp+8h] BYREF
  char v18; // [rsp+D8h] [rbp+10h] BYREF
  ULONG v19; // [rsp+E0h] [rbp+18h]
  PVOID v20; // [rsp+E8h] [rbp+20h]

  v20 = Context;
  v10 = (PFAST_MUTEX *)*Oplock;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v17 = 0;
  v12 = 0;
  v18 = 0;
  if ( !v10 )
  {
    return v12;
  }
  v12 = FsRtlpAttachOplockKey(Irp);
  if ( v12 )
  {
    goto LABEL_19;
  }
  if ( CurrentStackLocation->MajorFunction )
  {
LABEL_12:
    v14 = (void (__fastcall *)(__int64, __int64))PostIrpRoutine;
    v15 = CompletionRoutine;
    do
    {
      v18 = 0;
      if ( !v17 )
      {
        ExAcquireFastMutexUnsafe(v10[19]);
        v17 = 1;
      }
      LODWORD(v16) = 0;
      v12 = FsRtlpOplockBreakByCacheFlags(
              (__int64)v10,
              (__int64)CurrentStackLocation,
              (__int64)Irp,
              Flags,
              v16,
              0x2000,
              GrantedAccess,
              ShareAccess,
              (__int64)v20,
              (__int64)v15,
              v14,
              0LL,
              0LL,
              0LL,
              &v17,
              &v18);
    }
    while ( v18 );
    goto LABEL_19;
  }
  if ( !GrantedAccess )
  {
    if ( !ShareAccess )
    {
      goto LABEL_9;
    }
LABEL_17:
    v12 = STATUS_INVALID_PARAMETER;
    goto LABEL_19;
  }
  if ( !ShareAccess )
  {
    goto LABEL_17;
  }
  Flags |= 0x40000000u;
  v19 = Flags;
LABEL_9:
  if ( (*(_DWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 16) & 0xFFEFFE7F) != 0 )
  {
    if ( (CurrentStackLocation->Parameters.Create.Options & 0x10000) != 0 )
    {
      Flags |= 0x10000000u;
      v19 = Flags;
    }
    goto LABEL_12;
  }
  v12 = 0;
LABEL_19:
  if ( v17 )
  {
    ExReleaseFastMutexUnsafe(v10[19]);
  }
  return v12;
}
