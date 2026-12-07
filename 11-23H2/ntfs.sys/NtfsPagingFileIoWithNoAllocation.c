/*
 * XREFs of NtfsPagingFileIoWithNoAllocation
 * Callers:
 *     NtfsPagingFileIo
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0ixqzr2_EtwWriteTransfer
 *     McTemplateU0_EtwWriteTransfer
 *     memset
 *     NtfsCallStorageDriver
 *     NtfsDecryptPagingFileBuffer
 *     NtfsEncryptPagingFileBuffer
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsIoFailurePostFileObjectError
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsPostHotFix
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsPagingFileIoWithNoAllocation(
        PIRP Irp,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        SIZE_T NumberOfBytes)
{
  __int64 v6; // rdi
  ULONG v7; // r13d
  __int64 v8; // r15
  __int64 v10; // rax
  int v11; // ebx
  unsigned int v12; // ebx
  __int64 v13; // rax
  __int64 v14; // r12
  PVOID PoolWithTag; // rax
  bool v16; // zf
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  unsigned int v20; // eax
  unsigned int v21; // r13d
  _MDL *v22; // r10
  __int64 v23; // rbx
  ULONG v24; // ebx
  unsigned int v25; // r12d
  char *v26; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  UCHAR MajorFunction; // al
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // r8
  const EVENT_DESCRIPTOR *v32; // rdx
  _IO_STACK_LOCATION *v33; // rax
  UCHAR v34; // bl
  unsigned int v35; // ecx
  unsigned int v36; // eax
  int v37; // ebx
  bool v38; // di
  unsigned int *v39; // rbx
  unsigned int v40; // edx
  NTSTATUS v41; // r8d
  PMDL v42; // rcx
  unsigned __int32 v43; // edx
  char v44; // [rsp+50h] [rbp-B0h]
  unsigned int v45; // [rsp+54h] [rbp-ACh]
  int v46[2]; // [rsp+58h] [rbp-A8h] BYREF
  NTSTATUS Status; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v48; // [rsp+68h] [rbp-98h]
  __int64 v49; // [rsp+70h] [rbp-90h]
  ULONG v50; // [rsp+78h] [rbp-88h]
  IO_STATUS_BLOCK *p_IoStatus; // [rsp+80h] [rbp-80h]
  int v52[2]; // [rsp+88h] [rbp-78h] BYREF
  PMDL SourceMdl; // [rsp+90h] [rbp-70h]
  int v54[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v55; // [rsp+A0h] [rbp-60h]
  __int64 v56; // [rsp+A8h] [rbp-58h]
  IO_STATUS_BLOCK *v57; // [rsp+B0h] [rbp-50h]
  __int64 v58; // [rsp+B8h] [rbp-48h]
  _KEVENT Event; // [rsp+C0h] [rbp-40h] BYREF
  _MDL MemoryDescriptorList[4]; // [rsp+E0h] [rbp-20h] BYREF

  v6 = *(_QWORD *)(a2 + 184);
  v7 = NumberOfBytes;
  v8 = 0LL;
  SourceMdl = Irp->MdlAddress;
  *(_QWORD *)v52 = 0LL;
  *(_QWORD *)v54 = 0LL;
  *(_QWORD *)v46 = a4;
  memset(&Event, 0, sizeof(Event));
  v10 = *(unsigned int *)(v6 + 480);
  v11 = *(_DWORD *)(v6 + 480);
  Status = 0;
  v44 = 0;
  v45 = 0;
  v12 = a4 & v11;
  v13 = (a4 + (unsigned int)NumberOfBytes + v10) >> *(_BYTE *)(v6 + 488);
  v55 = a3;
  v58 = v13;
  v50 = NumberOfBytes;
  v48 = v6;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  memset(MemoryDescriptorList, 0, 0xB8uLL);
  v14 = *(__int64 *)v46 >> *(_BYTE *)(v6 + 488);
  v56 = v14;
  if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 192) >= 0 && Irp->Tail.Overlay.CurrentStackLocation->MajorFunction == 4 )
  {
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, (unsigned int)NumberOfBytes, 'DFtN');
    v8 = (__int64)PoolWithTag;
    if ( PoolWithTag )
    {
      NtfsEncryptPagingFileBuffer(v6, a2, (__int64)Irp, *(__int64 *)v46, 0, NumberOfBytes, 0, (__int64)PoolWithTag);
    }
    else
    {
      v44 = 1;
    }
  }
  v16 = (_DWORD)NumberOfBytes == 0;
  while ( !v16 )
  {
    if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, v14, (LONGLONG *)v54, (LONGLONG *)v52, 0LL, 0LL, 0LL, 0LL) )
    {
      if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x800) != 0 )
      {
        McTemplateU0_EtwWriteTransfer(v17, &deviosup_c2116);
      }
      KeBugCheckEx(0x24u, 0xAE000C084BuLL, v14, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
    }
    v18 = *(_QWORD *)v52;
    v19 = v45;
    v20 = (v52[0] << *(_DWORD *)(v6 + 488)) - v12;
    v21 = v7 - v45;
    v49 = v12 + (*(_QWORD *)v54 << *(_BYTE *)(v6 + 488));
    if ( v14 + *(_QWORD *)v52 < v58 )
    {
      v21 = v20;
    }
    if ( v21 )
    {
      p_IoStatus = &Irp->IoStatus;
      v57 = &Irp->IoStatus;
      while ( 1 )
      {
        v22 = SourceMdl;
        Irp->MdlAddress = SourceMdl;
        v23 = v21;
        if ( v21 > 0x10000 )
        {
          v23 = 0x10000LL;
        }
        if ( v44 )
        {
          v24 = v21;
          if ( v21 > 0x1000 )
          {
            v24 = 4096;
          }
          v25 = v24;
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v6 + 5768));
          v8 = *(_QWORD *)(v6 + 5752);
          NtfsEncryptPagingFileBuffer(v6, a2, (__int64)Irp, *(__int64 *)v46, v45, v24, 1, v8);
          MemoryDescriptorList[0].ByteCount = v24;
          MemoryDescriptorList[0].Next = 0LL;
          MemoryDescriptorList[0].MdlFlags = 0;
          MemoryDescriptorList[0].ByteOffset = v8 & 0xFFF;
          MemoryDescriptorList[0].Size = 8 * (((v24 + (unsigned __int64)(v8 & 0xFFF) + 4095) >> 12) + 6);
          MemoryDescriptorList[0].StartVa = (PVOID)(v8 & 0xFFFFFFFFFFFFF000uLL);
          MmBuildMdlForNonPagedPool(MemoryDescriptorList);
        }
        else
        {
          if ( v8 )
          {
            MemoryDescriptorList[0].Next = 0LL;
            MemoryDescriptorList[0].MdlFlags = 0;
            MemoryDescriptorList[0].ByteCount = v23;
            MemoryDescriptorList[0].StartVa = (PVOID)((v8 + v19) & 0xFFFFFFFFFFFFF000uLL);
            MemoryDescriptorList[0].ByteOffset = ((_WORD)v8 + (_WORD)v19) & 0xFFF;
            MemoryDescriptorList[0].Size = 8 * (((v23 + (((int)v8 + (int)v19) & 0xFFFuLL) + 4095) >> 12) + 6);
            MmBuildMdlForNonPagedPool(MemoryDescriptorList);
          }
          else
          {
            v26 = (char *)Irp->UserBuffer + v19;
            MemoryDescriptorList[0].Size = 184;
            IoBuildPartialMdl(v22, MemoryDescriptorList, v26, v23);
          }
          v25 = v23;
        }
        CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
        Irp->MdlAddress = MemoryDescriptorList;
        MajorFunction = CurrentStackLocation->MajorFunction;
        CurrentStackLocation[-1].Flags |= 2u;
        CurrentStackLocation[-1].MajorFunction = MajorFunction;
        CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = v49;
        CurrentStackLocation[-1].Parameters.Read.Length = v25;
        if ( *(int *)(a2 + 192) < 0 && *(_DWORD *)(a2 + 248) == 128 )
        {
          v29 = *(_QWORD *)(a2 + 488);
          if ( v29 )
          {
            if ( qword_1C00A8260 )
            {
              qword_1C00A8260(v46, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 96LL) + 364LL), v29, Irp);
              if ( CurrentStackLocation[-1].MajorFunction == 4 )
              {
                if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) == 0 )
                {
                  goto LABEL_34;
                }
                v32 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_WRITE_FILE;
              }
              else
              {
                if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) == 0 )
                {
                  goto LABEL_34;
                }
                v32 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_READ_FILE;
              }
              McTemplateK0ixqzr2_EtwWriteTransfer(
                v30,
                v32,
                v31,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 96LL) + 440LL),
                *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL));
            }
          }
        }
LABEL_34:
        v33 = Irp->Tail.Overlay.CurrentStackLocation;
        v33[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&NtfsSimpleCompletionRoutine;
        v33[-1].Context = &Event;
        v33[-1].Control = -32;
        v34 = CurrentStackLocation[-1].MajorFunction;
        NtfsCallStorageDriver(0LL, *(_DEVICE_OBJECT **)(v48 + 224), Irp, v48, a2, NtfsReserveStackStorage, &Status);
        v35 = 0;
        if ( NtfsDiskAccountingEnabled )
        {
          if ( v34 == 4 )
          {
            v36 = v25;
          }
          else
          {
            v36 = 0;
            v35 = v25;
          }
          FsRtlUpdateDiskCounters(v35, v36);
        }
        v37 = Status;
        if ( Status == STATUS_PENDING )
        {
          KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          p_IoStatus = v57;
          v37 = v57->Status;
          Status = v57->Status;
        }
        if ( v37 == -1073741670 )
        {
          ++NtfsFailedHandedOffPagingFileOps;
        }
        if ( v44 )
        {
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v48 + 5768));
          v8 = 0LL;
        }
        if ( p_IoStatus->Status <= -1 || (unsigned int)(p_IoStatus->Status - 1073741834) <= 1 )
        {
          if ( !FsRtlIsTotalDeviceFailure(v37) && v37 != -2147483626 && v37 != -1073741608 )
          {
            NtfsIoFailurePostFileObjectError(v48, Irp, v55, *(LARGE_INTEGER *)v46, v25, v37);
          }
          if ( FsRtlIsTotalDeviceFailure(v37)
            || (*(_DWORD *)(a2 + 496) & 2) != 0
            || CurrentStackLocation[-1].MajorFunction == 3
            || (v38 = (unsigned int)(p_IoStatus->Status - 1073741834) > 1,
                *(_QWORD *)v46 += v45,
                NtfsPostHotFix(Irp, v55, v46, v49, v25),
                *(_QWORD *)v46 -= v45,
                v38) )
          {
            v39 = (unsigned int *)v57;
            Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
            v40 = *v39;
            Irp->MdlAddress = SourceMdl;
            if ( NtfsStatusDebugFlags
              && v40 != 294
              && v40
              && v40 - 298 > 1
              && v40 < 0xFFFFFFED
              && v40 != -1073741608
              && v40 != -1073741802
              && v40 != -1073741807
              && v40 + 2147483643 > 1
              && v40 != 259 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v40, 0xC0940u);
            }
            v41 = *v39;
            goto LABEL_91;
          }
        }
        v6 = v48;
        v19 = v25 + v45;
        v49 += v25;
        v45 += v25;
        v21 -= v25;
        if ( !v21 )
        {
          v18 = *(_QWORD *)v52;
          v14 = v56;
          break;
        }
      }
    }
    v7 = v50;
    v14 += v18;
    v56 = v14;
    v16 = v50 == (_DWORD)v19;
    v12 = 0;
  }
  v42 = SourceMdl;
  Irp->MdlAddress = SourceMdl;
  if ( !Irp->IoStatus.Status )
  {
    if ( *(_QWORD *)(a2 + 488) && Irp->Tail.Overlay.CurrentStackLocation->MajorFunction == 3 && *(int *)(a2 + 192) >= 0 )
    {
      NtfsDecryptPagingFileBuffer(v6, a2, (__int64)v42, *(__int64 *)v46, v7);
    }
    Irp->IoStatus.Information = v7;
  }
  Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  v43 = Irp->IoStatus.Status;
  if ( NtfsStatusDebugFlags
    && v43 != 294
    && v43
    && v43 - 298 > 1
    && v43 < 0xFFFFFFED
    && v43 != -1073741608
    && v43 != -1073741802
    && v43 != -1073741807
    && v43 + 2147483643 > 1
    && v43 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v43, 0xC097Bu);
  }
  v41 = Irp->IoStatus.Status;
LABEL_91:
  NtfsExtendedCompleteRequestInternal(0LL, Irp, v41, Irp != 0LL, v41 >= 0);
  if ( v8 )
  {
    ExFreePoolWithTag((PVOID)v8, 0);
  }
}
