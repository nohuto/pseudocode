/*
 * XREFs of NtfsPagingFileIo @ 0x1C0036B90
 * Callers:
 *     NtfsFsdRead @ 0x1C0009C90 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C000FE10 (NtfsFsdWrite.c)
 *     NtfsPagingFileIoCallout @ 0x1C0051450 (NtfsPagingFileIoCallout.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C0002680 (NtfsCallStorageDriver.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A970 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     FsLibGetOriginatingProcessId @ 0x1C0026388 (FsLibGetOriginatingProcessId.c)
 *     _guard_dispatch_icall_nop @ 0x1C0037AA0 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x1C003D718 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateK0ixqzr2_EtwWriteTransfer @ 0x1C004E874 (McTemplateK0ixqzr2_EtwWriteTransfer.c)
 *     NtfsDecryptPagingFileBuffer @ 0x1C004FFE0 (NtfsDecryptPagingFileBuffer.c)
 *     NtfsEncryptPagingFileBuffer @ 0x1C0050234 (NtfsEncryptPagingFileBuffer.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C005146C (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsIoFailurePostFileObjectError @ 0x1C0061194 (NtfsIoFailurePostFileObjectError.c)
 */

void __fastcall NtfsPagingFileIo(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // esi
  __int64 v7; // rdi
  struct _MDL *v8; // r14
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // r12
  struct _KTHREAD *CurrentThread; // rcx
  unsigned int v13; // edi
  unsigned int v14; // ebx
  PEPROCESS ThreadProcess; // rax
  __int64 v16; // rdx
  char v17; // cl
  __int64 v18; // rcx
  _BYTE *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rsi
  int v24; // eax
  __int64 v25; // rcx
  bool v26; // zf
  char v27; // al
  __int64 v28; // rbx
  char v29; // si
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rcx
  PVOID PoolWithTag; // rax
  int v34; // edx
  PVOID v35; // rsi
  struct _MDL *Mdl; // rax
  __int64 v37; // rax
  __int64 v38; // r8
  int v39; // ecx
  int v40; // r8d
  void *v41; // rdx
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
  char v53; // bl
  __int64 *v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rcx
  struct _MDL *v57; // rdx
  __int64 v58; // r10
  __int64 v59; // rdx
  int v60; // eax
  __int64 v61; // rdx
  char v62; // r8
  __int64 v63; // r9
  __int64 v64; // rcx
  char v65; // al
  char v66; // al
  __int64 v67; // rdx
  int v68; // ecx
  __int64 v69; // r8
  int v70; // ecx
  int v71; // r8d
  void *v72; // rdx
  __int64 v73; // rcx
  NTSTATUS v74; // ecx
  int v75; // ecx
  _IRP *v76; // r8
  __int64 v77; // rax
  _IRP *v78; // rbx
  __int64 v79; // rax
  struct _MDL *v80; // rcx
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-108h]
  __int128 v82; // [rsp+50h] [rbp-D8h] BYREF
  unsigned int v83; // [rsp+60h] [rbp-C8h]
  int v84; // [rsp+64h] [rbp-C4h]
  int v85[2]; // [rsp+68h] [rbp-C0h] BYREF
  PVOID P; // [rsp+70h] [rbp-B8h]
  __int64 v87; // [rsp+78h] [rbp-B0h]
  int v88[2]; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v89; // [rsp+88h] [rbp-A0h]
  ULONG_PTR BugCheckParameter2; // [rsp+90h] [rbp-98h]
  ULONG_PTR v91; // [rsp+98h] [rbp-90h] BYREF
  __int64 v92; // [rsp+A0h] [rbp-88h]
  struct _KEVENT Event; // [rsp+A8h] [rbp-80h] BYREF
  __int64 v94; // [rsp+C0h] [rbp-68h]
  HANDLE OriginatingProcessId; // [rsp+C8h] [rbp-60h]
  __int64 v96; // [rsp+D0h] [rbp-58h]
  __int64 v97; // [rsp+D8h] [rbp-50h]
  __int64 v98; // [rsp+E0h] [rbp-48h]
  ULONG_PTR v99; // [rsp+E8h] [rbp-40h]
  _BYTE *Length; // [rsp+130h] [rbp+8h] BYREF
  struct _MDL *v101; // [rsp+138h] [rbp+10h] BYREF
  __int64 v102; // [rsp+140h] [rbp+18h]
  __int64 v103; // [rsp+148h] [rbp+20h] BYREF

  v6 = 0;
  v91 = 0LL;
  *(_QWORD *)v85 = 0LL;
  *(_QWORD *)v88 = 0LL;
  v102 = *(_QWORD *)(a2 + 184);
  v7 = v102;
  v8 = 0LL;
  v101 = 0LL;
  v92 = *(_QWORD *)(a1 + 8);
  v82 = 0LL;
  v9 = 0LL;
  v87 = 0LL;
  memset(&Event, 0, sizeof(Event));
  v94 = 0LL;
  P = 0LL;
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v102 + 248) + 16LL) + 48LL) &= ~2u;
  v10 = *(_QWORD *)(a1 + 184);
  Length = (_BYTE *)v10;
  v103 = *(_QWORD *)(v10 + 24);
  v11 = *(unsigned int *)(v10 + 8);
  if ( !(_DWORD)v11 )
  {
    *(_BYTE *)(v10 + 3) |= 1u;
    LOBYTE(a4) = a1 != 0;
    NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)a1, 0, a4, 1);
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
    v8 = v101;
    v9 = v87;
    v7 = v102;
    v6 = 0;
  }
  v16 = *(unsigned int *)(v7 + 480);
  LODWORD(Length) = v103 & *(_DWORD *)(v7 + 480);
  v98 = v11;
  v17 = *(_BYTE *)(v7 + 488);
  v97 = (v103 + v11 + v16) >> v17;
  BugCheckParameter2 = v103 >> v17;
  if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, v103 >> v17, (LONGLONG *)v88, (LONGLONG *)v85, 0LL, 0LL, 0LL, 0LL) )
  {
    if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x800) != 0 )
      McTemplateU0_EtwWriteTransfer(v18, &deviosup_c2582);
    KeBugCheckEx(0x24u, 0xAF000C0A1DuLL, BugCheckParameter2, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
  }
  v89 = (unsigned int)Length + (*(_QWORD *)v88 << *(_BYTE *)(v7 + 488));
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = v11;
  v102 = *(_QWORD *)(a1 + 184);
  if ( IoGetTopLevelIrp() && *((_QWORD *)IoGetTopLevelIrp() + 2) )
    v9 = 2LL;
  if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 192) >= 0 )
  {
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    LODWORD(v94) = v9;
    v19 = (_BYTE *)v102;
    if ( *(_BYTE *)v102 == 4 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v11, 0x4446744Eu);
      P = PoolWithTag;
      v34 = a2;
      if ( !PoolWithTag )
        goto LABEL_42;
      NtfsEncryptPagingFileBuffer(v7, a2, a1, v103, 0, v11, 0, (__int64)PoolWithTag);
      v19 = (_BYTE *)v102;
    }
  }
  else
  {
    v19 = (_BYTE *)v102;
  }
  v20 = *(_QWORD *)v85;
  v21 = v97;
  if ( (__int64)(*(_QWORD *)v85 + BugCheckParameter2) >= v97 )
  {
    if ( !*(_QWORD *)(a2 + 488) || *v19 != 4 || *(int *)(a2 + 192) < 0 )
    {
LABEL_14:
      v22 = v102;
      v23 = v89;
      *(_QWORD *)(v102 + 24) = v89;
      *(_DWORD *)(v22 + 16) = v103;
      if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 192) >= 0 )
      {
        v37 = *(_QWORD *)(a1 + 184);
        *(_QWORD *)(v37 - 16) = &NtfsSyncPagingFileCompletionRoutine;
        *(_QWORD *)(v37 - 8) = &Event;
        *(_BYTE *)(v37 - 69) = -32;
      }
      else
      {
        LODWORD(Length) = (_DWORD)OriginatingProcessId;
        if ( (int)IoSetGenericIrpExtension(a1, &Length, 4LL, 0LL) >= 0 )
          v9 |= 4uLL;
        v24 = *(_DWORD *)(v7 + 4);
        v25 = *(_QWORD *)(a1 + 184);
        *(_QWORD *)(v25 - 16) = NtfsPagingFileCompletionRoutine;
        *(_QWORD *)(v25 - 8) = v9;
        v26 = (v24 & 0x40) == 0;
        v27 = 0;
        if ( v26 )
          v27 = 64;
        *(_BYTE *)(v25 - 69) = v27 | 0xA0;
      }
      v28 = *(_QWORD *)(a1 + 184);
      *(_BYTE *)(v28 - 70) |= 2u;
      *(_BYTE *)(v28 - 72) = **(_BYTE **)(a1 + 184);
      *(_DWORD *)(v28 - 64) = v11;
      *(_QWORD *)(v28 - 48) = v23;
      v29 = *(_BYTE *)(v28 - 72);
      v30 = *(_DWORD *)(a2 + 192);
      if ( v30 >= 0 )
        goto LABEL_21;
      if ( *(_DWORD *)(a2 + 248) != 128 )
        goto LABEL_21;
      v38 = *(_QWORD *)(a2 + 488);
      if ( !v38 )
        goto LABEL_21;
      if ( (v30 & 0x6000000) != 0
        && ((v30 & 0x2000000) == 0 || *(_QWORD *)(a2 + 616) <= v103)
        && ((v30 & 0x4000000) == 0 || *(_QWORD *)(a2 + 616) > v103) )
      {
        goto LABEL_21;
      }
      if ( !qword_1C00A8260 )
        goto LABEL_21;
      qword_1C00A8260(&v103, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 96LL) + 364LL), v38, a1);
      if ( *(_BYTE *)(v28 - 72) == 4 )
      {
        if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) != 0 )
        {
          v41 = &EFS_OFFLOADING_WRITE_FILE;
LABEL_62:
          McTemplateK0ixqzr2_EtwWriteTransfer(
            v39,
            (_DWORD)v41,
            v40,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 96LL) + 440LL),
            *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL));
        }
      }
      else if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) != 0 )
      {
        v41 = &EFS_OFFLOADING_READ_FILE;
        goto LABEL_62;
      }
LABEL_21:
      *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
      NtfsCallStorageDriver(0LL, *(_DEVICE_OBJECT **)(v7 + 224), (_IRP *)a1, v7, a2, NtfsReserveStackStorage, 0LL);
      if ( NtfsDiskAccountingEnabled )
      {
        v31 = 0LL;
        if ( v29 == 4 )
          v31 = (unsigned int)v11;
        v32 = (unsigned int)v11;
        if ( v29 == 4 )
          v32 = 0LL;
        FsRtlUpdateDiskCounters(v32, v31);
      }
      if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 192) >= 0 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        v42 = P;
        if ( P )
        {
          IoFreeMdl(v8);
          ExFreePoolWithTag(v42, 0);
          v43 = v92;
        }
        else
        {
          v43 = v92;
          NtfsDecryptPagingFileBuffer(v7, a2, v92, v103, v11);
        }
        *(_QWORD *)(a1 + 8) = v43;
        IofCompleteRequest((PIRP)a1, 1);
      }
      return;
    }
    v35 = P;
    Mdl = IoAllocateMdl(P, v11, 0, 0, 0LL);
    v8 = Mdl;
    if ( Mdl )
    {
      MmBuildMdlForNonPagedPool(Mdl);
      *(_QWORD *)(a1 + 8) = v8;
      goto LABEL_14;
    }
    ExFreePoolWithTag(v35, 0);
    v34 = a2;
LABEL_42:
    LODWORD(BugCheckParameter4) = v11;
    NtfsPagingFileIoWithNoAllocation(a1, v34, BugCheckParameter4);
    return;
  }
  LODWORD(v101) = (_DWORD)OriginatingProcessId;
  *((_QWORD *)&v82 + 1) = &v82;
  *(_QWORD *)&v82 = &v82;
  v84 = 0;
  v44 = v9 | 1;
  v87 = v44;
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
    v20 = *(_QWORD *)v85;
  }
  v47 = BugCheckParameter2;
  while ( 1 )
  {
    v96 = v44;
    LODWORD(Length) = ((_DWORD)v20 << *(_DWORD *)(v7 + 488)) - (_DWORD)Length;
    if ( (__int64)(v47 + v20) >= v21 )
      LODWORD(Length) = v11 - v6;
    LOBYTE(v21) = *(_BYTE *)(*(_QWORD *)(v7 + 224) + 76LL) + 1;
    AssociatedIrp = IoMakeAssociatedIrpEx(a1, *(_QWORD *)(*(_QWORD *)(a1 + 184) + 40LL), v21);
    v49 = (_IRP *)AssociatedIrp;
    v87 = AssociatedIrp;
    if ( !AssociatedIrp )
      break;
    v50 = (_QWORD *)(AssociatedIrp + 168);
    v51 = (_QWORD *)*((_QWORD *)&v82 + 1);
    if ( **((__int128 ***)&v82 + 1) != &v82 )
LABEL_141:
      __fastfail(3u);
    *v50 = &v82;
    v50[1] = v51;
    *v51 = v50;
    *((_QWORD *)&v82 + 1) = v50;
    if ( *(_QWORD *)(a2 + 488) && *(_BYTE *)v102 == 4 && *(int *)(a2 + 192) >= 0 )
    {
      v52 = IoAllocateMdl((char *)P + v6, (ULONG)Length, 0, 0, v49);
      if ( !v52 )
        break;
      MmBuildMdlForNonPagedPool(v52);
    }
    else
    {
      v57 = IoAllocateMdl((PVOID)(*(_QWORD *)(a1 + 112) + v6), (ULONG)Length, 0, 0, v49);
      if ( !v57 )
        break;
      IoBuildPartialMdl(*(PMDL *)(a1 + 8), v57, (PVOID)(*(_QWORD *)(a1 + 112) + v6), (ULONG)Length);
    }
    v91 = v47 << *(_BYTE *)(v7 + 488);
    ++v84;
    v58 = v87;
    --*(_BYTE *)(v87 + 67);
    v59 = *(_QWORD *)(v58 + 184) - 72LL;
    *(_QWORD *)(v58 + 184) = v59;
    *(_BYTE *)v59 = **(_BYTE **)(a1 + 184);
    *(_QWORD *)(v59 + 48) = *(_QWORD *)(*(_QWORD *)(a1 + 184) + 48LL);
    *(_QWORD *)(v59 + 40) = *(_QWORD *)(*(_QWORD *)(a1 + 184) + 40LL);
    *(_DWORD *)(v59 + 8) = (_DWORD)Length;
    *(_QWORD *)(v59 + 24) = v89;
    *(_DWORD *)(v59 + 16) = v91;
    v60 = IoSetGenericIrpExtension(v58, &v101, 4LL, 0LL);
    v61 = v44;
    if ( v60 >= 0 )
    {
      v61 = v44 | 4;
      v96 = v44 | 4;
    }
    if ( (*(_DWORD *)(v7 + 4) & 0x40) != 0 )
    {
      LODWORD(v102) = 0;
      v62 = 0;
    }
    else
    {
      LODWORD(v102) = 1;
      v62 = 1;
    }
    v63 = v87;
    v64 = *(_QWORD *)(v87 + 184);
    *(_QWORD *)(v64 - 16) = NtfsPagingFileCompletionRoutine;
    *(_QWORD *)(v64 - 8) = v61;
    *(_BYTE *)(v64 - 69) = 0;
    v65 = 0;
    if ( v62 )
    {
      *(_BYTE *)(v64 - 69) = 64;
      v65 = 64;
    }
    v66 = v65 | 0x80;
    *(_BYTE *)(v64 - 69) = v66;
    *(_BYTE *)(v64 - 69) = v66 | 0x20;
    v67 = *(_QWORD *)(v63 + 184) - 72LL;
    v102 = v67;
    *(_BYTE *)v67 = **(_BYTE **)(a1 + 184);
    *(_DWORD *)(v67 + 8) = (_DWORD)Length;
    *(_QWORD *)(v67 + 24) = v89;
    *(_BYTE *)(v67 + 2) |= 2u;
    v68 = *(_DWORD *)(a2 + 192);
    if ( v68 < 0 && *(_DWORD *)(a2 + 248) == 128 )
    {
      v69 = *(_QWORD *)(a2 + 488);
      if ( v69 )
      {
        if ( (v68 & 0x6000000) == 0
          || (v68 & 0x2000000) != 0 && *(_QWORD *)(a2 + 616) > v103
          || (v68 & 0x4000000) != 0 && *(_QWORD *)(a2 + 616) <= v103 )
        {
          if ( qword_1C00A8260 )
          {
            qword_1C00A8260(&v91, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 96LL) + 364LL), v69, v63);
            if ( *(_BYTE *)v102 == 4 )
            {
              if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) == 0 )
                goto LABEL_120;
              v72 = &EFS_OFFLOADING_WRITE_FILE;
            }
            else
            {
              if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) == 0 )
                goto LABEL_120;
              v72 = &EFS_OFFLOADING_READ_FILE;
            }
            McTemplateK0ixqzr2_EtwWriteTransfer(
              v70,
              (_DWORD)v72,
              v71,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 96LL) + 440LL),
              *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL));
          }
        }
      }
    }
LABEL_120:
    v6 += (unsigned int)Length;
    v83 = v6;
    LODWORD(Length) = 0;
    v47 += *(_QWORD *)v85;
    v99 = v47;
    if ( v6 == (_DWORD)v11 )
      goto LABEL_83;
    if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, v47, (LONGLONG *)v88, (LONGLONG *)v85, 0LL, 0LL, 0LL, 0LL) )
    {
      if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x800) != 0 )
        McTemplateU0_EtwWriteTransfer(v73, &deviosup_c3138);
      KeBugCheckEx(0x24u, 0xB0000C0C49uLL, v47, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
    }
    v89 = *(_QWORD *)v88 << *(_BYTE *)(v7 + 488);
    v20 = *(_QWORD *)v85;
    v21 = v97;
  }
  v6 = 0;
  v83 = 0;
LABEL_83:
  if ( v6 != (_DWORD)v11 )
  {
    LODWORD(BugCheckParameter4) = v11;
    NtfsPagingFileIoWithNoAllocation(a1, a2, BugCheckParameter4);
    goto LABEL_137;
  }
  *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
  *(_DWORD *)(a1 + 24) = v84;
  v53 = **(_BYTE **)(a1 + 184);
  while ( 1 )
  {
    v54 = (__int64 *)v82;
    if ( (__int128 *)v82 == &v82 )
      break;
    v76 = (_IRP *)(v82 - 168);
    v77 = *(_QWORD *)v82;
    if ( *(__int128 **)(v82 + 8) != &v82 || *(_QWORD *)(v77 + 8) != (_QWORD)v82 )
      goto LABEL_141;
    *(_QWORD *)&v82 = *(_QWORD *)v82;
    *(_QWORD *)(v77 + 8) = &v82;
    NtfsCallStorageDriver(0LL, *(_DEVICE_OBJECT **)(v7 + 224), v76, v7, a2, NtfsReserveStackStorage, 0LL);
  }
  if ( NtfsDiskAccountingEnabled )
  {
    v55 = 0LL;
    if ( v53 == 4 )
      v55 = (unsigned int)v11;
    v56 = (unsigned int)v11;
    if ( v53 == 4 )
      v56 = 0LL;
    FsRtlUpdateDiskCounters(v56, v55);
    v54 = (__int64 *)v82;
  }
  if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 192) >= 0 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    if ( P )
      ExFreePoolWithTag(P, 0);
    else
      NtfsDecryptPagingFileBuffer(v7, a2, v92, v103, v11);
    v74 = *(_DWORD *)(a1 + 48);
    if ( (v74 <= -1 || (unsigned int)(v74 - 1073741834) <= 1) && !FsRtlIsTotalDeviceFailure(v74) )
    {
      v75 = *(_DWORD *)(a1 + 48);
      if ( v75 != -2147483626 && v75 != -1073741608 && *(_BYTE *)(a1 + 67) <= *(_BYTE *)(a1 + 66) )
        NtfsIoFailurePostFileObjectError(v7, a1, (_DWORD)OriginatingProcessId, 0, v98, v75);
    }
    IofCompleteRequest((PIRP)a1, 1);
LABEL_137:
    v54 = (__int64 *)v82;
  }
  while ( v54 != (__int64 *)&v82 )
  {
    v78 = (_IRP *)(v54 - 21);
    v79 = *v54;
    if ( (__int128 *)v54[1] != &v82 || *(__int64 **)(v79 + 8) != v54 )
      __fastfail(3u);
    *(_QWORD *)&v82 = *v54;
    *(_QWORD *)(v79 + 8) = &v82;
    v80 = (struct _MDL *)*((_QWORD *)v78 + 1);
    if ( v80 )
    {
      IoFreeMdl(v80);
      *((_QWORD *)v78 + 1) = 0LL;
    }
    IoFreeIrp(v78);
    v54 = (__int64 *)v82;
  }
}
