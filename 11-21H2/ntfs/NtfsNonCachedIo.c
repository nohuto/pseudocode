/*
 * XREFs of NtfsNonCachedIo @ 0x1C0016AE0
 * Callers:
 *     NtfsCommonRead @ 0x1C00142E0 (NtfsCommonRead.c)
 *     NtfsWriteBytes @ 0x1C001C6A8 (NtfsWriteBytes.c)
 *     NtfsNonCachedUsaWrite @ 0x1C001F0A4 (NtfsNonCachedUsaWrite.c)
 *     NtfsCommonWrite @ 0x1C0020160 (NtfsCommonWrite.c)
 *     NtfsNonCachedNonAlignedIo @ 0x1C004E5DC (NtfsNonCachedNonAlignedIo.c)
 *     NtfsIssueBypassIo @ 0x1C02008D0 (NtfsIssueBypassIo.c)
 *     NtfsReadRawEncrypted @ 0x1C0230380 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsFinishBuffers @ 0x1C0002998 (NtfsFinishBuffers.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0003AF8 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0003BB0 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsFreeReservedBuffer @ 0x1C0003C5C (NtfsFreeReservedBuffer.c)
 *     NtfsReleaseRangeInternal @ 0x1C00047D4 (NtfsReleaseRangeInternal.c)
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsFreeNPagedPerProcessorLookaside @ 0x1C0010E28 (NtfsFreeNPagedPerProcessorLookaside.c)
 *     NtfsPrepareBuffers @ 0x1C0017E40 (NtfsPrepareBuffers.c)
 *     NtfsMultipleAsync @ 0x1C0018160 (NtfsMultipleAsync.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C00184E4 (NtfsReleaseDelayedAllocation.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C00254C0 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsLockFileRange @ 0x1C0027F24 (NtfsLockFileRange.c)
 *     NtfsFreeMdl @ 0x1C00285F8 (NtfsFreeMdl.c)
 *     NtfsWaitOnIo @ 0x1C00299F0 (NtfsWaitOnIo.c)
 *     NtfsPreProcessIo @ 0x1C0029BDC (NtfsPreProcessIo.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0ppd_EtwWriteTransfer @ 0x1C0045BD0 (McTemplateU0ppd_EtwWriteTransfer.c)
 *     NtfsFixDataError @ 0x1C004DA54 (NtfsFixDataError.c)
 *     NtfsReassignResourceOwner @ 0x1C004F804 (NtfsReassignResourceOwner.c)
 *     NtfsRestoreMdl @ 0x1C004F980 (NtfsRestoreMdl.c)
 *     NtfsAddScbToFspClose @ 0x1C00FD0A4 (NtfsAddScbToFspClose.c)
 *     NtfsGetAttributeListSize @ 0x1C0100A28 (NtfsGetAttributeListSize.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     LfsCheckWriteThroughIo @ 0x1C01518F0 (LfsCheckWriteThroughIo.c)
 *     NtfsPerformVerifyOperation @ 0x1C0293C4C (NtfsPerformVerifyOperation.c)
 */

__int64 __fastcall NtfsNonCachedIo(
        struct _KTHREAD *CurrentThread,
        PMDL *Irp,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6)
{
  unsigned int v6; // r13d
  int v7; // edi
  __int64 v8; // r12
  __int64 v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // r15
  __int64 v13; // rax
  struct _KTHREAD *v14; // rdi
  int v15; // r15d
  __int64 v16; // r12
  char v17; // al
  struct _KTHREAD *v18; // rcx
  BOOLEAN IsSystemThread; // al
  PEPROCESS ThreadProcess; // rax
  __int64 v21; // r8
  int v22; // r13d
  const CLFS_LSN *v23; // rcx
  _QWORD *v24; // rdi
  unsigned int LockArray_high; // eax
  __int64 v26; // r15
  unsigned __int64 v27; // rsi
  bool v28; // al
  __int16 v29; // cx
  __int64 v30; // r15
  char v31; // al
  bool v32; // al
  char v33; // al
  bool v34; // al
  char v35; // r11
  int v36; // r8d
  __int64 v37; // r12
  int v38; // eax
  __int64 v39; // r8
  __int64 v40; // r9
  int v41; // r10d
  int v42; // r8d
  __int64 v43; // r12
  __int64 v44; // r13
  _QWORD *v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rax
  __int64 v49; // rcx
  __int64 v50; // rsi
  void *v51; // rdx
  struct _ERESOURCE *v52; // rcx
  __int64 v53; // rcx
  _DWORD *v54; // rax
  __int64 v55; // rdx
  unsigned int v56; // eax
  unsigned int v57; // r8d
  unsigned int v58; // r13d
  int v59; // ecx
  bool v60; // al
  struct _KTHREAD *v61; // rcx
  struct _KTHREAD *v62; // rcx
  int v63; // eax
  int v64; // eax
  int v65; // ecx
  __int64 v66; // rcx
  unsigned int v67; // ecx
  int v68; // eax
  unsigned int v69; // edx
  signed int v70; // esi
  int v71; // r8d
  __int64 v72; // rsi
  __int64 v73; // r15
  _QWORD *v74; // r8
  void *v75; // rsi
  PMDL v76; // rbx
  __int64 *v77; // rax
  __int64 v78; // rcx
  __int64 v79; // rcx
  void *v80; // rcx
  __int64 v81; // r8
  void *v82; // r8
  struct _MDL *v83; // rax
  void *v84; // r8
  unsigned int v85; // ebx
  struct _KTHREAD *v87; // rsi
  int v88; // edi
  __int64 v89; // rbx
  BOOL v90; // [rsp+0h] [rbp-E0h]
  __int64 v91; // [rsp+20h] [rbp-C0h] BYREF
  char v92; // [rsp+E0h] [rbp+0h]
  char v93; // [rsp+E1h] [rbp+1h]
  bool v94; // [rsp+E2h] [rbp+2h]
  unsigned int v95; // [rsp+E4h] [rbp+4h] BYREF
  __int16 v96; // [rsp+E8h] [rbp+8h]
  char v97; // [rsp+EAh] [rbp+Ah]
  unsigned int v98; // [rsp+ECh] [rbp+Ch]
  signed int v99; // [rsp+F0h] [rbp+10h]
  unsigned int v100; // [rsp+F8h] [rbp+18h]
  unsigned int v101; // [rsp+100h] [rbp+20h]
  __int64 v102; // [rsp+108h] [rbp+28h]
  __int64 AssociatedIrp; // [rsp+110h] [rbp+30h]
  int v104[2]; // [rsp+118h] [rbp+38h]
  unsigned int v105; // [rsp+120h] [rbp+40h]
  _QWORD *v106; // [rsp+128h] [rbp+48h]
  __int64 v107; // [rsp+130h] [rbp+50h]
  PIRP Irpa; // [rsp+138h] [rbp+58h]
  int v109; // [rsp+140h] [rbp+60h]
  struct _KTHREAD *v110; // [rsp+148h] [rbp+68h]
  PMDL MemoryDescriptorList; // [rsp+150h] [rbp+70h]
  _QWORD *v112; // [rsp+158h] [rbp+78h]
  __int64 v113; // [rsp+168h] [rbp+88h]
  __int64 v114; // [rsp+170h] [rbp+90h]
  __int64 v115; // [rsp+178h] [rbp+98h]
  struct _KTHREAD *v116; // [rsp+180h] [rbp+A0h]
  struct _KTHREAD *v117; // [rsp+188h] [rbp+A8h]
  _OWORD v118[8]; // [rsp+190h] [rbp+B0h] BYREF

  v7 = a4;
  v102 = a4;
  v8 = a3;
  *(_QWORD *)v104 = a3;
  v10 = (__int64)CurrentThread;
  v110 = CurrentThread;
  Irpa = (PIRP)Irp;
  v114 = a3;
  v11 = a5;
  v100 = a5;
  LODWORD(CurrentThread) = 0;
  v95 = 0;
  v99 = 0;
  MemoryDescriptorList = 0LL;
  v12 = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 96LL);
  v107 = v12;
  v115 = v12;
  AssociatedIrp = 0LL;
  v93 = 0;
  v96 = 0;
  LOBYTE(v105) = 0;
  v13 = *(_QWORD *)(v10 + 184);
  v94 = v13 && (*(_QWORD *)(v13 + 32) != -1LL || *(_QWORD *)(v13 + 72) != -1LL);
  v98 = 0;
  v97 = 0;
  v109 = 0;
  v101 = a5;
  v92 = *(_BYTE *)(v10 + 12) & 1;
  if ( !NtfsDiskAccountingEnabled )
    goto LABEL_29;
  v14 = 0LL;
  v6 = 0;
  v15 = 0;
  v106 = 0LL;
  v16 = 0LL;
  v17 = *(_BYTE *)(v10 + 28);
  if ( v17 != 3 )
  {
    if ( v17 != 4 )
      goto LABEL_26;
    v15 = 1;
    v16 = a5;
    if ( v10 == *(_QWORD *)(v10 + 136) && *(_BYTE *)IoGetTopLevelIrp() )
    {
      CurrentThread = (struct _KTHREAD *)Irp[19];
      if ( CurrentThread && !IoIsSystemThread(CurrentThread) )
      {
        v14 = (struct _KTHREAD *)Irp[19];
        goto LABEL_26;
      }
    }
    else if ( *((_QWORD *)IoGetTopLevelIrp() + 3) != 3LL )
    {
      goto LABEL_26;
    }
    goto LABEL_24;
  }
  v6 = 1;
  v106 = (_QWORD *)a5;
  v18 = (struct _KTHREAD *)Irp[19];
  if ( !v18 || IoIsSystemThread(v18) )
  {
    IsSystemThread = IoIsSystemThread(KeGetCurrentThread());
    CurrentThread = KeGetCurrentThread();
    if ( !IsSystemThread )
    {
      v14 = CurrentThread;
LABEL_25:
      v11 = v100;
      goto LABEL_26;
    }
    if ( !IoIsSystemThread(CurrentThread) || v10 != *(_QWORD *)(v10 + 136) || !*(_BYTE *)IoGetTopLevelIrp() )
      goto LABEL_25;
LABEL_24:
    v14 = KeGetCurrentThread();
    goto LABEL_25;
  }
  v14 = (struct _KTHREAD *)Irp[19];
LABEL_26:
  if ( v14 )
  {
    ThreadProcess = PsGetThreadProcess(v14);
    PsUpdateDiskCounters(ThreadProcess, v106, v16, v6, v15, 0);
  }
  v12 = v107;
  v7 = v102;
  v8 = *(_QWORD *)v104;
LABEL_29:
  if ( *(_BYTE *)(v10 + 28) == 4 )
  {
    v21 = *(_QWORD *)(v8 + 184);
    if ( v8 == *(_QWORD *)(v21 + 72)
      && (*(_DWORD *)(v10 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 4) != 0 )
    {
      McTemplateU0ppd_EtwWriteTransfer((_DWORD)CurrentThread, (unsigned int)&deviosup_c10087, v21, v7, v11);
    }
    if ( (*(_DWORD *)(v8 + 496) & 0x20) != 0 )
    {
      LOBYTE(v6) = 8;
      v105 = v6;
      if ( (dword_1C00A41D0 & 0x200000) != 0 )
      {
        LOBYTE(v105) = 12;
      }
      else if ( v8 == *(_QWORD *)(v12 + 64) && (*(_DWORD *)(v12 + 4) & 0x1000) != 0 )
      {
        v22 = 8;
        if ( (unsigned __int8)LfsCheckWriteThroughIo(*(_QWORD *)(v12 + 232)) )
          v22 = 12;
        v105 = v22;
      }
    }
    v23 = *(const CLFS_LSN **)(*(_QWORD *)(v8 + 176) + 320LL);
    if ( v23 && ((v23->offset.cidContainer & 1) != 0 || !ClfsLsnInvalid(v23 + 15)) )
      *(_DWORD *)(v10 + 12) |= 0x1000000u;
  }
  if ( v92 )
  {
    v24 = &v91;
  }
  else
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( LockArray_high >= NtfsNumberProcessors )
      LockArray_high %= (unsigned int)NtfsNumberProcessors;
    v26 = LockArray_high;
    v27 = NtfsCompressCtxLookasideList + ((unsigned __int64)LockArray_high << 7);
    ++*(_DWORD *)(v27 + 20);
    v24 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v27);
    if ( !v24 )
    {
      ++*(_DWORD *)(v27 + 24);
      v24 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v27 + 48))(
                        *(unsigned int *)(v27 + 36),
                        *(unsigned int *)(v27 + 44),
                        *(unsigned int *)(v27 + 40));
    }
    if ( v24 )
      *v24++ = v26;
    HIBYTE(v96) = 1;
    *(_QWORD *)(*(_QWORD *)(v10 + 200) + 64LL) = v24;
    v11 = v100;
  }
  v106 = v24;
  v112 = v24;
  memset(v24, 0, 0xB8uLL);
  memset(v118, 0, sizeof(v118));
  v24[10] = v118;
  *((_DWORD *)v24 + 22) = 8;
  if ( (a6 & 6) == 0
    && *(_DWORD *)(v8 + 248) == 128
    && (*(_WORD *)(v8 + 444) & 0x4000) != 0
    && !*(_QWORD *)(*(_QWORD *)v104 + 488LL)
    && *(_QWORD *)(*(_QWORD *)v104 + 616LL) != -1LL )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v10, 0xC0000810, 0xC27D3u);
    NtfsRaiseStatusInternal(v10, -1073739760, 0, 0, 796627LL);
LABEL_306:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v10, 0xC000009A, 0xC28DBu);
    NtfsRaiseStatusInternal(v10, -1073741670, 0, 0, 796891LL);
LABEL_309:
    ++NtfsVerifyNoncachedFail;
    ClearFlagInterlocked((_DWORD *)(v11 + 4), 65537);
    SetFlagInterlocked(v11 + 4, 0x8000000LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v10, 0xC0000098, 0xC29F4u);
    NtfsRaiseStatusInternal(v10, -1073741672, 0, 0, 797172LL);
    ++NtfsAsyncWaitConvertWithDummy;
    v87 = v110;
    **((_DWORD **)v110 + 25) |= 0x40u;
    v88 = v98;
    if ( NtfsStatusDebugFlags
      && v98
      && v98 != 294
      && v98 - 298 > 1
      && v98 < 0xFFFFFFED
      && v98 != -1073741802
      && v98 + 2147483643 > 1
      && v98 != -1073741807
      && v98 != 259
      && v98 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v98, 0xC2AD4u);
    }
    v89 = AssociatedIrp;
    NtfsExtendedCompleteRequestInternal(0LL, AssociatedIrp, v88, AssociatedIrp != 0, v88 >= 0);
    if ( *((_QWORD *)v87 + 13) == v89 )
      *((_QWORD *)v87 + 13) = 0LL;
    AssociatedIrp = 0LL;
    NtfsWaitOnIo(v87, Irpa, v114);
    NtfsRaiseStatusInternal((_DWORD)v87, -1073741608, 0, 0, 797406LL);
    JUMPOUT(0x1C0017E32LL);
  }
  v28 = (*(_DWORD *)(*(_QWORD *)v104 + 432LL) || (*(_WORD *)(*(_QWORD *)v104 + 444LL) & 0x80FF) != 0)
     && *(_QWORD *)(*(_QWORD *)v104 + 16LL)
     && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v104 + 176LL) + 112LL))
     && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v104 + 176LL) + 104LL) + 64LL));
  *((_BYTE *)v24 + 104) = v28;
  if ( *(_BYTE *)(v10 + 28) == 4
    && v92
    && (v29 = *(_WORD *)(*(_QWORD *)v104 + 444LL), (v29 & 0x80FF) != 0)
    && ((dword_1C00A41D0 & 0x100) == 0 || !(_BYTE)v29) )
  {
    v30 = *(_QWORD *)v104;
    if ( *(_QWORD *)(*(_QWORD *)v104 + 16LL) && !v94 && (*(_DWORD *)(v10 + 16) & 0x40000) == 0 )
    {
      v31 = 1;
      goto LABEL_78;
    }
  }
  else
  {
    v30 = *(_QWORD *)v104;
  }
  v31 = 0;
LABEL_78:
  *((_BYTE *)v24 + 105) = v31;
  v32 = *(_BYTE *)(v10 + 28) == 4
     && *(_BYTE *)(v30 + 444)
     && (*(_DWORD *)(v30 + 192) & 0x80000) != 0
     && ((dword_1C00A41D0 & 0x200) != 0 || NtfsGetAttributeListSize(v10) <= qword_1C00A45B0);
  *((_BYTE *)v24 + 106) = v32;
  v33 = *(_BYTE *)(v10 + 28);
  v34 = v33 == 4 && *(_DWORD *)(v30 + 436)
     || v33 == 3
     && (*(_BYTE *)(v30 + 444) && *(_DWORD *)(v30 + 436)
      || *(_QWORD *)(v30 + 488) && *(_DWORD *)(v30 + 248) == 128 && (a6 & 6) == 0 && *(int *)(v30 + 192) >= 0);
  *((_BYTE *)v24 + 108) = v34;
  *((_DWORD *)Irp + 6) = 0;
  v35 = a6;
  if ( (a6 & 4) == 0
    && *(_BYTE *)(v10 + 28) == 4
    && *(_DWORD *)(v30 + 436)
    && *(_BYTE *)(v30 + 444)
    && (*(_DWORD *)(v30 + 496) & 0x4000) == 0
    && (Irp == *(PMDL **)(v10 + 104) || *(_QWORD *)(*(_QWORD *)(v30 + 280) + 24LL)) )
  {
    if ( !*(_QWORD *)(v30 + 272) )
    {
      NtfsCreateInternalAttributeStream(v10, v30, 0, 0, (__int64)&unk_1C0071360, 0LL);
      if ( !*(_DWORD *)(v30 + 200) && !*(_DWORD *)(*(_QWORD *)(v30 + 176) + 260LL) )
      {
        LOBYTE(v36) = 1;
        NtfsAddScbToFspClose(v10, v30, v36, 0, 0LL);
      }
    }
    v37 = v102;
    MemoryDescriptorList = (PMDL)NtfsLockFileRange(v10, v30, v102, (unsigned int)v11);
    v35 = a6;
  }
  else
  {
    v37 = v102;
  }
  if ( *(_BYTE *)(v10 + 28) != 3 || (v38 = *(_DWORD *)(v10 + 16), v98 = 1073741877, (v38 & 0x40) == 0) )
    v98 = 0;
  *((_DWORD *)Irp + 12) = v98;
  *v24 = v37;
  *((_DWORD *)v24 + 2) = v11;
  v24[2] = v37;
  v24[3] = v37 + (unsigned int)v11;
  v11 = v107;
  while ( 1 )
  {
    v39 = v24[3];
    v40 = v24[2];
    if ( v39 <= v40 )
      break;
    v41 = *(_DWORD *)(v11 + 4792);
    if ( v39 - v40 > 0x100000000LL - (unsigned int)(2 * v41) )
      v42 = -2 * v41;
    else
      v42 = v39 - v40;
    v100 = v42;
    LOBYTE(v96) = 0;
    LODWORD(v102) = NtfsPrepareBuffers(v10, (PIRP)Irp, v42, v35, (__int64)&v95, (__int64)v24);
    v93 = 1;
    v113 = (unsigned int)v102;
    v43 = (unsigned int)v102 + v24[2];
    v44 = v24[3];
    if ( ((_DWORD)Irp[2] & 2) != 0 )
    {
      v104[0] = HIDWORD(KeGetPcr()[1].LockArray);
      v45 = (_QWORD *)(*(_QWORD *)(v11 + 808) + 704LL * (v104[0] % (unsigned int)NtfsNumberProcessors));
      if ( *(_DWORD *)(v30 + 248) != 128 || (*(_DWORD *)(*(_QWORD *)(v30 + 176) + 4LL) & 0x100) != 0 )
      {
        if ( v30 != *(_QWORD *)(v11 + 64) )
        {
          if ( *(_BYTE *)(v10 + 28) == 4 )
            v45[12] += v95;
          else
            v45[9] += v95;
        }
      }
      else if ( *(_BYTE *)(v10 + 28) == 4 )
      {
        v45[6] += v95;
      }
      else
      {
        v45[3] += v95;
      }
    }
    if ( !v92 )
    {
      if ( v43 >= v44 )
      {
        if ( v95 || AssociatedIrp )
        {
          v49 = *(_QWORD *)(v10 + 200);
          if ( (*(_BYTE *)(v49 + 48) & 3) == 0 && (*(_DWORD *)v49 & 0x10000) == 0 )
          {
            IoGetIoPriorityHint((PIRP)Irp);
            v50 = *(_QWORD *)(v10 + 200);
            v51 = (void *)(*(_QWORD *)(v50 + 48) | 3LL);
            *(_QWORD *)(v50 + 48) = v51;
            v52 = *(struct _ERESOURCE **)(v50 + 40);
            if ( v52 )
              ExSetResourceOwnerPointerEx(v52, v51, 1u);
            v116 = KeGetCurrentThread();
            if ( (struct _KTHREAD *)qword_1C00A43D8 == v116 )
            {
              qword_1C00A43D8 = *(_QWORD *)(v50 + 48);
            }
            else
            {
              v117 = KeGetCurrentThread();
              v53 = *(_QWORD *)(v107 + 5576);
              if ( *(struct _KTHREAD **)(v53 + 8) == v117 )
                *(_QWORD *)(v53 + 8) = *(_QWORD *)(v50 + 48);
            }
            v11 = v107;
          }
        }
      }
      else if ( !AssociatedIrp )
      {
        AssociatedIrp = IoMakeAssociatedIrpEx(
                          Irp,
                          *(_QWORD *)&Irp[23]->ByteCount,
                          (unsigned __int8)(*(_BYTE *)(*(_QWORD *)(v11 + 224) + 76LL) + 1));
        if ( !AssociatedIrp )
          goto LABEL_306;
        v46 = *(_QWORD *)(*(_QWORD *)(v10 + 200) + 88LL);
        v47 = AssociatedIrp;
        v48 = *(_QWORD *)(AssociatedIrp + 184);
        *(_QWORD *)(v48 - 16) = NtfsAssociatedIrpCompletionRoutine;
        *(_QWORD *)(v48 - 8) = v46;
        *(_BYTE *)(v48 - 69) = 0;
        *(_BYTE *)(v48 - 69) = 64;
        *(_BYTE *)(v48 - 69) = -64;
        *(_BYTE *)(v48 - 69) = -32;
        --*(_BYTE *)(v47 + 67);
        *(_QWORD *)(v47 + 184) -= 72LL;
        NtfsPreProcessIo(v10, Irp, 1LL);
      }
    }
    if ( v95 )
    {
      v54 = *(_DWORD **)(v10 + 200);
      if ( v54 && (*v54 & 0x1000) != 0 )
        v55 = *(_QWORD *)(*(_QWORD *)(v11 + 11608) + 48LL);
      else
        v55 = *(_QWORD *)(v11 + 224);
      NtfsMultipleAsync(v10, v55, v30, Irp, v95, v24[10]);
      LOBYTE(v96) = 1;
      if ( NtfsDiskAccountingEnabled )
      {
        v56 = 0;
        v57 = v102;
        if ( *(_BYTE *)(v10 + 28) == 4 )
        {
          v56 = v102;
          v57 = 0;
        }
        FsRtlUpdateDiskCounters(v57, v56);
      }
      if ( !v92 )
      {
        if ( v43 >= v44 )
          goto LABEL_154;
LABEL_183:
        if ( !v92 )
          goto LABEL_196;
        goto LABEL_184;
      }
      NtfsWaitOnIo(v10, Irp, v30);
      if ( (**(_DWORD **)(v10 + 200) & 0xC000) == 0xC000 && v95 == 1 && *(_DWORD *)v24[10] )
      {
        NtfsRestoreMdl(v10, Irp[1]);
        v93 = 0;
      }
      v59 = *((_DWORD *)Irp + 12);
      v60 = (unsigned int)(v59 + 1073741662) <= 1
         || v59 == -1073741643
         || (unsigned int)(v59 + 1073741806) <= 2
         || v59 == -2147483626;
      if ( !v60
        || ((v61 = (struct _KTHREAD *)Irp[19]) == 0LL || !IoGetDeviceToVerify(v61)
          ? (v62 = KeGetCurrentThread())
          : (v62 = (struct _KTHREAD *)Irp[19]),
            IoSetDeviceToVerify(v62, 0LL),
            v59 = *((_DWORD *)Irp + 12),
            v59 != -2147483626) )
      {
        if ( (v59 <= -1 || (unsigned int)(v59 - 1073741834) <= 1)
          && (*(_BYTE *)(v10 + 28) != 4 || Irp == *(PMDL **)(v10 + 104)) )
        {
          NtfsFixDataError(v10, v102, v105, a6);
        }
        goto LABEL_183;
      }
      if ( (int)NtfsPerformVerifyOperation(v10) < 0 )
        goto LABEL_309;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 248) + 16LL) + 48LL) &= ~2u;
      *((_DWORD *)Irp + 12) = v98;
      v63 = *((_DWORD *)v24 + 18);
      *((_DWORD *)v24 + 17) = v63;
      if ( *(_BYTE *)(v10 + 28) == 4 && *(PMDL **)(v10 + 104) == Irp && !v63 && *((_BYTE *)v24 + 108) )
        *((_BYTE *)v24 + 109) = 0;
      v35 = a6;
    }
    else
    {
      if ( v43 < v44 )
        goto LABEL_183;
      if ( AssociatedIrp )
      {
LABEL_154:
        v99 = 259;
        v58 = v101;
        goto LABEL_220;
      }
      v92 = 1;
LABEL_184:
      if ( *((int *)Irp + 12) < 0 )
        break;
      if ( *((_BYTE *)v24 + 108) )
      {
        v64 = NtfsFinishBuffers(v10, (__int64)Irp, v30, v24[2], v102, v95, (__int64)v24);
        if ( v64 < 0 )
          *((_DWORD *)Irp + 12) = v64;
      }
      v65 = *((_DWORD *)Irp + 12);
      if ( v65 < 0 || v43 >= v44 )
        break;
      if ( v97 )
      {
        *((_DWORD *)Irp + 12) = v109;
        IoSetMasterIrpStatus(Irp, (unsigned int)v65);
      }
      else
      {
        v97 = 1;
        v109 = v65;
      }
LABEL_196:
      v24[2] += v113;
      v66 = v24[2];
      if ( v66 > *v24 )
      {
        v67 = v66 - *v24;
        if ( v67 >= *((_DWORD *)v24 + 2) )
          v67 = *((_DWORD *)v24 + 2);
        *((_DWORD *)v24 + 16) = v67;
      }
      v35 = a6;
    }
  }
  v68 = *((_DWORD *)Irp + 12);
  if ( ((unsigned int)v68 <= 0x40000009 || v68 >= 1073741836) && (*(_DWORD *)(v30 + 496) & 8) != 0 )
  {
    v58 = v101;
    if ( *(_BYTE *)(v10 + 28) == 3
      && !(unsigned __int8)NtfsVerifyAndRevertUsaBlock(v10, v30, (_DWORD)Irp, 0, 0, v101, v24[2]) )
    {
      NtfsFixDataError(v10, v58, v105, a6);
    }
  }
  else
  {
    v58 = v101;
  }
  v69 = *((_DWORD *)Irp + 12);
  if ( NtfsStatusDebugFlags
    && v69
    && v69 != 294
    && v69 - 298 > 1
    && v69 < 0xFFFFFFED
    && v69 != -1073741802
    && v69 + 2147483643 > 1
    && v69 != -1073741807
    && v69 != 259
    && v69 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v69, 0xC2ABEu);
  }
  v99 = *((_DWORD *)Irp + 12);
LABEL_220:
  if ( AssociatedIrp )
  {
    v70 = v98;
    if ( NtfsStatusDebugFlags
      && v98
      && v98 != 294
      && v98 - 298 > 1
      && v98 < 0xFFFFFFED
      && v98 != -1073741802
      && v98 + 2147483643 > 1
      && v98 != -1073741807
      && v98 != 259
      && v98 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v98, 0xC2B05u);
    }
    v90 = v70 >= 0;
    LOBYTE(v40) = 1;
    v71 = v70;
    v72 = AssociatedIrp;
    NtfsExtendedCompleteRequestInternal(0LL, AssociatedIrp, v71, v40, v90);
    if ( v10 && *(_QWORD *)(v10 + 104) == v72 )
      *(_QWORD *)(v10 + 104) = 0LL;
  }
  if ( v93 && v92 && v95 == 1 && (**(_DWORD **)(v10 + 200) & 0xC000) == 0xC000 && *(_DWORD *)v24[10] )
    NtfsRestoreMdl(v10, Irp[1]);
  if ( MemoryDescriptorList )
    NtfsFreeMdl(MemoryDescriptorList);
  if ( !v94 )
    NtfsReleaseDelayedAllocation(v10, 0LL, 0x7FFFFFFFFFFFFFFFLL);
  if ( v99 != 259 )
  {
    if ( v10 )
      v73 = *(_QWORD *)(v10 + 96);
    else
      v73 = *(_QWORD *)&Irp[23]->ByteCount + 384LL;
    v74 = v112;
    if ( v24[6] )
    {
      Irp[1]->ByteCount = *((_DWORD *)v24 + 10);
      v75 = (void *)v74[4];
      v76 = Irp[1];
      if ( v76 )
      {
        v77 = 0LL;
        if ( v76 == (PMDL)qword_1C00A4498 )
        {
          v77 = &qword_1C00A4490;
        }
        else if ( v76 == (PMDL)qword_1C00A44B0 )
        {
          v77 = &qword_1C00A44A8;
        }
        else if ( v76 == (PMDL)qword_1C00A44C8 )
        {
          v77 = &qword_1C00A44C0;
        }
        else if ( v76 == (PMDL)qword_1C00A44E0 )
        {
          v77 = &qword_1C00A44D8;
        }
        else
        {
          v78 = *(_QWORD *)(v73 + 5576);
          if ( v76 == *(PMDL *)(v78 + 136) )
            v77 = (__int64 *)(v78 + 128);
        }
        if ( !v77 )
        {
          if ( (v76->MdlFlags & 1) != 0 )
            MmUnmapLockedPages(v76->MappedSystemVa, Irp[1]);
          IoFreeMdl(v76);
        }
      }
      if ( v75 )
      {
        if ( v75 == (void *)qword_1C00A4490 || v75 == (void *)qword_1C00A44A8 || v75 == (void *)qword_1C00A44D8 )
        {
          if ( !--dword_1C00A4450 )
            _InterlockedExchange64(&qword_1C00A43D8, 0LL);
        }
        else
        {
          v79 = *(_QWORD *)(v73 + 5576);
          if ( v75 == *(void **)(v79 + 128) )
          {
            _InterlockedExchange64((volatile __int64 *)(v79 + 8), 0LL);
            goto LABEL_278;
          }
          v80 = v75;
LABEL_277:
          ExFreePoolWithTag(v80, 0);
        }
      }
    }
    else
    {
      v81 = v112[4];
      if ( v81 && !NtfsFreeReservedBuffer(v73, v81) )
      {
        v80 = v82;
        goto LABEL_277;
      }
    }
LABEL_278:
    v83 = (struct _MDL *)v24[6];
    if ( v83 )
    {
      Irp[1] = v83;
      Irp[14] = (PMDL)v24[7];
    }
    v84 = (void *)v24[12];
    if ( v84 )
      NtfsDeleteMdlAndBuffer(v73, 0LL, v84);
    v24[6] = 0LL;
    v24[7] = 0LL;
    v24[4] = 0LL;
    v24[12] = 0LL;
    *((_DWORD *)v24 + 10) = 0;
    if ( *((_DWORD *)v24 + 22) != 8 )
      ExFreePoolWithTag((PVOID)v24[10], 0);
    if ( (v24[14] & 3) != 0 )
      NtfsReleaseRangeInternal((int *)v24 + 28);
    if ( HIBYTE(v96) )
      NtfsFreeNPagedPerProcessorLookaside(NtfsCompressCtxLookasideList, (__int64)v24);
  }
  if ( v92 && v99 >= 0 )
    Irp[7] = (PMDL)v58;
  v85 = v99;
  if ( NtfsStatusDebugFlags
    && v99
    && v99 != 294
    && (unsigned int)(v99 - 298) > 1
    && (unsigned int)v99 < 0xFFFFFFED
    && v99 != -1073741802
    && (unsigned int)(v99 + 2147483643) > 1
    && v99 != -1073741807
    && v99 != 259
    && v99 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v99, 0xC2B91u);
  }
  return v85;
}
