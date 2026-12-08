/*
 * XREFs of NtfsMasterIrpAsyncCompletionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsCleanupAlignedMdlContext
 *     NtfsCopyAlignedMdlDataForRead
 *     NtfsDeleteMdlAndBuffer
 *     NtfsFreeReservedBuffer
 *     NtfsInitializeIrpContextInternal
 *     NtfsIoFailurePostFileObjectError
 *     NtfsIoPerfCollectReadWriteData
 *     NtfsPostRequest
 *     NtfsReleaseRangeInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsMasterIrpAsyncCompletionRoutine(__int64 a1, _IRP *a2, __int64 a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  __int64 v4; // r15
  __int64 v5; // rcx
  ERESOURCE_THREAD v7; // rax
  unsigned __int16 v8; // dx
  _ERESOURCE *v9; // r12
  char v10; // bp
  char v12; // r13
  int v13; // ecx
  _IO_STACK_LOCATION *v14; // rax
  unsigned int v15; // edx
  unsigned int v16; // ebp
  int v17; // eax
  PFILE_OBJECT FileObject; // rcx
  __int64 v19; // rdx
  char v20; // r14
  __int64 v21; // rdi
  ULONG *p_Flags; // rbp
  _MDL *v23; // rax
  void *v24; // r8
  bool v25; // zf
  __int64 v26; // r8
  unsigned int v27; // eax
  ERESOURCE_THREAD v28; // rdx
  _ERESOURCE *v29; // rcx
  NTSTATUS v30; // eax
  unsigned int v31; // eax
  __int64 v33; // r8
  __int64 v34; // rcx
  PMDL MdlAddress; // rcx
  PVOID MappedSystemVa; // rax
  NTSTATUS Status; // eax
  int v38; // r13d
  char *v39; // rcx
  void *v40; // r8
  char *v41; // [rsp+38h] [rbp-120h] BYREF
  ERESOURCE_THREAD ResourceThreadId; // [rsp+40h] [rbp-118h]
  _MDL TargetMdl[4]; // [rsp+50h] [rbp-108h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v4 = a1 + 384;
  v5 = *(_QWORD *)(a3 + 32);
  v7 = *(_QWORD *)(a3 + 48);
  v8 = 0;
  v9 = *(_ERESOURCE **)(a3 + 40);
  v10 = 0;
  v41 = 0LL;
  v12 = 1;
  ResourceThreadId = v7;
  if ( v5 )
  {
    v10 = 1;
    if ( CurrentStackLocation->MajorFunction == 3 )
    {
      Status = a2->IoStatus.Status;
      if ( (unsigned int)Status <= 0x40000009 || Status >= 1073741836 )
      {
        v38 = NtfsCopyAlignedMdlDataForRead(v5);
        if ( v38 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v38 < 0xFFFFFFED
            && v38 != -1073741802
            && v38 != -1073741807
            && (unsigned int)(v38 + 2147483643) > 1
            && v38 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v38, 0xC3BF3u);
          }
          a2->IoStatus.Status = v38;
        }
        v12 = 1;
      }
    }
    a2->MdlAddress = *(PMDL *)(*(_QWORD *)(a3 + 32) + 16LL);
    a2->UserBuffer = *(PVOID *)(*(_QWORD *)(a3 + 32) + 24LL);
    NtfsCleanupAlignedMdlContext((__int64 *)(a3 + 32));
    v8 = 0;
  }
  v13 = a2->IoStatus.Status;
  if ( v13 >= 1073741836 || (unsigned int)v13 <= 0x40000009 )
  {
    if ( !v10 )
    {
      memset(TargetMdl, 0, 0xB8uLL);
      v14 = a2->Tail.Overlay.CurrentStackLocation;
      if ( v14->MajorFunction == 3 )
      {
        v15 = *(_DWORD *)(a3 + 56);
        v16 = -*(_DWORD *)&v14->DeviceObject[2].StackSize & (*(_DWORD *)&v14->DeviceObject[2].StackSize + v15 - 1);
        if ( v16 > v15 )
        {
          MdlAddress = a2->MdlAddress;
          *(_DWORD *)&TargetMdl[0].Size = 176;
          *(_QWORD *)&TargetMdl[0].ByteCount = 0x10000LL;
          TargetMdl[0].StartVa = 0LL;
          IoBuildPartialMdl(
            MdlAddress,
            TargetMdl,
            (char *)MdlAddress->StartVa + v15 + MdlAddress->ByteOffset,
            v16 - v15);
          if ( (TargetMdl[0].MdlFlags & 5) != 0 )
          {
            MappedSystemVa = TargetMdl[0].MappedSystemVa;
          }
          else
          {
            MappedSystemVa = MmMapLockedPagesSpecifyCache(TargetMdl, 0, MmCached, 0LL, 0, 0x40000010u);
          }
          if ( !MappedSystemVa )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0xC03B9u);
            }
            a2->IoStatus.Status = STATUS_INSUFFICIENT_RESOURCES;
            goto LABEL_16;
          }
          memset(MappedSystemVa, 0, v16 - *(_DWORD *)(a3 + 56));
          if ( (TargetMdl[0].MdlFlags & 0x20) != 0 )
          {
            MmUnmapLockedPages(TargetMdl[0].MappedSystemVa, TargetMdl);
          }
        }
      }
      v8 = 0;
    }
    a2->IoStatus.Information = *(unsigned int *)(a3 + 56);
    v17 = *(_DWORD *)a3;
    if ( (*(_DWORD *)a3 & 2) == 0 )
    {
      FileObject = CurrentStackLocation->FileObject;
      if ( FileObject )
      {
        if ( CurrentStackLocation->MajorFunction == 3 )
        {
          if ( (v17 & 0x800) != 0 )
          {
            v19 = *(_QWORD *)(a3 + 72);
            if ( v19 )
            {
              if ( (*(_WORD *)(v19 + 4) & 1) == 0 )
              {
                _InterlockedOr16((volatile signed __int16 *)(v19 + 4), 1u);
              }
            }
          }
          FileObject->Flags |= 0x80000u;
        }
        else
        {
          v33 = *(_QWORD *)(a3 + 72);
          if ( v33 )
          {
            if ( (v17 & 0x800) != 0 )
            {
              v8 = 1;
            }
            if ( (v17 & 0x200) != 0 )
            {
              v8 |= 2u;
            }
            if ( (v17 & 0x400) != 0 )
            {
              v8 |= 4u;
            }
            if ( (v8 & *(_WORD *)(v33 + 4)) != v8 )
            {
              _InterlockedOr16((volatile signed __int16 *)(v33 + 4), v8);
            }
          }
          FileObject->Flags |= 0x1000u;
        }
      }
    }
LABEL_16:
    v20 = 0;
    goto LABEL_17;
  }
  if ( (*(_DWORD *)a3 & 0x42) != 0 || v13 != -2147483626 && FsRtlIsTotalDeviceFailure(v13) )
  {
    if ( (*(_DWORD *)a3 & 2) == 0 || a2->IoStatus.Status != STATUS_INSUFFICIENT_RESOURCES )
    {
      goto LABEL_16;
    }
    v20 = 0;
    if ( CurrentStackLocation->MajorFunction == 3 )
    {
      ++NtfsFailedHandedOffPagingReads;
    }
  }
  else
  {
    if ( !a2->AssociatedIrp.IrpCount )
    {
      NtfsIoFailurePostFileObjectError(v4, a2, *(_QWORD *)(a3 + 88), 0LL, 0LL, a2->IoStatus.Status);
    }
    NtfsInitializeIrpContextInternal(a2, 1, 0, (__int64 *)&v41);
    v39 = v41;
    if ( !v41 )
    {
      goto LABEL_16;
    }
    *((_QWORD *)v41 + 25) = a3;
    v12 = 0;
    *((_QWORD *)v39 + 63) = *(_QWORD *)(a3 + 88);
    v20 = (*(_DWORD *)a3 & 0x20) != 0;
    *((_DWORD *)v39 + 3) = *((_DWORD *)v39 + 3) & 0x7FFFFFEF | 0x10;
  }
LABEL_17:
  if ( (*(_DWORD *)a3 & 0x40) != 0 )
  {
    KeSetEvent((PRKEVENT)(a3 + 8), 1, 0);
    return 3221225494LL;
  }
  v21 = *(_QWORD *)(a3 + 64);
  if ( v21 )
  {
    if ( v41 )
    {
      p_Flags = (ULONG *)*((_QWORD *)v41 + 12);
    }
    else
    {
      p_Flags = &a2->Tail.Overlay.CurrentStackLocation->DeviceObject[1].Flags;
    }
    if ( *(_QWORD *)(v21 + 48) )
    {
      a2->MdlAddress->ByteCount = *(_DWORD *)(v21 + 40);
      NtfsDeleteMdlAndBuffer((__int64)p_Flags, a2->MdlAddress, *(void **)(v21 + 32));
    }
    else if ( *(_QWORD *)(v21 + 32) && !NtfsFreeReservedBuffer((__int64)p_Flags, *(_QWORD *)(v21 + 32)) )
    {
      ExFreePoolWithTag(v40, 0);
    }
    v23 = *(_MDL **)(v21 + 48);
    if ( v23 )
    {
      a2->MdlAddress = v23;
      a2->UserBuffer = *(PVOID *)(v21 + 56);
    }
    v24 = *(void **)(v21 + 96);
    if ( v24 )
    {
      NtfsDeleteMdlAndBuffer((__int64)p_Flags, 0LL, v24);
    }
    v25 = *(_DWORD *)(v21 + 88) == 8;
    *(_QWORD *)(v21 + 48) = 0LL;
    *(_QWORD *)(v21 + 56) = 0LL;
    *(_QWORD *)(v21 + 32) = 0LL;
    *(_QWORD *)(v21 + 96) = 0LL;
    *(_DWORD *)(v21 + 40) = 0;
    if ( !v25 )
    {
      ExFreePoolWithTag(*(PVOID *)(v21 + 80), 0);
    }
    if ( (*(_DWORD *)(v21 + 112) & 3) != 0 )
    {
      NtfsReleaseRangeInternal((int *)(v21 + 112));
    }
    v26 = *(_QWORD *)(a3 + 64);
    v27 = *(_DWORD *)(v26 - 8);
    if ( v27 >= NtfsNumberProcessors )
    {
      v27 %= (unsigned int)NtfsNumberProcessors;
    }
    ExFreeToNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)(NtfsCompressCtxLookasideList + ((unsigned __int64)v27 << 7)),
      (PVOID)(v26 - 8));
    *(_QWORD *)(a3 + 64) = 0LL;
  }
  if ( v9 )
  {
    if ( (*(_DWORD *)a3 & 0x10000) == 0 )
    {
      v28 = ResourceThreadId;
      v29 = v9;
LABEL_37:
      ExReleaseResourceForThreadLite(v29, v28);
      goto LABEL_38;
    }
    v34 = *(_QWORD *)(a3 + 72);
    *(_DWORD *)a3 &= ~0x10000u;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v34 + 344), 0xFFFFFFFF) == 1 )
    {
      v29 = (_ERESOURCE *)(v34 + 240);
      v28 = (unsigned __int64)v29 | 3;
      goto LABEL_37;
    }
  }
LABEL_38:
  if ( (*(_DWORD *)a3 & 0x1000) != 0 )
  {
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(v4 + 11864) + 32LL));
  }
  if ( !v12 )
  {
    NtfsPostRequest(v41, a2, 0, v20);
    return 3221225494LL;
  }
  v30 = a2->IoStatus.Status;
  if ( (v30 >= 1073741836 || (unsigned int)v30 <= 0x40000009) && *(_BYTE *)(v4 + 10560) )
  {
    NtfsIoPerfCollectReadWriteData(v4, a2, a3);
  }
  v31 = *(_DWORD *)(a3 - 8);
  if ( v31 >= NtfsNumberProcessors )
  {
    v31 %= (unsigned int)NtfsNumberProcessors;
  }
  ExFreeToNPagedLookasideList(
    (PNPAGED_LOOKASIDE_LIST)(NtfsIoContextLookasideList + ((unsigned __int64)v31 << 7)),
    (PVOID)(a3 - 8));
  return 0LL;
}
