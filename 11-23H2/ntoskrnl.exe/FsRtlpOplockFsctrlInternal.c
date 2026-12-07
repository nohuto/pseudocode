/*
 * XREFs of FsRtlpOplockFsctrlInternal
 * Callers:
 *     FsRtlOplockFsctrl
 *     FsRtlOplockFsctrlEx
 *     FsRtlUpperOplockFsctrl
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseFastMutexUnsafe
 *     FsRtlCheckOplockEx
 *     FsRtlpAcknowledgeOplockBreak
 *     FsRtlpAcknowledgeOplockBreakByCacheFlags
 *     FsRtlpAllocateOplock
 *     FsRtlpAttachOplockKey
 *     FsRtlpCallerIsAtomicRequestor
 *     FsRtlpClearOwner
 *     FsRtlpComputeShareableOplockState
 *     FsRtlpOpBatchBreakClosePending
 *     FsRtlpOplockBreakNotify
 *     FsRtlpOplockDequeueRH
 *     FsRtlpReleaseIrpsWaitingForRH
 *     FsRtlpRequestExclusiveOplock
 *     FsRtlpRequestShareableOplock
 *     IofCompleteRequest
 *     IoIsOperationSynchronous
 */

__int64 __fastcall FsRtlpOplockFsctrlInternal(PFAST_MUTEX **Oplock, PIRP Irp, int a3, int a4, int a5)
{
  unsigned int v7; // ebx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r14
  int v9; // r12d
  struct _IRP *MasterIrp; // r13
  int MdlAddress; // eax
  int v12; // r12d
  PVOID v13; // rax
  int v14; // edx
  ULONG Options; // eax
  PFAST_MUTEX *v17; // rsi
  bool v18; // cf
  int v20; // r12d
  int v21; // eax
  PVOID Pool2; // rcx
  unsigned int v23; // r12d
  PFAST_MUTEX *v24; // rbx
  _QWORD *v25; // r14
  __int64 v26; // rcx
  _QWORD *v27; // rax
  char v28; // r9
  int v29; // [rsp+40h] [rbp-58h]
  int v30; // [rsp+44h] [rbp-54h]
  int v31; // [rsp+48h] [rbp-50h]
  PVOID P; // [rsp+50h] [rbp-48h] BYREF
  void *v33; // [rsp+58h] [rbp-40h]
  PVOID v34; // [rsp+A8h] [rbp+10h] BYREF
  int v35; // [rsp+B0h] [rbp+18h]
  int v36; // [rsp+B8h] [rbp+20h]

  v36 = a4;
  v35 = a3;
  v7 = 0;
  v33 = 0LL;
  P = 0LL;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( !CurrentStackLocation->MajorFunction )
  {
    Options = CurrentStackLocation->Parameters.Create.Options;
    if ( (Options & 0x100000) != 0 )
    {
      if ( a3 != 1
        || (*(_DWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 16) & 0xFFFFFF7F) != 0
        || (*((_BYTE *)&CurrentStackLocation->Parameters.QuerySecurity + 18) & 7) != 7 )
      {
        return (unsigned int)-1073741598;
      }
      v7 = FsRtlpAttachOplockKey(Irp);
      if ( !v7 )
      {
        return (unsigned int)FsRtlpRequestExclusiveOplock(Oplock, (__int64)CurrentStackLocation, 0LL, 1, 0, 0xC8u, a5);
      }
    }
    else if ( (Options & 0x10000) != 0 )
    {
      v7 = FsRtlpAttachOplockKey(Irp);
      if ( !v7 )
      {
        v17 = *Oplock;
        if ( !*Oplock )
        {
          v17 = (PFAST_MUTEX *)FsRtlpAllocateOplock();
          *Oplock = v17;
        }
        v34 = v17;
        ExAcquireFastMutexUnsafe(v17[19]);
        v7 = FsRtlCheckOplockEx((POPLOCK)Oplock, Irp, 0x30000000u, 0LL, 0LL, 0LL);
        if ( !v7 )
        {
          P = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, 0x48uLL, 'orSF');
          v7 = FsRtlpRequestShareableOplock(Oplock, (__int64)CurrentStackLocation, 0LL, 0x10000, (__int64)&P, 0, 0, a5);
        }
        if ( P )
        {
          FsRtlpClearOwner((__int64)v17, (__int64)P);
          ExFreePoolWithTag(P, 0);
        }
        ExReleaseFastMutexUnsafe(v17[19]);
      }
    }
    return v7;
  }
  v9 = 2;
  switch ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart )
  {
    case 0x90000u:
LABEL_51:
      v23 = v9 | 0x40;
      if ( a3 == 1
        && !IoIsOperationSynchronous(Irp)
        && (Irp->Flags & 0x40) == 0
        && !_bittest((const signed __int32 *)&CurrentStackLocation->FileObject->Flags, 0xEu) )
      {
        return (unsigned int)FsRtlpRequestExclusiveOplock(
                               Oplock,
                               (__int64)CurrentStackLocation,
                               (__int64)Irp,
                               1,
                               0,
                               v23,
                               a5);
      }
LABEL_57:
      v7 = -1073741598;
LABEL_72:
      Irp->IoStatus.Status = v7;
      goto LABEL_73;
    case 0x90004u:
      if ( !a3
        && !IoIsOperationSynchronous(Irp)
        && (Irp->Flags & 0x40) == 0
        && !_bittest((const signed __int32 *)&CurrentStackLocation->FileObject->Flags, 0xEu) )
      {
        return (unsigned int)FsRtlpRequestShareableOplock(
                               Oplock,
                               (__int64)CurrentStackLocation,
                               (__int64)Irp,
                               16,
                               0LL,
                               1,
                               0,
                               a5);
      }
      v7 = -1073741598;
      Irp->IoStatus.Status = STATUS_OPLOCK_NOT_GRANTED;
LABEL_73:
      IofCompleteRequest(Irp, 1);
      return v7;
    case 0x90008u:
LABEL_50:
      v9 *= 2;
      goto LABEL_51;
    case 0x9000Cu:
      v28 = 1;
      return (unsigned int)FsRtlpAcknowledgeOplockBreak(
                             (__int64)*Oplock,
                             (__int64)CurrentStackLocation,
                             (__int64)Irp,
                             v28,
                             a5);
    case 0x90010u:
      return (unsigned int)FsRtlpOpBatchBreakClosePending(
                             (__int64)*Oplock,
                             (__int64)Irp->Tail.Overlay.CurrentStackLocation,
                             Irp);
    case 0x90014u:
      return (unsigned int)FsRtlpOplockBreakNotify((__int64)*Oplock, (__int64)Irp, Irp);
    case 0x90050u:
      v28 = 0;
      return (unsigned int)FsRtlpAcknowledgeOplockBreak(
                             (__int64)*Oplock,
                             (__int64)CurrentStackLocation,
                             (__int64)Irp,
                             v28,
                             a5);
    case 0x9005Cu:
      v9 = 4;
      goto LABEL_50;
  }
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 590400 )
  {
    v7 = -1073741811;
LABEL_66:
    Irp->IoStatus.Status = v7;
    goto LABEL_73;
  }
  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  if ( CurrentStackLocation->Parameters.Create.Options < 0xC || CurrentStackLocation->Parameters.Read.Length < 0x18 )
  {
    v7 = -1073741789;
    goto LABEL_66;
  }
  if ( MasterIrp->Type > 1u )
  {
    goto LABEL_68;
  }
  MdlAddress = (int)MasterIrp->MdlAddress;
  if ( (MdlAddress & 1) == 0 )
  {
    if ( (MdlAddress & 2) != 0 )
    {
      LODWORD(v34) = *(_DWORD *)(&MasterIrp->Size + 1);
      v20 = (((unsigned __int8)v34 & 1) << 12) | (((unsigned __int8)v34 & 6) << 12);
      if ( !v20 || v20 == 4096 || v20 == 12288 || v20 == 20480 || v20 == 28672 )
      {
        if ( IoIsOperationSynchronous(Irp) )
        {
          goto LABEL_71;
        }
        if ( !_bittest((const signed __int32 *)&CurrentStackLocation->FileObject->Flags, 0xEu) )
        {
          if ( (v20 & 0x2000) != 0 )
          {
            Pool2 = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, 0x48uLL, 'orSF');
            P = Pool2;
            v21 = *(_DWORD *)(&MasterIrp->Size + 1);
          }
          else
          {
            LOBYTE(v21) = (_BYTE)v34;
            Pool2 = v33;
          }
          v7 = FsRtlpAcknowledgeOplockBreakByCacheFlags(
                 (__int64 *)*Oplock,
                 (__int64)CurrentStackLocation,
                 (__int64)Irp,
                 ((v21 & 1) << 12) | ((unsigned __int8)(v21 & 6) << 12),
                 (__int64 *)((unsigned __int64)&P & -(__int64)(Pool2 != 0LL)),
                 a5);
          goto LABEL_24;
        }
        *(_OWORD *)&MasterIrp->Type = 0LL;
        *(_QWORD *)&MasterIrp->Flags = 0LL;
        *(_DWORD *)&MasterIrp->Type = 1572865;
        Irp->IoStatus.Information = 24LL;
        Irp->IoStatus.Status = 0;
        goto LABEL_73;
      }
    }
LABEL_68:
    v7 = -1073741811;
    Irp->IoStatus.Status = STATUS_INVALID_PARAMETER;
    goto LABEL_73;
  }
  v31 = *(_DWORD *)(&MasterIrp->Size + 1);
  v29 = (v31 & 1) << 12;
  LODWORD(v34) = v31 & 4;
  v30 = (v31 & 2) << 12;
  v12 = v29 | v30 | ((_DWORD)v34 != 0 ? 0x4000 : 0);
  if ( v12 )
  {
    if ( v12 == 12288 )
    {
LABEL_17:
      if ( !a3 && !IoIsOperationSynchronous(Irp) && (CurrentStackLocation->FileObject->Flags & 0x4000) == 0 )
      {
        if ( (v12 & 0x2000) != 0 )
        {
          v13 = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, 0x48uLL, 'orSF');
          P = v13;
          v14 = *(_DWORD *)(&MasterIrp->Size + 1);
        }
        else
        {
          v13 = v33;
          LOBYTE(v14) = v31;
        }
        v7 = FsRtlpRequestShareableOplock(
               Oplock,
               (__int64)CurrentStackLocation,
               (__int64)Irp,
               ((v14 & 1) << 12) | ((unsigned __int8)(v14 & 6) << 12),
               (unsigned __int64)&P & -(__int64)(v13 != 0LL),
               1,
               0,
               a5);
LABEL_24:
        if ( P )
        {
          FsRtlpClearOwner((__int64)*Oplock, (__int64)P);
          ExFreePoolWithTag(P, 0);
        }
        return v7;
      }
      goto LABEL_57;
    }
    if ( v12 != 28672 )
    {
      if ( v12 == 4096 )
      {
        goto LABEL_17;
      }
      if ( v12 != 20480 )
      {
LABEL_71:
        v7 = -1073741811;
        goto LABEL_72;
      }
    }
    if ( !IoIsOperationSynchronous(Irp) && (CurrentStackLocation->FileObject->Flags & 0x4000) == 0 )
    {
      v18 = (_DWORD)v34 != 0;
      LODWORD(v34) = -(int)v34;
      return (unsigned int)FsRtlpRequestExclusiveOplock(
                             Oplock,
                             (__int64)CurrentStackLocation,
                             (__int64)Irp,
                             v35,
                             v36,
                             v30 | v29 | (v18 ? 16448 : 64),
                             a5);
    }
    goto LABEL_57;
  }
  v24 = *Oplock;
  if ( *Oplock )
  {
    v34 = 0LL;
    if ( _bittest((const signed __int32 *)v24 + 36, 0x10u) )
    {
      if ( FsRtlpCallerIsAtomicRequestor((__int64)v24, (__int64)CurrentStackLocation->FileObject, &v34) )
      {
        v25 = v34;
        FsRtlpOplockDequeueRH((__int64)v34);
        v26 = v25[7];
        v27 = (_QWORD *)v25[8];
        if ( *(_QWORD **)(v26 + 8) != v25 + 7 || (_QWORD *)*v27 != v25 + 7 )
        {
          __fastfail(3u);
        }
        *v27 = v26;
        *(_QWORD *)(v26 + 8) = v27;
        if ( v24[15] == (PFAST_MUTEX)(v24 + 15) )
        {
          *((_DWORD *)v24 + 36) &= 0xFFFCFFFF;
        }
        if ( v25[5] )
        {
          FsRtlpClearOwner((__int64)v24, (__int64)v25);
        }
        ExFreePoolWithTag(v25, 0);
        FsRtlpComputeShareableOplockState(v24);
        FsRtlpReleaseIrpsWaitingForRH((__int64)v24);
      }
    }
  }
  Irp->IoStatus.Status = 0;
  IofCompleteRequest(Irp, 1);
  return 0;
}
