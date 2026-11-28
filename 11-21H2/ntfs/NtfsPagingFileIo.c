/*
 * XREFs of NtfsPagingFileIo @ 0x1C0036730
 * Callers:
 *     NtfsFsdRead @ 0x1C0013E80 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C001FB60 (NtfsFsdWrite.c)
 *     NtfsPagingFileIoCallout @ 0x1C004E800 (NtfsPagingFileIoCallout.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C0005ED0 (NtfsCallStorageDriver.c)
 *     FsLibGetOriginatingProcessId @ 0x1C0009F90 (FsLibGetOriginatingProcessId.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A0E0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x1C003C086 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateK0ixqzr2_EtwWriteTransfer @ 0x1C004B9D8 (McTemplateK0ixqzr2_EtwWriteTransfer.c)
 *     NtfsDecryptPagingFileBuffer @ 0x1C004D618 (NtfsDecryptPagingFileBuffer.c)
 *     NtfsEncryptPagingFileBuffer @ 0x1C004D86C (NtfsEncryptPagingFileBuffer.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C004E81C (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsIoFailurePostFileObjectError @ 0x1C005E1D4 (NtfsIoFailurePostFileObjectError.c)
 */

void __fastcall NtfsPagingFileIo(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // esi
  __int64 v7; // rdi
  struct _MDL *v8; // r14
  __int64 v9; // rbx
  __int64 v10; // rcx
  SIZE_T v11; // r12
  struct _KTHREAD *CurrentThread; // rcx
  unsigned int v13; // edi
  unsigned int v14; // ebx
  PEPROCESS ThreadProcess; // rax
  __int64 v16; // r8
  char v17; // cl
  __int64 v18; // rcx
  _BYTE *v19; // rcx
  PVOID PoolWithTag; // rax
  int v21; // edx
  __int64 v22; // rdx
  __int64 v23; // r8
  PVOID v24; // rsi
  struct _MDL *Mdl; // rax
  __int64 v26; // rcx
  __int64 v27; // rsi
  __int64 v28; // rax
  int v29; // eax
  __int64 v30; // rcx
  bool v31; // zf
  char v32; // al
  __int64 v33; // rbx
  char v34; // si
  int v35; // ecx
  __int64 v36; // r8
  int v37; // ecx
  int v38; // r8d
  void *v39; // rdx
  __int64 v40; // rdx
  __int64 v41; // rcx
  PVOID v42; // rbx
  __int64 v43; // rbx
  __int64 v44; // rbx
  __int64 v45; // rax
  __int64 v46; // rax
  ULONG_PTR v47; // r14
  __int64 AssociatedIrp; // rax
  _IRP *v49; // rdx
  _QWORD *v50; // rax
  _QWORD *v51; // rcx
  struct _MDL *v52; // rax
  struct _MDL *v53; // rdx
  __int64 v54; // r10
  __int64 v55; // rdx
  int v56; // eax
  __int64 v57; // rcx
  char v58; // dl
  __int64 v59; // r9
  __int64 v60; // rax
  char v61; // cl
  char v62; // cl
  __int64 v63; // rdx
  int v64; // ecx
  __int64 v65; // r8
  int v66; // ecx
  int v67; // r8d
  void *v68; // rdx
  char v69; // bl
  __int64 *v70; // rcx
  __int64 v71; // rdx
  __int64 v72; // rcx
  NTSTATUS v73; // ecx
  int v74; // ecx
  _IRP *v75; // r8
  __int64 v76; // rax
  _IRP *v77; // rbx
  __int64 v78; // rax
  struct _MDL *v79; // rcx
  __int64 v80; // rcx
  __int128 v81; // [rsp+50h] [rbp-D8h] BYREF
  unsigned int v82; // [rsp+60h] [rbp-C8h]
  int v83; // [rsp+64h] [rbp-C4h]
  int v84[2]; // [rsp+68h] [rbp-C0h] BYREF
  PVOID VirtualAddress; // [rsp+70h] [rbp-B8h]
  __int64 v86; // [rsp+78h] [rbp-B0h]
  int v87[2]; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v88; // [rsp+88h] [rbp-A0h]
  ULONG_PTR BugCheckParameter2; // [rsp+90h] [rbp-98h]
  ULONG_PTR v90; // [rsp+98h] [rbp-90h] BYREF
  __int64 v91; // [rsp+A0h] [rbp-88h]
  struct _KEVENT Event; // [rsp+A8h] [rbp-80h] BYREF
  __int64 v93; // [rsp+C0h] [rbp-68h]
  HANDLE OriginatingProcessId; // [rsp+C8h] [rbp-60h]
  __int64 v95; // [rsp+D0h] [rbp-58h]
  __int64 v96; // [rsp+D8h] [rbp-50h]
  ULONG_PTR v97; // [rsp+E0h] [rbp-48h]
  _BYTE *Length; // [rsp+130h] [rbp+8h] BYREF
  struct _MDL *v99; // [rsp+138h] [rbp+10h] BYREF
  __int64 v100; // [rsp+140h] [rbp+18h]
  __int64 v101; // [rsp+148h] [rbp+20h] BYREF

  v6 = 0;
  v90 = 0LL;
  *(_QWORD *)v84 = 0LL;
  *(_QWORD *)v87 = 0LL;
  v100 = *(_QWORD *)(a2 + 184);
  v7 = v100;
  v8 = 0LL;
  v99 = 0LL;
  v91 = *(_QWORD *)(a1 + 8);
  v81 = 0LL;
  v9 = 0LL;
  v86 = 0LL;
  memset(&Event, 0, sizeof(Event));
  v93 = 0LL;
  VirtualAddress = 0LL;
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v100 + 248) + 16LL) + 48LL) &= ~2u;
  v10 = *(_QWORD *)(a1 + 184);
  Length = (_BYTE *)v10;
  v101 = *(_QWORD *)(v10 + 24);
  v11 = *(unsigned int *)(v10 + 8);
  if ( !(_DWORD)v11 )
  {
    *(_BYTE *)(v10 + 3) |= 1u;
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(0LL, a1, 0, a4, 1);
    return;
  }
  OriginatingProcessId = FsLibGetOriginatingProcessId(a1);
  if ( NtfsDiskAccountingEnabled )
  {
    CurrentThread = KeGetCurrentThread();
    LOBYTE(v8) = *Length == 4;
    LOBYTE(v6) = *Length != 4;
    v13 = 0;
    if ( *Length == 4 )
      v13 = v11;
    v14 = v11;
    if ( *Length == 4 )
      v14 = 0;
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, v14, v13, v6, (_DWORD)v8, 0);
    v8 = v99;
    v9 = v86;
    v7 = v100;
    v6 = 0;
  }
  v16 = *(unsigned int *)(v7 + 480);
  LODWORD(Length) = v101 & *(_DWORD *)(v7 + 480);
  v17 = *(_BYTE *)(v7 + 488);
  v96 = (__int64)(v101 + v11 + v16) >> v17;
  BugCheckParameter2 = v101 >> v17;
  if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, v101 >> v17, (LONGLONG *)v87, (LONGLONG *)v84, 0LL, 0LL, 0LL, 0LL) )
  {
    if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x800) != 0 )
      McTemplateU0_EtwWriteTransfer(v18, &deviosup_c2580);
    KeBugCheckEx(0x24u, 0xAF000C0A1BuLL, BugCheckParameter2, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
  }
  v88 = (unsigned int)Length + (*(_QWORD *)v87 << *(_BYTE *)(v7 + 488));
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = v11;
  v100 = *(_QWORD *)(a1 + 184);
  if ( IoGetTopLevelIrp() && *((_QWORD *)IoGetTopLevelIrp() + 2) )
    v9 = 2LL;
  if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 192) >= 0 )
  {
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    LODWORD(v93) = v9;
    v19 = (_BYTE *)v100;
    if ( *(_BYTE *)v100 == 4 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v11, 0x4446744Eu);
      VirtualAddress = PoolWithTag;
      v21 = a2;
      if ( !PoolWithTag )
      {
LABEL_21:
        NtfsPagingFileIoWithNoAllocation(a1, v21, v11);
        return;
      }
      NtfsEncryptPagingFileBuffer(v7, a2, a1, v101, 0, v11, 0, (__int64)PoolWithTag);
      v19 = (_BYTE *)v100;
    }
  }
  else
  {
    v19 = (_BYTE *)v100;
  }
  v22 = *(_QWORD *)v84;
  v23 = v96;
  if ( (__int64)(*(_QWORD *)v84 + BugCheckParameter2) >= v96 )
  {
    if ( *(_QWORD *)(a2 + 488) && *v19 == 4 && *(int *)(a2 + 192) >= 0 )
    {
      v24 = VirtualAddress;
      Mdl = IoAllocateMdl(VirtualAddress, v11, 0, 0, 0LL);
      v8 = Mdl;
      if ( !Mdl )
      {
        ExFreePoolWithTag(v24, 0);
        v21 = a2;
        goto LABEL_21;
      }
      MmBuildMdlForNonPagedPool(Mdl);
      *(_QWORD *)(a1 + 8) = v8;
    }
    v26 = v100;
    v27 = v88;
    *(_QWORD *)(v100 + 24) = v88;
    *(_DWORD *)(v26 + 16) = v101;
    if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 192) >= 0 )
    {
      v28 = *(_QWORD *)(a1 + 184);
      *(_QWORD *)(v28 - 16) = &NtfsSyncPagingFileCompletionRoutine;
      *(_QWORD *)(v28 - 8) = &Event;
      *(_BYTE *)(v28 - 69) = -32;
    }
    else
    {
      LODWORD(Length) = (_DWORD)OriginatingProcessId;
      if ( (int)IoSetGenericIrpExtension(a1, &Length, 4LL, 0LL) >= 0 )
        v9 |= 4uLL;
      v29 = *(_DWORD *)(v7 + 4);
      v30 = *(_QWORD *)(a1 + 184);
      *(_QWORD *)(v30 - 16) = NtfsPagingFileCompletionRoutine;
      *(_QWORD *)(v30 - 8) = v9;
      v31 = (v29 & 0x40) == 0;
      v32 = 0;
      if ( v31 )
        v32 = 64;
      *(_BYTE *)(v30 - 69) = v32 | 0xA0;
    }
    v33 = *(_QWORD *)(a1 + 184);
    *(_BYTE *)(v33 - 70) |= 2u;
    *(_BYTE *)(v33 - 72) = **(_BYTE **)(a1 + 184);
    *(_DWORD *)(v33 - 64) = v11;
    *(_QWORD *)(v33 - 48) = v27;
    v34 = *(_BYTE *)(v33 - 72);
    v35 = *(_DWORD *)(a2 + 192);
    if ( v35 < 0 && *(_DWORD *)(a2 + 248) == 128 )
    {
      v36 = *(_QWORD *)(a2 + 488);
      if ( v36 )
      {
        if ( (v35 & 0x6000000) == 0
          || (v35 & 0x2000000) != 0 && *(_QWORD *)(a2 + 616) > v101
          || (v35 & 0x4000000) != 0 && *(_QWORD *)(a2 + 616) <= v101 )
        {
          if ( qword_1C00A4278 )
          {
            qword_1C00A4278(&v101, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 96LL) + 364LL), v36, a1);
            if ( *(_BYTE *)(v33 - 72) == 4 )
            {
              if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) != 0 )
              {
                v39 = &EFS_OFFLOADING_WRITE_FILE;
LABEL_53:
                McTemplateK0ixqzr2_EtwWriteTransfer(
                  v37,
                  (_DWORD)v39,
                  v38,
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 96LL) + 440LL),
                  *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL));
              }
            }
            else if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) != 0 )
            {
              v39 = &EFS_OFFLOADING_READ_FILE;
              goto LABEL_53;
            }
          }
        }
      }
    }
    *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
    NtfsCallStorageDriver(0LL, *(_DEVICE_OBJECT **)(v7 + 224), (_IRP *)a1, v7, a2, NtfsReserveStackStorage, 0LL);
    if ( NtfsDiskAccountingEnabled )
    {
      v40 = 0LL;
      if ( v34 == 4 )
        v40 = (unsigned int)v11;
      v41 = (unsigned int)v11;
      if ( v34 == 4 )
        v41 = 0LL;
      FsRtlUpdateDiskCounters(v41, v40);
    }
    if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 192) >= 0 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v42 = VirtualAddress;
      if ( VirtualAddress )
      {
        IoFreeMdl(v8);
        ExFreePoolWithTag(v42, 0);
        v43 = v91;
      }
      else
      {
        v43 = v91;
        NtfsDecryptPagingFileBuffer(v7, a2, v91, v101, v11);
      }
      *(_QWORD *)(a1 + 8) = v43;
      IofCompleteRequest((PIRP)a1, 1);
    }
    return;
  }
  LODWORD(v99) = (_DWORD)OriginatingProcessId;
  *((_QWORD *)&v81 + 1) = &v81;
  *(_QWORD *)&v81 = &v81;
  v83 = 0;
  v44 = v9 | 1;
  v86 = v44;
  if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 192) >= 0 )
  {
    *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
    v45 = *(_QWORD *)(a1 + 184);
    *(_OWORD *)(v45 - 72) = *(_OWORD *)v45;
    *(_OWORD *)(v45 - 56) = *(_OWORD *)(v45 + 16);
    *(_OWORD *)(v45 - 40) = *(_OWORD *)(v45 + 32);
    *(_QWORD *)(v45 - 24) = *(_QWORD *)(v45 + 48);
    *(_BYTE *)(v45 - 69) = 0;
    v46 = *(_QWORD *)(a1 + 184);
    *(_QWORD *)(v46 - 16) = NtfsSimpleCompletionRoutine;
    *(_QWORD *)(v46 - 8) = &Event;
    *(_BYTE *)(v46 - 69) = 0;
    *(_BYTE *)(v46 - 69) = 64;
    *(_BYTE *)(v46 - 69) = -64;
    *(_BYTE *)(v46 - 69) = -32;
    --*(_BYTE *)(a1 + 67);
    *(_QWORD *)(a1 + 184) -= 72LL;
    v22 = *(_QWORD *)v84;
  }
  v47 = BugCheckParameter2;
  while ( 1 )
  {
    v95 = v44;
    LODWORD(Length) = ((_DWORD)v22 << *(_DWORD *)(v7 + 488)) - (_DWORD)Length;
    if ( (__int64)(v47 + v22) >= v23 )
      LODWORD(Length) = v11 - v6;
    LOBYTE(v23) = *(_BYTE *)(*(_QWORD *)(v7 + 224) + 76LL) + 1;
    AssociatedIrp = IoMakeAssociatedIrpEx(a1, *(_QWORD *)(*(_QWORD *)(a1 + 184) + 40LL), v23);
    v49 = (_IRP *)AssociatedIrp;
    v86 = AssociatedIrp;
    if ( !AssociatedIrp )
      break;
    v50 = (_QWORD *)(AssociatedIrp + 168);
    v51 = (_QWORD *)*((_QWORD *)&v81 + 1);
    if ( **((__int128 ***)&v81 + 1) != &v81 )
      __fastfail(3u);
    *v50 = &v81;
    v50[1] = v51;
    *v51 = v50;
    *((_QWORD *)&v81 + 1) = v50;
    if ( *(_QWORD *)(a2 + 488) && *(_BYTE *)v100 == 4 && *(int *)(a2 + 192) >= 0 )
    {
      v52 = IoAllocateMdl((char *)VirtualAddress + v6, (ULONG)Length, 0, 0, v49);
      if ( !v52 )
        break;
      MmBuildMdlForNonPagedPool(v52);
    }
    else
    {
      v53 = IoAllocateMdl((PVOID)(*(_QWORD *)(a1 + 112) + v6), (ULONG)Length, 0, 0, v49);
      if ( !v53 )
        break;
      IoBuildPartialMdl(*(PMDL *)(a1 + 8), v53, (PVOID)(*(_QWORD *)(a1 + 112) + v6), (ULONG)Length);
    }
    v90 = v47 << *(_BYTE *)(v7 + 488);
    ++v83;
    v54 = v86;
    --*(_BYTE *)(v86 + 67);
    *(_QWORD *)(v54 + 184) -= 72LL;
    v55 = *(_QWORD *)(v54 + 184);
    *(_BYTE *)v55 = **(_BYTE **)(a1 + 184);
    *(_QWORD *)(v55 + 48) = *(_QWORD *)(*(_QWORD *)(a1 + 184) + 48LL);
    *(_QWORD *)(v55 + 40) = *(_QWORD *)(*(_QWORD *)(a1 + 184) + 40LL);
    *(_DWORD *)(v55 + 8) = (_DWORD)Length;
    *(_QWORD *)(v55 + 24) = v88;
    *(_DWORD *)(v55 + 16) = v90;
    v56 = IoSetGenericIrpExtension(v54, &v99, 4LL, 0LL);
    v57 = v44;
    if ( v56 >= 0 )
    {
      v57 = v44 | 4;
      v95 = v44 | 4;
    }
    if ( (*(_DWORD *)(v7 + 4) & 0x40) != 0 )
    {
      LODWORD(v100) = 0;
      v58 = 0;
    }
    else
    {
      LODWORD(v100) = 1;
      v58 = 1;
    }
    v59 = v86;
    v60 = *(_QWORD *)(v86 + 184);
    *(_QWORD *)(v60 - 16) = NtfsPagingFileCompletionRoutine;
    *(_QWORD *)(v60 - 8) = v57;
    *(_BYTE *)(v60 - 69) = 0;
    v61 = 0;
    if ( v58 )
    {
      *(_BYTE *)(v60 - 69) = 64;
      v61 = 64;
    }
    v62 = v61 | 0x80;
    *(_BYTE *)(v60 - 69) = v62;
    *(_BYTE *)(v60 - 69) = v62 | 0x20;
    v63 = *(_QWORD *)(v59 + 184) - 72LL;
    v100 = v63;
    *(_BYTE *)v63 = **(_BYTE **)(a1 + 184);
    *(_DWORD *)(v63 + 8) = (_DWORD)Length;
    *(_QWORD *)(v63 + 24) = v88;
    *(_BYTE *)(v63 + 2) |= 2u;
    v64 = *(_DWORD *)(a2 + 192);
    if ( v64 < 0 && *(_DWORD *)(a2 + 248) == 128 )
    {
      v65 = *(_QWORD *)(a2 + 488);
      if ( v65 )
      {
        if ( (v64 & 0x6000000) == 0
          || (v64 & 0x2000000) != 0 && *(_QWORD *)(a2 + 616) > v101
          || (v64 & 0x4000000) != 0 && *(_QWORD *)(a2 + 616) <= v101 )
        {
          if ( qword_1C00A4278 )
          {
            qword_1C00A4278(&v90, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 96LL) + 364LL), v65, v59);
            if ( *(_BYTE *)v100 == 4 )
            {
              if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) == 0 )
                goto LABEL_105;
              v68 = &EFS_OFFLOADING_WRITE_FILE;
            }
            else
            {
              if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) == 0 )
                goto LABEL_105;
              v68 = &EFS_OFFLOADING_READ_FILE;
            }
            McTemplateK0ixqzr2_EtwWriteTransfer(
              v66,
              (_DWORD)v68,
              v67,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 96LL) + 440LL),
              *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL));
          }
        }
      }
    }
LABEL_105:
    v6 += (unsigned int)Length;
    v82 = v6;
    LODWORD(Length) = 0;
    v47 += *(_QWORD *)v84;
    v97 = v47;
    if ( v6 == (_DWORD)v11 )
      goto LABEL_106;
    if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, v47, (LONGLONG *)v87, (LONGLONG *)v84, 0LL, 0LL, 0LL, 0LL) )
    {
      if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x800) != 0 )
        McTemplateU0_EtwWriteTransfer(v80, &deviosup_c3136);
      KeBugCheckEx(0x24u, 0xB0000C0C47uLL, v47, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
    }
    v88 = *(_QWORD *)v87 << *(_BYTE *)(v7 + 488);
    v22 = *(_QWORD *)v84;
    v23 = v96;
  }
  v6 = 0;
  v82 = 0;
LABEL_106:
  if ( v6 != (_DWORD)v11 )
  {
    NtfsPagingFileIoWithNoAllocation(a1, a2, v11);
    goto LABEL_133;
  }
  *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
  *(_DWORD *)(a1 + 24) = v83;
  v69 = **(_BYTE **)(a1 + 184);
  while ( 1 )
  {
    v70 = (__int64 *)v81;
    if ( (__int128 *)v81 == &v81 )
      break;
    v75 = (_IRP *)(v81 - 168);
    v76 = *(_QWORD *)v81;
    if ( *(__int128 **)(v81 + 8) != &v81 || *(_QWORD *)(v76 + 8) != (_QWORD)v81 )
      __fastfail(3u);
    *(_QWORD *)&v81 = *(_QWORD *)v81;
    *(_QWORD *)(v76 + 8) = &v81;
    NtfsCallStorageDriver(0LL, *(_DEVICE_OBJECT **)(v7 + 224), v75, v7, a2, NtfsReserveStackStorage, 0LL);
  }
  if ( NtfsDiskAccountingEnabled )
  {
    v71 = 0LL;
    if ( v69 == 4 )
      v71 = (unsigned int)v11;
    v72 = (unsigned int)v11;
    if ( v69 == 4 )
      v72 = 0LL;
    FsRtlUpdateDiskCounters(v72, v71);
    v70 = (__int64 *)v81;
  }
  if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 192) >= 0 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    if ( VirtualAddress )
      ExFreePoolWithTag(VirtualAddress, 0);
    else
      NtfsDecryptPagingFileBuffer(v7, a2, v91, v101, v11);
    v73 = *(_DWORD *)(a1 + 48);
    if ( (v73 <= -1 || (unsigned int)(v73 - 1073741834) <= 1) && !FsRtlIsTotalDeviceFailure(v73) )
    {
      v74 = *(_DWORD *)(a1 + 48);
      if ( v74 != -2147483626 && v74 != -1073741608 && *(_BYTE *)(a1 + 67) <= *(_BYTE *)(a1 + 66) )
        NtfsIoFailurePostFileObjectError(v7, a1, (_DWORD)OriginatingProcessId, 0, v11, v74);
    }
    IofCompleteRequest((PIRP)a1, 1);
LABEL_133:
    v70 = (__int64 *)v81;
  }
  while ( v70 != (__int64 *)&v81 )
  {
    v77 = (_IRP *)(v70 - 21);
    v78 = *v70;
    if ( (__int128 *)v70[1] != &v81 || *(__int64 **)(v78 + 8) != v70 )
      __fastfail(3u);
    *(_QWORD *)&v81 = *v70;
    *(_QWORD *)(v78 + 8) = &v81;
    v79 = (struct _MDL *)*((_QWORD *)v77 + 1);
    if ( v79 )
    {
      IoFreeMdl(v79);
      *((_QWORD *)v77 + 1) = 0LL;
    }
    IoFreeIrp(v77);
    v70 = (__int64 *)v81;
  }
}
