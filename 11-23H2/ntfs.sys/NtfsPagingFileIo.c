/*
 * XREFs of NtfsPagingFileIo
 * Callers:
 *     NtfsFsdRead
 *     NtfsFsdWrite
 *     NtfsPagingFileIoCallout
 * Callees:
 *     _guard_dispatch_icall_nop
 *     FsLibGetOriginatingProcessId
 *     McTemplateK0ixqzr2_EtwWriteTransfer
 *     McTemplateU0_EtwWriteTransfer
 *     NtfsCallStorageDriver
 *     NtfsDecryptPagingFileBuffer
 *     NtfsEncryptPagingFileBuffer
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsIoFailurePostFileObjectError
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsPagingFileIoWithNoAllocation
 */

void __fastcall NtfsPagingFileIo(_IRP *a1, unsigned __int64 a2)
{
  ULONG v4; // esi
  __int64 v5; // rdi
  _MDL *v6; // r14
  __int64 v7; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  __int64 v9; // r12
  _KTHREAD *CurrentThread; // rcx
  unsigned int v11; // edi
  unsigned int v12; // ebx
  _KPROCESS *ThreadProcess; // rax
  __int64 v14; // rdx
  char v15; // cl
  __int64 v16; // rcx
  _IO_STACK_LOCATION *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r8
  _IO_STACK_LOCATION *v20; // rcx
  LARGE_INTEGER v21; // rsi
  int v22; // eax
  _IO_STACK_LOCATION *v23; // rcx
  bool v24; // zf
  char v25; // al
  _IO_STACK_LOCATION *v26; // rbx
  UCHAR MajorFunction; // si
  int v28; // eax
  ULONG64 v29; // rdx
  ULONG64 v30; // rcx
  PVOID PoolWithTag; // rax
  __int64 QuadPart; // r9
  unsigned __int64 v33; // rdx
  PVOID v34; // rsi
  _MDL *Mdl; // rax
  _IO_STACK_LOCATION *v36; // rax
  __int64 v37; // r8
  __int64 v38; // rcx
  __int64 v39; // r8
  const EVENT_DESCRIPTOR *v40; // rdx
  PVOID v41; // rbx
  _MDL *v42; // rbx
  __int64 v43; // rbx
  _IO_STACK_LOCATION *v44; // rax
  _IO_STACK_LOCATION *v45; // rax
  ULONG_PTR v46; // r14
  PIRP AssociatedIrp; // rax
  _IRP *v48; // rdx
  $5F940F69EA830676E291F339BE65BA6D *p_ListEntry; // rax
  $5F940F69EA830676E291F339BE65BA6D **v50; // rcx
  _MDL *v51; // rax
  UCHAR v52; // bl
  __int64 *v53; // rcx
  ULONG64 v54; // rdx
  ULONG64 v55; // rcx
  _MDL *v56; // rdx
  __int64 v57; // r10
  __int64 v58; // rdx
  int v59; // eax
  __int64 v60; // rdx
  char v61; // r8
  __int64 v62; // r9
  __int64 v63; // rcx
  char v64; // al
  char v65; // al
  __int64 v66; // rdx
  int v67; // ecx
  __int64 v68; // r8
  __int64 v69; // rcx
  __int64 v70; // r8
  const EVENT_DESCRIPTOR *v71; // rdx
  __int64 v72; // rcx
  int Status; // ecx
  NTSTATUS v74; // ecx
  _IRP *v75; // r8
  __int64 v76; // rax
  _IRP *v77; // rbx
  __int64 v78; // rax
  _MDL *v79; // rcx
  ULONG WriteOperationCount[2]; // [rsp+20h] [rbp-108h]
  __int128 v81; // [rsp+50h] [rbp-D8h] BYREF
  ULONG v82; // [rsp+60h] [rbp-C8h]
  LONG v83; // [rsp+64h] [rbp-C4h]
  int v84[2]; // [rsp+68h] [rbp-C0h] BYREF
  PVOID P; // [rsp+70h] [rbp-B8h]
  __int64 v86; // [rsp+78h] [rbp-B0h]
  int v87[2]; // [rsp+80h] [rbp-A8h] BYREF
  LARGE_INTEGER v88; // [rsp+88h] [rbp-A0h]
  ULONG_PTR BugCheckParameter2; // [rsp+90h] [rbp-98h]
  ULONG_PTR v90; // [rsp+98h] [rbp-90h] BYREF
  PMDL MdlAddress; // [rsp+A0h] [rbp-88h]
  _KEVENT Event; // [rsp+A8h] [rbp-80h] BYREF
  __int64 v93; // [rsp+C0h] [rbp-68h]
  HANDLE OriginatingProcessId; // [rsp+C8h] [rbp-60h]
  __int64 v95; // [rsp+D0h] [rbp-58h]
  __int64 v96; // [rsp+D8h] [rbp-50h]
  __int64 v97; // [rsp+E0h] [rbp-48h]
  ULONG_PTR v98; // [rsp+E8h] [rbp-40h]
  _IO_STACK_LOCATION *Length; // [rsp+130h] [rbp+8h] BYREF
  _MDL *v100; // [rsp+138h] [rbp+10h] BYREF
  _IO_STACK_LOCATION *v101; // [rsp+140h] [rbp+18h]
  LARGE_INTEGER ByteOffset; // [rsp+148h] [rbp+20h] BYREF

  v4 = 0;
  v90 = 0LL;
  *(_QWORD *)v84 = 0LL;
  *(_QWORD *)v87 = 0LL;
  v101 = *(_IO_STACK_LOCATION **)(a2 + 184);
  v5 = (__int64)v101;
  v6 = 0LL;
  v100 = 0LL;
  MdlAddress = a1->MdlAddress;
  v81 = 0LL;
  v7 = 0LL;
  v86 = 0LL;
  memset(&Event, 0, sizeof(Event));
  v93 = 0LL;
  P = 0LL;
  *(_DWORD *)(*(_QWORD *)&v101[3].Parameters.CreatePipe.Parameters->InboundQuota + 48LL) &= ~2u;
  CurrentStackLocation = a1->Tail.Overlay.CurrentStackLocation;
  Length = CurrentStackLocation;
  ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
  v9 = CurrentStackLocation->Parameters.Read.Length;
  if ( !(_DWORD)v9 )
  {
    CurrentStackLocation->Control |= 1u;
    NtfsExtendedCompleteRequestInternal(0LL, a1, 0, a1 != 0LL, 1);
    return;
  }
  OriginatingProcessId = FsLibGetOriginatingProcessId(a1);
  if ( NtfsDiskAccountingEnabled )
  {
    CurrentThread = KeGetCurrentThread();
    LOBYTE(v6) = Length->MajorFunction == 4;
    LOBYTE(v4) = Length->MajorFunction != 4;
    v11 = 0;
    if ( Length->MajorFunction == 4 )
    {
      v11 = v9;
    }
    v12 = v9;
    if ( Length->MajorFunction == 4 )
    {
      v12 = 0;
    }
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, v12, v11, v4, (ULONG)v6, 0);
    v6 = v100;
    v7 = v86;
    v5 = (__int64)v101;
    v4 = 0;
  }
  v14 = *(unsigned int *)(v5 + 480);
  LODWORD(Length) = ByteOffset.LowPart & *(_DWORD *)(v5 + 480);
  v97 = v9;
  v15 = *(_BYTE *)(v5 + 488);
  v96 = (ByteOffset.QuadPart + v9 + v14) >> v15;
  BugCheckParameter2 = ByteOffset.QuadPart >> v15;
  if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(
          a2 + 384,
          ByteOffset.QuadPart >> v15,
          (LONGLONG *)v87,
          (LONGLONG *)v84,
          0LL,
          0LL,
          0LL,
          0LL) )
  {
    if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x800) != 0 )
    {
      McTemplateU0_EtwWriteTransfer(v16, &deviosup_c2582);
    }
    KeBugCheckEx(0x24u, 0xAF000C0A1DuLL, BugCheckParameter2, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
  }
  v88.QuadPart = (unsigned int)Length + (*(_QWORD *)v87 << *(_BYTE *)(v5 + 488));
  a1->IoStatus.Status = 0;
  a1->IoStatus.Information = v9;
  v101 = a1->Tail.Overlay.CurrentStackLocation;
  if ( IoGetTopLevelIrp() && *(_QWORD *)&IoGetTopLevelIrp()->Flags )
  {
    v7 = 2LL;
  }
  if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 192) >= 0 )
  {
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    LODWORD(v93) = v7;
    v17 = v101;
    if ( v101->MajorFunction == 4 )
    {
      PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v9, 'DFtN');
      P = PoolWithTag;
      QuadPart = ByteOffset.QuadPart;
      v33 = a2;
      if ( !PoolWithTag )
      {
        goto LABEL_42;
      }
      NtfsEncryptPagingFileBuffer(v5, a2, (__int64)a1, ByteOffset.QuadPart, 0, v9, 0, (__int64)PoolWithTag);
      v17 = v101;
    }
  }
  else
  {
    v17 = v101;
  }
  v18 = *(_QWORD *)v84;
  v19 = v96;
  if ( (__int64)(*(_QWORD *)v84 + BugCheckParameter2) >= v96 )
  {
    if ( !*(_QWORD *)(a2 + 488) || v17->MajorFunction != 4 || *(int *)(a2 + 192) < 0 )
    {
LABEL_14:
      v20 = v101;
      v21 = v88;
      v101->Parameters.Read.ByteOffset = v88;
      v20->Parameters.Create.Options = ByteOffset.LowPart;
      if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 192) >= 0 )
      {
        v36 = a1->Tail.Overlay.CurrentStackLocation;
        v36[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)NtfsSyncPagingFileCompletionRoutine;
        v36[-1].Context = &Event;
        v36[-1].Control = -32;
      }
      else
      {
        LODWORD(Length) = (_DWORD)OriginatingProcessId;
        if ( (int)IoSetGenericIrpExtension((__int64)a1, (__int64)&Length, 4LL, 0LL) >= 0 )
        {
          v7 |= 4uLL;
        }
        v22 = *(_DWORD *)(v5 + 4);
        v23 = a1->Tail.Overlay.CurrentStackLocation;
        v23[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)NtfsPagingFileCompletionRoutine;
        v23[-1].Context = (PVOID)v7;
        v24 = (v22 & 0x40) == 0;
        v25 = 0;
        if ( v24 )
        {
          v25 = 64;
        }
        v23[-1].Control = v25 | 0xA0;
      }
      v26 = a1->Tail.Overlay.CurrentStackLocation;
      v26[-1].Flags |= 2u;
      v26[-1].MajorFunction = a1->Tail.Overlay.CurrentStackLocation->MajorFunction;
      v26[-1].Parameters.Read.Length = v9;
      v26[-1].Parameters.Read.ByteOffset = v21;
      MajorFunction = v26[-1].MajorFunction;
      v28 = *(_DWORD *)(a2 + 192);
      if ( v28 >= 0 )
      {
        goto LABEL_21;
      }
      if ( *(_DWORD *)(a2 + 248) != 128 )
      {
        goto LABEL_21;
      }
      v37 = *(_QWORD *)(a2 + 488);
      if ( !v37 )
      {
        goto LABEL_21;
      }
      if ( (v28 & 0x6000000) != 0
        && ((v28 & 0x2000000) == 0 || *(_QWORD *)(a2 + 616) <= ByteOffset.QuadPart)
        && ((v28 & 0x4000000) == 0 || *(_QWORD *)(a2 + 616) > ByteOffset.QuadPart) )
      {
        goto LABEL_21;
      }
      if ( !qword_1C00A8260 )
      {
        goto LABEL_21;
      }
      qword_1C00A8260(&ByteOffset, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 96LL) + 364LL), v37, a1);
      if ( v26[-1].MajorFunction == 4 )
      {
        if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) != 0 )
        {
          v40 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_WRITE_FILE;
LABEL_62:
          McTemplateK0ixqzr2_EtwWriteTransfer(
            v38,
            v40,
            v39,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 96LL) + 440LL),
            *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL));
        }
      }
      else if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) != 0 )
      {
        v40 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_READ_FILE;
        goto LABEL_62;
      }
LABEL_21:
      a1->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      NtfsCallStorageDriver(0LL, *(_DEVICE_OBJECT **)(v5 + 224), a1, v5, a2, NtfsReserveStackStorage, 0LL);
      if ( NtfsDiskAccountingEnabled )
      {
        v29 = 0LL;
        if ( MajorFunction == 4 )
        {
          v29 = (unsigned int)v9;
        }
        v30 = (unsigned int)v9;
        if ( MajorFunction == 4 )
        {
          v30 = 0LL;
        }
        FsRtlUpdateDiskCounters(v30, v29);
      }
      if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 192) >= 0 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        v41 = P;
        if ( P )
        {
          IoFreeMdl(v6);
          ExFreePoolWithTag(v41, 0);
          v42 = MdlAddress;
        }
        else
        {
          v42 = MdlAddress;
          NtfsDecryptPagingFileBuffer(v5, a2, MdlAddress, ByteOffset.QuadPart, v9);
        }
        a1->MdlAddress = v42;
        IofCompleteRequest(a1, 1);
      }
      return;
    }
    v34 = P;
    Mdl = IoAllocateMdl(P, v9, 0, 0, 0LL);
    v6 = Mdl;
    if ( Mdl )
    {
      MmBuildMdlForNonPagedPool(Mdl);
      a1->MdlAddress = v6;
      goto LABEL_14;
    }
    ExFreePoolWithTag(v34, 0);
    QuadPart = ByteOffset.QuadPart;
    v33 = a2;
LABEL_42:
    WriteOperationCount[0] = v9;
    NtfsPagingFileIoWithNoAllocation(a1, v33, (__int64)OriginatingProcessId, QuadPart, *(SIZE_T *)WriteOperationCount);
    return;
  }
  LODWORD(v100) = (_DWORD)OriginatingProcessId;
  *((_QWORD *)&v81 + 1) = &v81;
  *(_QWORD *)&v81 = &v81;
  v83 = 0;
  v43 = v7 | 1;
  v86 = v43;
  if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 192) >= 0 )
  {
    a1->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    v44 = a1->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&v44[-1].MajorFunction = *(_OWORD *)&v44->MajorFunction;
    *(_OWORD *)&v44[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v44->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&v44[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v44->Parameters.SetQuota + 6);
    v44[-1].FileObject = v44->FileObject;
    v44[-1].Control = 0;
    v45 = a1->Tail.Overlay.CurrentStackLocation;
    v45[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)NtfsSimpleCompletionRoutine;
    v45[-1].Context = &Event;
    v45[-1].Control = 0;
    v45[-1].Control = 64;
    v45[-1].Control = -64;
    v45[-1].Control = -32;
    --a1->CurrentLocation;
    --a1->Tail.Overlay.CurrentStackLocation;
    v18 = *(_QWORD *)v84;
  }
  v46 = BugCheckParameter2;
  while ( 1 )
  {
    v95 = v43;
    LODWORD(Length) = ((_DWORD)v18 << *(_DWORD *)(v5 + 488)) - (_DWORD)Length;
    if ( (__int64)(v46 + v18) >= v19 )
    {
      LODWORD(Length) = v9 - v4;
    }
    AssociatedIrp = IoMakeAssociatedIrpEx(
                      a1,
                      a1->Tail.Overlay.CurrentStackLocation->DeviceObject,
                      *(_BYTE *)(*(_QWORD *)(v5 + 224) + 76LL) + 1);
    v48 = AssociatedIrp;
    v86 = (__int64)AssociatedIrp;
    if ( !AssociatedIrp )
    {
      break;
    }
    p_ListEntry = ($5F940F69EA830676E291F339BE65BA6D *)&AssociatedIrp->Tail.Overlay.ListEntry;
    v50 = ($5F940F69EA830676E291F339BE65BA6D **)*((_QWORD *)&v81 + 1);
    if ( **((__int128 ***)&v81 + 1) != &v81 )
    {
LABEL_141:
      __fastfail(3u);
    }
    p_ListEntry->ListEntry.Flink = (_LIST_ENTRY *)&v81;
    p_ListEntry->ListEntry.Blink = (_LIST_ENTRY *)v50;
    *v50 = p_ListEntry;
    *((_QWORD *)&v81 + 1) = p_ListEntry;
    if ( *(_QWORD *)(a2 + 488) && v101->MajorFunction == 4 && *(int *)(a2 + 192) >= 0 )
    {
      v51 = IoAllocateMdl((char *)P + v4, (ULONG)Length, 0, 0, v48);
      if ( !v51 )
      {
        break;
      }
      MmBuildMdlForNonPagedPool(v51);
    }
    else
    {
      v56 = IoAllocateMdl((char *)a1->UserBuffer + v4, (ULONG)Length, 0, 0, v48);
      if ( !v56 )
      {
        break;
      }
      IoBuildPartialMdl(a1->MdlAddress, v56, (char *)a1->UserBuffer + v4, (ULONG)Length);
    }
    v90 = v46 << *(_BYTE *)(v5 + 488);
    ++v83;
    v57 = v86;
    --*(_BYTE *)(v86 + 67);
    v58 = *(_QWORD *)(v57 + 184) - 72LL;
    *(_QWORD *)(v57 + 184) = v58;
    *(_BYTE *)v58 = a1->Tail.Overlay.CurrentStackLocation->MajorFunction;
    *(_QWORD *)(v58 + 48) = a1->Tail.Overlay.CurrentStackLocation->FileObject;
    *(_QWORD *)(v58 + 40) = a1->Tail.Overlay.CurrentStackLocation->DeviceObject;
    *(_DWORD *)(v58 + 8) = (_DWORD)Length;
    *(LARGE_INTEGER *)(v58 + 24) = v88;
    *(_DWORD *)(v58 + 16) = v90;
    v59 = IoSetGenericIrpExtension(v57, (__int64)&v100, 4LL, 0LL);
    v60 = v43;
    if ( v59 >= 0 )
    {
      v60 = v43 | 4;
      v95 = v43 | 4;
    }
    if ( (*(_DWORD *)(v5 + 4) & 0x40) != 0 )
    {
      LODWORD(v101) = 0;
      v61 = 0;
    }
    else
    {
      LODWORD(v101) = 1;
      v61 = 1;
    }
    v62 = v86;
    v63 = *(_QWORD *)(v86 + 184);
    *(_QWORD *)(v63 - 16) = NtfsPagingFileCompletionRoutine;
    *(_QWORD *)(v63 - 8) = v60;
    *(_BYTE *)(v63 - 69) = 0;
    v64 = 0;
    if ( v61 )
    {
      *(_BYTE *)(v63 - 69) = 64;
      v64 = 64;
    }
    v65 = v64 | 0x80;
    *(_BYTE *)(v63 - 69) = v65;
    *(_BYTE *)(v63 - 69) = v65 | 0x20;
    v66 = *(_QWORD *)(v62 + 184) - 72LL;
    v101 = (_IO_STACK_LOCATION *)v66;
    *(_BYTE *)v66 = a1->Tail.Overlay.CurrentStackLocation->MajorFunction;
    *(_DWORD *)(v66 + 8) = (_DWORD)Length;
    *(LARGE_INTEGER *)(v66 + 24) = v88;
    *(_BYTE *)(v66 + 2) |= 2u;
    v67 = *(_DWORD *)(a2 + 192);
    if ( v67 < 0 && *(_DWORD *)(a2 + 248) == 128 )
    {
      v68 = *(_QWORD *)(a2 + 488);
      if ( v68 )
      {
        if ( (v67 & 0x6000000) == 0
          || (v67 & 0x2000000) != 0 && *(_QWORD *)(a2 + 616) > ByteOffset.QuadPart
          || (v67 & 0x4000000) != 0 && *(_QWORD *)(a2 + 616) <= ByteOffset.QuadPart )
        {
          if ( qword_1C00A8260 )
          {
            qword_1C00A8260(&v90, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 96LL) + 364LL), v68, v62);
            if ( v101->MajorFunction == 4 )
            {
              if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) == 0 )
              {
                goto LABEL_120;
              }
              v71 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_WRITE_FILE;
            }
            else
            {
              if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) == 0 )
              {
                goto LABEL_120;
              }
              v71 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_READ_FILE;
            }
            McTemplateK0ixqzr2_EtwWriteTransfer(
              v69,
              v71,
              v70,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 96LL) + 440LL),
              *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL));
          }
        }
      }
    }
LABEL_120:
    v4 += (unsigned int)Length;
    v82 = v4;
    LODWORD(Length) = 0;
    v46 += *(_QWORD *)v84;
    v98 = v46;
    if ( v4 == (_DWORD)v9 )
    {
      goto LABEL_83;
    }
    if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, v46, (LONGLONG *)v87, (LONGLONG *)v84, 0LL, 0LL, 0LL, 0LL) )
    {
      if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x800) != 0 )
      {
        McTemplateU0_EtwWriteTransfer(v72, &deviosup_c3138);
      }
      KeBugCheckEx(0x24u, 0xB0000C0C49uLL, v46, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
    }
    v88.QuadPart = *(_QWORD *)v87 << *(_BYTE *)(v5 + 488);
    v18 = *(_QWORD *)v84;
    v19 = v96;
  }
  v4 = 0;
  v82 = 0;
LABEL_83:
  if ( v4 != (_DWORD)v9 )
  {
    WriteOperationCount[0] = v9;
    NtfsPagingFileIoWithNoAllocation(
      a1,
      a2,
      (__int64)OriginatingProcessId,
      ByteOffset.QuadPart,
      *(SIZE_T *)WriteOperationCount);
    goto LABEL_137;
  }
  a1->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  a1->AssociatedIrp.IrpCount = v83;
  v52 = a1->Tail.Overlay.CurrentStackLocation->MajorFunction;
  while ( 1 )
  {
    v53 = (__int64 *)v81;
    if ( (__int128 *)v81 == &v81 )
    {
      break;
    }
    v75 = (_IRP *)(v81 - 168);
    v76 = *(_QWORD *)v81;
    if ( *(__int128 **)(v81 + 8) != &v81 || *(_QWORD *)(v76 + 8) != (_QWORD)v81 )
    {
      goto LABEL_141;
    }
    *(_QWORD *)&v81 = *(_QWORD *)v81;
    *(_QWORD *)(v76 + 8) = &v81;
    NtfsCallStorageDriver(0LL, *(_DEVICE_OBJECT **)(v5 + 224), v75, v5, a2, NtfsReserveStackStorage, 0LL);
  }
  if ( NtfsDiskAccountingEnabled )
  {
    v54 = 0LL;
    if ( v52 == 4 )
    {
      v54 = (unsigned int)v9;
    }
    v55 = (unsigned int)v9;
    if ( v52 == 4 )
    {
      v55 = 0LL;
    }
    FsRtlUpdateDiskCounters(v55, v54);
    v53 = (__int64 *)v81;
  }
  if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 192) >= 0 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    else
    {
      NtfsDecryptPagingFileBuffer(v5, a2, MdlAddress, ByteOffset.QuadPart, v9);
    }
    Status = a1->IoStatus.Status;
    if ( (Status <= -1 || (unsigned int)(Status - 1073741834) <= 1) && !FsRtlIsTotalDeviceFailure(Status) )
    {
      v74 = a1->IoStatus.Status;
      if ( v74 != STATUS_VERIFY_REQUIRED && v74 != STATUS_CANT_WAIT && a1->CurrentLocation <= a1->StackCount )
      {
        NtfsIoFailurePostFileObjectError(v5, a1, (__int64)OriginatingProcessId, 0LL, v97, v74);
      }
    }
    IofCompleteRequest(a1, 1);
LABEL_137:
    v53 = (__int64 *)v81;
  }
  while ( v53 != (__int64 *)&v81 )
  {
    v77 = (_IRP *)(v53 - 21);
    v78 = *v53;
    if ( (__int128 *)v53[1] != &v81 || *(__int64 **)(v78 + 8) != v53 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)&v81 = *v53;
    *(_QWORD *)(v78 + 8) = &v81;
    v79 = v77->MdlAddress;
    if ( v79 )
    {
      IoFreeMdl(v79);
      v77->MdlAddress = 0LL;
    }
    IoFreeIrp(v77);
    v53 = (__int64 *)v81;
  }
}
