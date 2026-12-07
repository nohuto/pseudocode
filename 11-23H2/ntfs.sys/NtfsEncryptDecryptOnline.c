/*
 * XREFs of NtfsEncryptDecryptOnline
 * Callers:
 *     NtfsSetEncryption
 * Callees:
 *     _guard_dispatch_icall_nop
 *     LfsFlushToLsn
 *     LfsSetDefragLsn
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer
 *     McTemplateU0ppwwpipdzdd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquirePagingShared
 *     NtfsAcquireRange
 *     NtfsAcquireSharedFcb
 *     NtfsAcquireSharedVcb
 *     NtfsAddAttributeAllocation
 *     NtfsAddNtfsMcbEntry
 *     NtfsAdjustFcbAllocatedClusterCount
 *     NtfsAllocateClusters
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckpointVolume
 *     NtfsCleanupAttributeContext
 *     NtfsCreateAttribute
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateMdlAndBuffer
 *     NtfsCreateScb
 *     NtfsDeleteAllocation
 *     NtfsDeleteAttributeRecord
 *     NtfsDeleteEncryptionContext
 *     NtfsDeleteInternalAttributeStream
 *     NtfsDeleteMdlAndBuffer
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFreeIoContext
 *     NtfsFreeRecentlyDeallocated
 *     NtfsInitializeIoContext
 *     NtfsLockFsRtlHeader
 *     NtfsLookupAllocation
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsMarkUnusedContextPreTrimProcessing
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsPersistDelayedAllocation
 *     NtfsPreloadAllocationInternal
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseDelayedAllocation
 *     NtfsReleaseFcbEx
 *     NtfsReleaseQuotaControlIfOwned
 *     NtfsReleaseRangeInternal
 *     NtfsReleaseVcb
 *     NtfsRemoveNtfsMcbEntry
 *     NtfsSingleAsync
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsUnloadNtfsMcbRange
 *     NtfsUnlockFsRtlHeader
 *     NtfsUpdateScbFromAttribute
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare
 *     NtfsWaitOnIo
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsEncryptDecryptOnline(__int64 a1, _IRP *a2, unsigned __int64 a3, __int64 a4, int a5)
{
  char v7; // bl
  signed int v8; // edi
  __int64 v9; // r15
  PVOID PoolWithTag; // r12
  __int16 *Scb; // r13
  unsigned __int8 v12; // bl
  char v13; // r9
  __int64 v14; // rdx
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // cx
  unsigned int v17; // r8d
  __int64 v18; // r13
  unsigned __int64 v19; // rcx
  int v20; // r10d
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rcx
  ULONG v24; // eax
  _MDL *Mdl; // rax
  ULONG v26; // ecx
  unsigned __int64 v27; // rcx
  char v28; // r15
  __int64 v29; // rdi
  char v30; // r15
  char v31; // bl
  int v32; // ecx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  char v36; // bl
  unsigned int v37; // r8d
  __int64 v38; // rdx
  unsigned __int16 v39; // ax
  unsigned __int16 v40; // cx
  signed int v41; // ecx
  char v42; // r15
  unsigned __int64 v43; // rcx
  char v44; // bl
  unsigned __int64 v45; // rcx
  __int64 v46; // rcx
  char v47; // r15
  char v48; // bl
  char v49; // al
  int v50; // ecx
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // r8
  __int64 v54; // rax
  __int64 v55; // r9
  __int64 v56; // rcx
  int v57; // eax
  __int64 v58; // rcx
  int v59; // eax
  unsigned __int64 v60; // r8
  __int64 v61; // rdx
  char v62; // bl
  unsigned __int64 v63; // rcx
  char v64; // r8
  LONGLONG v65; // rdx
  LONGLONG v66; // r9
  ULONG64 v67; // rax
  int v68; // eax
  int v69; // eax
  char v70; // bl
  __int64 v71; // r9
  __int64 v72; // rcx
  LONGLONG v73; // rcx
  unsigned __int64 v74; // rdx
  signed int v75; // r9d
  __int64 v76; // r8
  __int64 v77; // rdx
  int v78; // eax
  unsigned __int64 v79; // rcx
  unsigned int i; // eax
  __int64 v81; // rcx
  void *v82; // r13
  __int16 *v83; // rbx
  int v84; // ecx
  __int64 v85; // rcx
  unsigned int v86; // r8d
  __int64 v87; // rdx
  char v88; // al
  unsigned int j; // eax
  __int64 v90; // rcx
  __int64 v91; // rcx
  unsigned int k; // ecx
  unsigned int v93; // eax
  _QWORD *v94; // rcx
  __int64 v95; // rcx
  _QWORD *v96; // rcx
  unsigned int v98; // ebx
  unsigned int v99; // ebx
  PIRP Irp; // [rsp+B8h] [rbp-2E8h]
  PIRP Irpa; // [rsp+B8h] [rbp-2E8h]
  PULONG Index; // [rsp+C8h] [rbp-2D8h]
  PULONG Indexa; // [rsp+C8h] [rbp-2D8h]
  size_t v104; // [rsp+D0h] [rbp-2D0h]
  unsigned __int8 v105; // [rsp+118h] [rbp-288h]
  unsigned __int8 v106; // [rsp+118h] [rbp-288h]
  unsigned __int8 v107; // [rsp+118h] [rbp-288h]
  char v108; // [rsp+119h] [rbp-287h]
  char v109; // [rsp+11Ch] [rbp-284h]
  char v110; // [rsp+11Dh] [rbp-283h]
  int v111; // [rsp+120h] [rbp-280h]
  signed int v112; // [rsp+120h] [rbp-280h]
  bool v113; // [rsp+124h] [rbp-27Ch] BYREF
  char v114; // [rsp+125h] [rbp-27Bh]
  signed int v115; // [rsp+128h] [rbp-278h]
  ULONG v116; // [rsp+12Ch] [rbp-274h]
  int v117; // [rsp+130h] [rbp-270h]
  PVOID v118; // [rsp+138h] [rbp-268h] BYREF
  int v119; // [rsp+140h] [rbp-260h]
  unsigned __int16 v120; // [rsp+148h] [rbp-258h]
  ULONG v121; // [rsp+150h] [rbp-250h]
  __int64 v122; // [rsp+158h] [rbp-248h]
  PMDL MemoryDescriptorList; // [rsp+160h] [rbp-240h] BYREF
  ULONG Length; // [rsp+168h] [rbp-238h]
  LONGLONG SectorCountFromLbn; // [rsp+170h] [rbp-230h] BYREF
  __int16 *v126; // [rsp+178h] [rbp-228h]
  unsigned int v127; // [rsp+180h] [rbp-220h]
  unsigned int v128; // [rsp+184h] [rbp-21Ch]
  int v129; // [rsp+188h] [rbp-218h]
  int v130[2]; // [rsp+190h] [rbp-210h]
  __int128 v131; // [rsp+198h] [rbp-208h]
  LONGLONG v132; // [rsp+1A8h] [rbp-1F8h] BYREF
  __int64 v133; // [rsp+1B0h] [rbp-1F0h] BYREF
  ULONG64 BytesRead[2]; // [rsp+1B8h] [rbp-1E8h]
  unsigned int v135; // [rsp+1C8h] [rbp-1D8h]
  __int64 v136[2]; // [rsp+1D0h] [rbp-1D0h] BYREF
  ULONG v137; // [rsp+1E0h] [rbp-1C0h] BYREF
  LONGLONG Lbn; // [rsp+1E8h] [rbp-1B8h] BYREF
  __int64 v139; // [rsp+1F0h] [rbp-1B0h] BYREF
  LONGLONG v140; // [rsp+1F8h] [rbp-1A8h] BYREF
  __int64 v141; // [rsp+200h] [rbp-1A0h]
  __int128 v142; // [rsp+208h] [rbp-198h]
  _QWORD v143[2]; // [rsp+218h] [rbp-188h] BYREF
  __int128 v144; // [rsp+228h] [rbp-178h]
  __int128 v145; // [rsp+238h] [rbp-168h] BYREF
  __int128 v146; // [rsp+248h] [rbp-158h]
  unsigned int *v147[12]; // [rsp+258h] [rbp-148h] BYREF
  LONGLONG v148; // [rsp+2B8h] [rbp-E8h]
  _OWORD v149[3]; // [rsp+2C8h] [rbp-D8h] BYREF
  __int64 v150; // [rsp+2F8h] [rbp-A8h]
  _BYTE v151[152]; // [rsp+308h] [rbp-98h] BYREF

  v7 = 0x80;
  v8 = 0;
  v9 = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 96LL);
  *(_QWORD *)v130 = v9;
  v136[1] = v9;
  MemoryDescriptorList = 0LL;
  PoolWithTag = 0LL;
  v118 = 0LL;
  v116 = 0;
  memset(v151, 0, 0x5CuLL);
  v145 = 0LL;
  v146 = 0LL;
  v133 = 0LL;
  v129 = 0;
  v120 = 0;
  SectorCountFromLbn = 0LL;
  Lbn = 0LL;
  v117 = 0;
  v114 = 0;
  Scb = 0LL;
  v126 = 0LL;
  v108 = 0;
  *(_DWORD *)(a1 + 16) |= 0x80000000;
  memset(v147, 0, 0x58uLL);
  v109 = 1;
  if ( *(_QWORD *)(a3 + 16) )
  {
    if ( (a5 & 0x2000000) != 0 || (*(_DWORD *)(a4 + 8) & 0x100) == 0 )
    {
      NtfsAcquirePagingResourceExclusive(a1, a3, *(_BYTE *)(a1 + 12) & 1);
      v7 = -126;
    }
    else
    {
      NtfsAcquirePagingShared(a1, a3, *(_BYTE *)(a1 + 12) & 1, 0LL);
      v7 = -124;
    }
  }
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 176), a3, 8);
  v12 = v7 | 1;
  v105 = v12;
  Length = *(_DWORD *)(a3 + 496);
  v13 = 2;
  if ( (Length & 2) != 0 )
  {
    if ( a4 )
    {
      v121 = *(_DWORD *)(a4 + 4);
      if ( (v121 & 0x8000000) == 0 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
        {
          v14 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 248LL);
          v15 = *(_WORD *)(v14 + 6);
          if ( v15 > 0x40u || (v15 & 1) != 0 )
          {
            v16 = 0;
            v119 = 0;
          }
          else
          {
            v16 = *(_WORD *)(v14 + 6);
            v119 = v16;
          }
          *(_QWORD *)&v142 = v16;
          *((_QWORD *)&v142 + 1) = v14 + 32;
          *(_OWORD *)BytesRead = v142;
          McTemplateU0ppwwpipdzdd_EtwWriteTransfer(
            *(unsigned int *)(a3 + 248),
            *(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL),
            KeGetCurrentThread());
        }
        v8 = -1073741790;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_19;
        }
        v17 = 809769;
        goto LABEL_18;
      }
    }
  }
  if ( (v12 & 4) != 0 && (*(_DWORD *)(a4 + 8) & 0x100) == 0 )
  {
    v19 = a3;
    if ( *(_WORD *)a3 != 1794 )
    {
      v19 = *(_QWORD *)(a3 + 176);
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v19 + 112));
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0);
    NtfsAcquirePagingResourceExclusive(a1, a3, *(_BYTE *)(a1 + 12) & 1);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 176), a3, 8);
    v12 = v12 & 0xF8 | 3;
    v105 = v12;
    v13 = 2;
  }
  if ( (*(_DWORD *)(a4 + 8) & 0x100) == 0 )
  {
    SetFlagInterlocked((unsigned int *)(a4 + 8), 0x100u);
    *(_DWORD *)(a3 + 432) += v20;
  }
  if ( (v12 & (unsigned __int8)v13) != 0 && (*(_DWORD *)(a3 + 192) & 0x2000000) == 0 )
  {
    ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a3 + 16));
    v12 = v12 & 0xF9 | 4;
    v105 = v12;
  }
  v21 = *(_DWORD *)(a3 + 496);
  if ( (v21 & 0x10000) != 0 )
  {
    v8 = -1073741202;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_19;
    }
    v17 = 809850;
LABEL_18:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v17);
LABEL_19:
    PoolWithTag = v118;
    v12 = v105;
    v18 = 2LL;
    goto LABEL_283;
  }
  if ( (v21 & 0x4000000) != 0 )
  {
    v8 = -1073741431;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_19;
    }
    v17 = 809860;
    goto LABEL_18;
  }
  if ( (*(_DWORD *)(a3 + 192) & 0x20) == 0 )
  {
    if ( !NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            *(_QWORD *)(a3 + 176),
            (int *)(*(_QWORD *)(a3 + 176) + 8LL),
            *(unsigned int *)(a3 + 248),
            (PCUNICODE_STRING)(a3 + 256),
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v147) )
    {
      v8 = 0;
      v18 = 2LL;
      goto LABEL_283;
    }
    NtfsUpdateScbFromAttribute(a1, a3, (__int64)v147[0]);
    NtfsCleanupAttributeContext(v22, v147);
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0);
  v12 &= ~1u;
  NtfsCleanupAttributeContext(v23, v147);
  v109 = 0;
  v24 = *(_DWORD *)(v9 + 356);
  if ( v24 < 0x200000 )
  {
    v24 = 0x200000;
  }
  Length = v24;
  v121 = v24;
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v24, 'DFtN');
  v118 = PoolWithTag;
  if ( !PoolWithTag )
  {
    goto LABEL_47;
  }
  Mdl = IoAllocateMdl(PoolWithTag, Length, 0, 0, 0LL);
  MemoryDescriptorList = Mdl;
  if ( Mdl )
  {
    MmBuildMdlForNonPagedPool(Mdl);
    MmMdlPageContentsState(MemoryDescriptorList, MmMdlPageContentsInvariant);
  }
  else
  {
    ExFreePoolWithTag(PoolWithTag, 0);
    PoolWithTag = 0LL;
    v118 = 0LL;
  }
  if ( !PoolWithTag )
  {
LABEL_47:
    v12 |= 0x40u;
    if ( (*(_DWORD *)(a3 + 496) & 8) != 0 )
    {
      v26 = *(_DWORD *)(*(_QWORD *)(v9 + 5592) + 144LL);
    }
    else
    {
      v26 = dword_1C00A8488;
    }
    if ( v26 < *(_DWORD *)(v9 + 356) )
    {
      v26 = *(_DWORD *)(v9 + 356);
    }
    Length = v26;
    v121 = v26;
  }
  NtfsInitializeIoContext(a1, v151, 0);
  if ( (v12 & 6) != 0 )
  {
    v27 = a3;
    if ( *(_WORD *)a3 != 1794 )
    {
      v27 = *(_QWORD *)(a3 + 176);
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v27 + 112));
    v12 &= 0xF9u;
  }
  v28 = 0;
  while ( 1 )
  {
    if ( (_BYTE)v117 )
    {
      goto LABEL_252;
    }
    v132 = 0LL;
    v140 = 0LL;
    v136[0] = 0LL;
    NtfsPurgeFileRecordCache(a1);
    v29 = *(_QWORD *)v130;
    if ( (v12 & 0x20) != 0 )
    {
      memset(v149, 0, sizeof(v149));
      v150 = 0LL;
      v113 = 0;
      v30 = v28 & 0xF7;
      NtfsAcquireCheckpointSynchronization((_LIST_ENTRY *)a1, *(__int64 *)v130, 18);
      v110 = 0;
      NtfsAcquireSharedVcb(a1, v29, 1);
      v31 = v12 & 0xD7 | 8;
      v32 = *(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL);
      if ( (v32 & 1) == 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0xC5C5Au);
        }
        NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 810074LL);
      }
      if ( (v32 & 0x20) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000189, 0xC5C63u);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000189, 0LL, 0LL, 810083LL);
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(v29 + 1064), 1u);
      *(_BYTE *)(v29 + 1281) = 1;
      if ( *(_WORD *)(*(_QWORD *)(v29 + 1272) + 4LL) )
      {
        KeClearEvent((PRKEVENT)(v29 + 5408));
        v110 = 1;
      }
      ExReleaseResourceLite((PERESOURCE)(v29 + 1064));
      if ( v110 )
      {
        KeWaitForSingleObject((PVOID)(v29 + 5408), Executive, 0, 0, 0LL);
      }
      NtfsCheckpointVolume((PVOID)a1, 0, 0, *(_QWORD *)(a1 + 192));
      LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer(v33, &deviosup_c23683, v29);
      }
      NtfsFreeRecentlyDeallocated((int *)a1, *(_QWORD *)(a1 + 96), &NtfsLargeMax, 1u);
      NtfsMarkUnusedContextPreTrimProcessing(a1);
      NtfsPrepareToWaitForDeallocatedClustersToDrain(a1, (__int64)v149);
      v28 = v30 | 8;
      v108 = v28;
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer(v34, &deviosup_c23698, v29);
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(v29 + 1064), 1u);
      *(_BYTE *)(v29 + 1281) = 0;
      ExReleaseResourceLite((PERESOURCE)(v29 + 1064));
      NtfsReleaseCheckpointSynchronization(v35, v29, 18);
      v113 = (v31 & 8) != 0;
      NtfsWaitForDeallocatedClustersToDrainAfterPrepare(a1, (__int64)v149, &v113);
      if ( v113 )
      {
        NtfsReleaseVcb(a1, v29);
      }
      v12 = v31 & 0xF7;
    }
    while ( 1 )
    {
      NtfsReleaseQuotaControlIfOwned(a1);
      NtfsAcquireSharedVcb(a1, v29, 1);
      v36 = v12 | 8;
      if ( (v28 & 4) != 0 )
      {
        NtfsAcquirePagingResourceExclusive(a1, a3, 1u);
        v12 = v36 | 2;
      }
      else
      {
        NtfsAcquirePagingShared(a1, a3, 1u, 0LL);
        v12 = v36 | 4;
      }
      v106 = v12;
      v111 = *(_DWORD *)(a3 + 496);
      if ( (v111 & 0x10000) != 0 )
      {
        v8 = -1073741202;
        if ( NtfsStatusDebugFlags )
        {
          v37 = 810202;
          goto LABEL_81;
        }
        goto LABEL_82;
      }
      if ( (v111 & 0x4000000) != 0 )
      {
        v8 = -1073741431;
        if ( NtfsStatusDebugFlags )
        {
          v37 = 810212;
          goto LABEL_81;
        }
        goto LABEL_82;
      }
      if ( (v111 & 0x40) != 0 )
      {
        v8 = -1073741533;
        if ( NtfsStatusDebugFlags )
        {
          v37 = 810222;
          goto LABEL_81;
        }
        goto LABEL_82;
      }
      if ( (v111 & 2) != 0 && a4 && (*(_DWORD *)(a4 + 4) & 0x8000000) == 0 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
        {
          v119 = *(_DWORD *)(a4 + 4);
          v38 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 248LL);
          v39 = *(_WORD *)(v38 + 6);
          if ( v39 > 0x40u || (v39 & 1) != 0 )
          {
            v40 = 0;
            v121 = 0;
          }
          else
          {
            v40 = *(_WORD *)(v38 + 6);
            v121 = v40;
          }
          *(_QWORD *)&v144 = v40;
          *((_QWORD *)&v144 + 1) = v38 + 32;
          v131 = v144;
          McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
            *(unsigned __int16 *)(a3 + 256) >> 1,
            &deviosup_c23803,
            KeGetCurrentThread());
        }
        v8 = -1073741790;
        if ( NtfsStatusDebugFlags )
        {
          v37 = 810253;
          goto LABEL_81;
        }
        goto LABEL_82;
      }
      if ( *(_DWORD *)(a3 + 500) == 3 && *(_DWORD *)(a3 + 248) == 128 )
      {
        v8 = -1073740637;
        if ( NtfsStatusDebugFlags )
        {
          v37 = 810263;
          goto LABEL_81;
        }
        goto LABEL_82;
      }
      v41 = Length;
      v112 = Length;
      v116 = Length;
      if ( *(_QWORD *)(a3 + 616) + (int)Length >= *(__int64 *)(a3 + 40) )
      {
        v41 = -*(_DWORD *)(*(_QWORD *)(a3 + 184) + 356LL) & (*(_DWORD *)(*(_QWORD *)(a3 + 184) + 356LL)
                                                           + *(_DWORD *)(a3 + 40)
                                                           - *(_DWORD *)(a3 + 616)
                                                           - 1);
        v116 = v41;
        if ( v41 > (int)Length )
        {
          v41 = Length;
        }
        v112 = v41;
        v116 = v41;
      }
      *(_QWORD *)&v131 = v41;
      if ( (v12 & 4) == 0 )
      {
        break;
      }
      NtfsLockFsRtlHeader(a1, a3);
      v42 = v28 | 2;
      if ( *(_QWORD *)(a3 + 616) + (_QWORD)v131 < *(_QWORD *)(a3 + 40) )
      {
        if ( (a5 & 0x2000000) != 0 )
        {
          memset(v147, 0, 0x58uLL);
          NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 176), a3, 8);
          v44 = v12 | 1;
          if ( !NtfsLookupInFileRecord(
                  (_LIST_ENTRY *)a1,
                  *(_QWORD *)(a3 + 176),
                  (int *)(*(_QWORD *)(a3 + 176) + 8LL),
                  128LL,
                  (PCUNICODE_STRING)&NtfsEfsBackupName,
                  0LL,
                  0,
                  0LL,
                  0,
                  (unsigned __int64)v147) )
          {
            v45 = a3;
            if ( *(_WORD *)a3 != 1794 )
            {
              v45 = *(_QWORD *)(a3 + 176);
            }
            ExReleaseResourceLite(*(PERESOURCE *)(v45 + 112));
            v44 &= ~4u;
            v42 |= 0x14u;
          }
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0);
          v12 = v44 & 0xFE;
          v106 = v12;
          NtfsCleanupAttributeContext(v46, v147);
          v109 = 0;
        }
      }
      else
      {
        v43 = a3;
        if ( *(_WORD *)a3 != 1794 )
        {
          v43 = *(_QWORD *)(a3 + 176);
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v43 + 112));
        v12 &= ~4u;
        v106 = v12;
        v42 |= 4u;
      }
      NtfsUnlockFsRtlHeader(a1, a3);
      v28 = v42 & 0xFD;
      v108 = v28;
      if ( (v28 & 4) == 0 )
      {
        break;
      }
      if ( (v12 & 8) != 0 )
      {
        NtfsReleaseVcb(a1, v29);
        v12 &= ~8u;
      }
    }
    v47 = v28 & 0xFB;
    v119 = a5 & 0x2000000;
    if ( (a5 & 0x2000000) != 0 )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 176), a3, 8);
      v48 = v12 | 1;
      Scb = NtfsCreateScb(a1, *(_QWORD *)(a3 + 176), 128, (const UNICODE_STRING *)&NtfsEfsBackupName, 0, 0LL, 0LL);
      v126 = Scb;
      *((_DWORD *)Scb + 48) |= 0x100u;
      *((_DWORD *)Scb + 124) |= 0x800000u;
      NtfsCreateInternalAttributeStream(a1, (__int64)Scb, 0, 0, 0LL, 0LL);
      memset(v147, 0, 0x58uLL);
      v49 = NtfsLookupInFileRecord(
              (_LIST_ENTRY *)a1,
              *((_QWORD *)Scb + 22),
              (int *)(*((_QWORD *)Scb + 22) + 8LL),
              *((unsigned int *)Scb + 62),
              (PCUNICODE_STRING)Scb + 16,
              0LL,
              0,
              0LL,
              0,
              (unsigned __int64)v147);
      v50 = *((_DWORD *)Scb + 124);
      if ( v49 )
      {
        *((_DWORD *)Scb + 124) = v50 | 0x80;
        NtfsUpdateScbFromAttribute(a1, (__int64)Scb, (__int64)v147[0]);
        NtfsSnapshotScb((_QWORD *)a1, (__int64)Scb);
        *(_QWORD *)(*((_QWORD *)Scb + 60) + 96LL) = a1;
        if ( *((_BYTE *)v147[0] + 8) )
        {
          NtfsDeleteAllocation((_QWORD *)a1, 0LL, (_CC_FILE_SIZES *)Scb, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
        }
      }
      else
      {
        *((_DWORD *)Scb + 124) = v50 & 0xFFFFFF7F;
        NtfsCreateAttribute(a1, 0LL, *((_QWORD *)Scb + 22), (__int64)Scb, 0LL, 0LL, 0LL, 1, 0, 0LL);
        *((_DWORD *)Scb + 124) &= ~0x40u;
      }
      NtfsCheckpointCurrentTransaction(a1);
      NtfsCleanupAttributeContext(v51, v147);
      v109 = 0;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0);
      v12 = v48 & 0xFE;
      v106 = v12;
      NtfsReleaseQuotaControlIfOwned(a1);
    }
    v52 = v131;
    if ( (v47 & 0x10) != 0 && (_QWORD)v131 + *(_QWORD *)(a3 + 616) < *(_QWORD *)(a3 + 40) )
    {
      ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a3 + 16));
      v12 = v12 & 0xF9 | 4;
      v106 = v12;
      v52 = v131;
    }
    v28 = v47 & 0xEF;
    v108 = v28;
    v53 = *(_QWORD *)(a3 + 616);
    v54 = *(_QWORD *)(a3 + 40);
    v122 = v54;
    if ( v53 < v54 )
    {
      break;
    }
    v141 = v54;
    v117 = 1;
    v114 = 1;
LABEL_136:
    NtfsReleaseQuotaControlIfOwned(a1, v52);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 176), a3, 8);
    v12 |= 1u;
    v107 = v12;
    v56 = v122;
    if ( (_BYTE)v117 )
    {
      v56 = -1LL;
    }
    LOBYTE(v55) = v119 != 0 ? v117 : 0;
    Irp = (PIRP)v56;
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD, unsigned __int64, __int64))qword_1C00A82A8)(
           a1,
           *(_QWORD *)(a3 + 176),
           a3 + 256,
           v55);
    v115 = v8;
    if ( v8 < 0 )
    {
      v98 = v115;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v115 < 0xFFFFFFED
        && v115 != -1073741802
        && (unsigned int)(v115 + 2147483643) > 1
        && v115 != -1073741807
        && v115 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v115, 0xC6024u);
      }
      NtfsRaiseStatusInternal(a1, v98, 0LL, 0LL, 811044LL);
    }
    NtfsPersistDelayedAllocation((_LIST_ENTRY *)a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, (LONGLONG)Irp);
    if ( (_BYTE)v117 )
    {
      v78 = a5;
      if ( (a5 & 0x4000000) != 0 )
      {
        NtfsDeleteEncryptionContext(a3, v77);
        *(_QWORD *)(a3 + 616) = -1LL;
        v78 = a5;
      }
      else
      {
        *(_QWORD *)(a3 + 616) = 0LL;
      }
      *(_DWORD *)(a3 + 192) &= ~v78;
    }
    else
    {
      *(_QWORD *)(a3 + 616) = v122;
    }
    *(_DWORD *)(a1 + 16) &= ~0x40000u;
    if ( (v28 & 2) != 0 )
    {
      NtfsUnlockFsRtlHeader(a1, a3);
      v28 &= ~2u;
      v108 = v28;
    }
    NtfsReleaseDelayedAllocation((_QWORD *)a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    if ( PoolWithTag && (v12 & 0x40) != 0 )
    {
      NtfsDeleteMdlAndBuffer(*(__int64 *)v130, (__int64)MemoryDescriptorList, PoolWithTag);
      a2->MdlAddress = 0LL;
      PoolWithTag = 0LL;
      v118 = 0LL;
      MemoryDescriptorList = 0LL;
    }
    if ( (v28 & 1) != 0 )
    {
      NtfsReleaseRangeInternal((int *)&v145);
      v28 &= ~1u;
      v108 = v28;
    }
    if ( Scb )
    {
      NtfsDeleteInternalAttributeStream(a1, (__int64)Scb, 1, 0);
      Scb = 0LL;
      v126 = 0LL;
    }
    if ( (v12 & 6) != 0 )
    {
      v79 = a3;
      if ( *(_WORD *)a3 != 1794 )
      {
        v79 = *(_QWORD *)(a3 + 176);
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v79 + 112));
      v12 &= 0xF9u;
      v107 = v12;
    }
    if ( (v12 & 1) != 0 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0);
      v12 &= ~1u;
      v107 = v12;
    }
    if ( v119 )
    {
      LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
      if ( !(_BYTE)v117 )
      {
        goto LABEL_249;
      }
      NtfsReleaseQuotaControlIfOwned(a1);
      memset(v147, 0, 0x58uLL);
      NtfsAcquirePagingResourceExclusive(a1, a3, 1u);
      v135 = 0;
      for ( i = 0; ; ++i )
      {
        v135 = i;
        if ( i >= 2 )
        {
          break;
        }
        v81 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v81 || v81 == *(_QWORD *)(a3 + 176) )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = *(_QWORD *)(a3 + 176);
          break;
        }
      }
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 176), a3, 8);
      v82 = &NtfsEfsBackupName;
      v83 = NtfsCreateScb(a1, *(_QWORD *)(a3 + 176), 128, (const UNICODE_STRING *)&NtfsEfsBackupName, 0, 0LL, 0LL);
      v126 = v83;
      *((_DWORD *)v83 + 48) |= 0x100u;
      v84 = *((_DWORD *)v83 + 124) | 0x800000;
      *((_DWORD *)v83 + 124) = v84;
      *((_DWORD *)v83 + 124) = v84 | 0x80;
      if ( NtfsLookupInFileRecord(
             (_LIST_ENTRY *)a1,
             *(_QWORD *)(a3 + 176),
             (int *)(*(_QWORD *)(a3 + 176) + 8LL),
             128LL,
             (PCUNICODE_STRING)&NtfsEfsBackupName,
             0LL,
             0,
             0LL,
             0,
             (unsigned __int64)v147) )
      {
        do
        {
          NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a3 + 176), 7, (__int64)v147);
          v86 = *((_DWORD *)v83 + 62);
          v87 = *((_QWORD *)v83 + 22);
          if ( v147[5] )
          {
            LODWORD(v104) = 0;
            v88 = NtfsLookupExternalAttribute(
                    (_LIST_ENTRY *)a1,
                    v87,
                    v86,
                    (__int64)(v83 + 128),
                    0LL,
                    0,
                    0LL,
                    v104,
                    v147);
          }
          else
          {
            v88 = NtfsLookupInFileRecord(
                    (_LIST_ENTRY *)a1,
                    v87,
                    0LL,
                    v86,
                    (PCUNICODE_STRING)v83 + 16,
                    0LL,
                    0,
                    0LL,
                    0,
                    (unsigned __int64)v147);
          }
        }
        while ( v88 );
      }
      NtfsCleanupAttributeContext(v85, v147);
      v109 = 0;
      NtfsCheckpointCurrentTransaction(a1);
      *((_DWORD *)v83 + 124) |= 0x40u;
      NtfsTeardownStructures(a1, (__int64)v83, 0LL, 0, 0LL);
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
      v8 = v115;
      PoolWithTag = v118;
      Length = v121;
      v28 = v108;
      v12 = v107;
      v129 = v120;
      LOBYTE(v82) = v114;
      v117 = (int)v82;
      Scb = v126;
    }
    if ( (_BYTE)v117 )
    {
      LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
    }
LABEL_249:
    if ( (v12 & 8) != 0 )
    {
      NtfsReleaseVcb(a1, *(__int64 *)v130);
      v12 &= ~8u;
    }
  }
  if ( (v12 & 4) != 0 )
  {
    NtfsAcquireRange(a1, a3, v53, v52, 0, (__int64)&v145);
    v28 |= 1u;
    v108 = v28;
  }
  v57 = *(_DWORD *)(a3 + 192);
  if ( (v57 & a5) == 0 )
  {
    *(_DWORD *)(a3 + 192) = a5 | v57;
  }
  *(_DWORD *)(a1 + 16) |= 0x40000u;
  v58 = *(_QWORD *)(a3 + 616);
  v122 = v58;
  v141 = v58;
  while ( 1 )
  {
    LOBYTE(v59) = v117;
    while ( 1 )
    {
      v52 = 0LL;
      if ( (_BYTE)v59 || v112 <= 0 )
      {
        goto LABEL_136;
      }
      if ( (v12 & 4) != 0 && (v28 & 1) == 0 )
      {
        NtfsAcquireRange(a1, a3, *(_QWORD *)(a3 + 616), v112, 0, (__int64)&v145);
        v28 |= 1u;
        v108 = v28;
        v58 = v122;
      }
      if ( (unsigned __int8)NtfsLookupAllocation(
                              a1,
                              a3,
                              (v58 + *(unsigned int *)(v29 + 480)) >> *(_BYTE *)(v29 + 488),
                              &v132,
                              &v140)
        && v132 != -1 )
      {
        break;
      }
      v74 = v140 << *(_BYTE *)(v29 + 488);
      v75 = v112;
      if ( v112 < v74 )
      {
        LODWORD(v74) = v112;
      }
      v133 = (__int64)((unsigned int)v74 + (unsigned __int64)*(unsigned int *)(v29 + 480)) >> *(_BYTE *)(v29 + 488);
      v76 = v133 << *(_BYTE *)(v29 + 488);
      v58 = v76 + v122;
      v122 = v58;
      v141 = v58;
      v112 -= v76;
      v116 = v75 - v76;
LABEL_209:
      v59 = (unsigned __int8)v117;
      if ( v58 >= *(_QWORD *)(a3 + 40) )
      {
        v59 = 1;
      }
      v117 = v59;
      v114 = v59;
    }
    v60 = v140 << *(_BYTE *)(v29 + 488);
    if ( v112 < v60 )
    {
      LODWORD(v60) = v112;
    }
    v133 = (__int64)((unsigned int)v60 + (unsigned __int64)*(unsigned int *)(v29 + 480)) >> *(_BYTE *)(v29 + 488);
    NtfsPurgeFileRecordCache(a1);
    if ( NtfsAllocateClusters(
           a1,
           *(_QWORD *)(a3 + 184),
           a3,
           (v122 + *(unsigned int *)(v29 + 480)) >> *(_BYTE *)(v29 + 488),
           1,
           v133,
           0LL,
           0,
           v12 >> 7,
           1,
           &v133) )
    {
      v129 = 0;
      v120 = 0;
      if ( (v12 & 0x40) != 0 )
      {
        v137 = v133 << *(_BYTE *)(v29 + 488);
        NtfsCreateMdlAndBuffer(
          a1,
          v61,
          2 - ((*(_DWORD *)(a3 + 496) & 8) != 0),
          NonPagedPoolNxCacheAligned,
          &v137,
          &MemoryDescriptorList,
          &v118);
        PoolWithTag = v118;
      }
      v64 = *(_BYTE *)(v29 + 488);
      v65 = (v122 + *(unsigned int *)(v29 + 480)) >> v64;
      v148 = v65;
      v66 = v65 + v133 - 1;
      *(_QWORD *)&v142 = v66;
      while ( 1 )
      {
        *(_QWORD *)&v131 = v65;
        if ( v65 > v66 || v65 < 0 )
        {
          if ( (v12 & 0x40) != 0 )
          {
            NtfsDeleteMdlAndBuffer(v29, (__int64)MemoryDescriptorList, PoolWithTag);
            PoolWithTag = 0LL;
            v118 = 0LL;
            MemoryDescriptorList = 0LL;
          }
          LfsSetDefragLsn(*(_QWORD *)(v29 + 232));
          NtfsPurgeFileRecordCache(a1);
          v58 = v122;
          goto LABEL_209;
        }
        v143[0] = v65 << v64;
        BytesRead[0] = v66 - v65 == 0x7FFFFFFFFFFFFFFFLL ? 0x7FFFFFFFFFFFFFFFLL : v66 - v65 + 1;
        if ( !FsRtlLookupBaseMcbEntry(
                (PBASE_MCB)(*(_QWORD *)(a1 + 184) + 40LL),
                v65,
                &Lbn,
                &SectorCountFromLbn,
                0LL,
                0LL,
                0LL) )
        {
          break;
        }
        if ( Lbn == -1 )
        {
          v73 = BytesRead[0];
          if ( SectorCountFromLbn <= (__int64)BytesRead[0] )
          {
            goto LABEL_202;
          }
          goto LABEL_201;
        }
        v67 = SectorCountFromLbn;
        if ( SectorCountFromLbn > (__int64)BytesRead[0] )
        {
          v67 = BytesRead[0];
        }
        SectorCountFromLbn = v67;
        BytesRead[0] = (unsigned int)((_DWORD)v67 << *(_DWORD *)(v29 + 488));
        v115 = 0;
        a2->MdlAddress = MemoryDescriptorList;
        if ( IoIrpHasFsTrackOffsetExtensionType(a2) )
        {
          IoClearFsTrackOffsetState(a2);
        }
        LODWORD(Index) = BytesRead[0];
        NtfsSingleAsync(
          a1,
          *(_DEVICE_OBJECT **)(v29 + 224),
          v29,
          a3,
          (_QWORD)v131 << *(_BYTE *)(v29 + 488),
          v132 << *(_BYTE *)(v29 + 488),
          (ULONG64)Index,
          a2,
          3,
          0,
          (*(_DWORD *)(a3 + 192) & 0x4000000) != 0 ? 8 : 4);
        NtfsWaitOnIo(a1, a2, a3);
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&a2->IoStatus.0);
        a2->IoStatus.Information = 0LL;
        if ( *(_QWORD *)(a3 + 488) )
        {
          v68 = *(_DWORD *)(a3 + 192);
          if ( v68 >= 0 && (v68 & 0x4000000) != 0 && qword_1C00A8240 )
          {
            qword_1C00A8240(PoolWithTag, v143, LODWORD(BytesRead[0]));
          }
        }
        if ( *(_QWORD *)(a3 + 488) )
        {
          v69 = *(_DWORD *)(a3 + 192);
          if ( v69 >= 0 && (v69 & 0x2000000) != 0 && qword_1C00A8248 )
          {
            qword_1C00A8248(PoolWithTag, PoolWithTag, v143, LODWORD(BytesRead[0]), *(_QWORD *)(a3 + 488));
          }
        }
        if ( IoIrpHasFsTrackOffsetExtensionType(a2) )
        {
          IoClearFsTrackOffsetState(a2);
        }
        LODWORD(Indexa) = BytesRead[0];
        NtfsSingleAsync(
          a1,
          *(_DEVICE_OBJECT **)(v29 + 224),
          v29,
          a3,
          (_QWORD)v131 << *(_BYTE *)(v29 + 488),
          Lbn << *(_BYTE *)(v29 + 488),
          (ULONG64)Indexa,
          a2,
          4,
          0,
          (*(_DWORD *)(a3 + 192) & 0x2000000) != 0 ? 8 : 4);
        NtfsWaitOnIo(a1, a2, a3);
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&a2->IoStatus.0);
        a2->IoStatus.Information = 0LL;
        a2->MdlAddress = 0LL;
        if ( v119 )
        {
          v139 = SectorCountFromLbn;
          NtfsReleaseQuotaControlIfOwned(a1);
          NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 176), a3, 8);
          v70 = v12 | 1;
          Scb = NtfsCreateScb(a1, *(_QWORD *)(a3 + 176), 128, (const UNICODE_STRING *)&NtfsEfsBackupName, 0, 0LL, 0LL);
          v126 = Scb;
          *((_DWORD *)Scb + 48) |= 0x100u;
          NtfsCreateInternalAttributeStream(a1, (__int64)Scb, 0, 0, 0LL, 0LL);
          NtfsPreloadAllocationInternal(a1, a3, 0, v131, v131 + v139 - 1, 0LL);
          NtfsAddNtfsMcbEntry((__int64)(Scb + 192), v136[0], v132, SectorCountFromLbn, 0, 1u);
          NtfsRemoveNtfsMcbEntry((_QWORD *)(a3 + 384), v131, SectorCountFromLbn);
          v115 = ((__int64 (__fastcall *)(__int64, _QWORD, unsigned __int64, _QWORD, __int64))qword_1C00A82A8)(
                   a1,
                   *(_QWORD *)(a3 + 176),
                   a3 + 256,
                   0LL,
                   v122 + (SectorCountFromLbn << *(_BYTE *)(v29 + 488)));
          if ( v115 < 0 )
          {
            v99 = v115;
            if ( NtfsStatusDebugFlags
              && (unsigned int)v115 < 0xFFFFFFED
              && v115 != -1073741802
              && (unsigned int)(v115 + 2147483643) > 1
              && v115 != -1073741807
              && v115 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v115, 0xC5F74u);
            }
            NtfsRaiseStatusInternal(a1, v99, 0LL, 0LL, 810868LL);
          }
          memset(v147, 0, 0x58uLL);
          if ( !NtfsLookupInFileRecord(
                  (_LIST_ENTRY *)a1,
                  *((_QWORD *)Scb + 22),
                  (int *)(*((_QWORD *)Scb + 22) + 8LL),
                  *((unsigned int *)Scb + 62),
                  (PCUNICODE_STRING)Scb + 16,
                  0LL,
                  0,
                  0LL,
                  0,
                  (unsigned __int64)v147)
            && (*((_DWORD *)Scb + 124) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              0xA9000C5F7ELL,
              v71,
              (_DWORD *)(*((_QWORD *)Scb + 22) + 8LL),
              *((_QWORD *)Scb + 22),
              0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000C5F7ELL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xC5F7Eu);
            }
            NtfsRaiseStatusInternal(
              a1,
              0xC0000102,
              (__int64 *)(*((_QWORD *)Scb + 22) + 8LL),
              *((_QWORD *)Scb + 22),
              810878LL);
          }
          NtfsSnapshotScb((_QWORD *)a1, (__int64)Scb);
          *(_QWORD *)(*((_QWORD *)Scb + 60) + 96LL) = a1;
          NtfsAddAttributeAllocation(a1, (__int64)Scb, (__int64)v147, v136, &v139, 0);
          NtfsCleanupAttributeContext(v72, v147);
          v109 = 0;
          BytesRead[0] = *((_QWORD *)Scb + 57);
          NtfsUpdateScbFromAttribute(a1, (__int64)Scb, 0LL);
          if ( *(_BYTE *)(*((_QWORD *)Scb + 22) + 38LL) && *((_QWORD *)Scb + 57) != BytesRead[0] )
          {
            NtfsPurgeFileRecordCache(a1);
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v29 + 72), 0);
            NtfsAdjustFcbAllocatedClusterCount(
              a1,
              *((_QWORD *)Scb + 22),
              (__int64)(*((_QWORD *)Scb + 57) - BytesRead[0]) >> *(_BYTE *)(v29 + 488));
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v29 + 72) + 176LL), 0);
            v70 &= ~0x10u;
          }
          NtfsPersistDelayedAllocation((_LIST_ENTRY *)a1, v131, v131 + v139 - 1, 1, (LONGLONG)Irpa);
          *(_QWORD *)(a3 + 616) = v122 + (SectorCountFromLbn << *(_BYTE *)(v29 + 488));
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0);
          v12 = v70 & 0xFE;
          v106 = v12;
          v136[0] += SectorCountFromLbn;
        }
LABEL_202:
        v132 += SectorCountFromLbn;
        v64 = *(_BYTE *)(v29 + 488);
        v122 += SectorCountFromLbn << v64;
        v141 = v122;
        v112 -= SectorCountFromLbn << v64;
        v116 = v112;
        v65 = SectorCountFromLbn + v131;
        v148 = SectorCountFromLbn + v131;
        v66 = v142;
      }
      v73 = BytesRead[0];
LABEL_201:
      SectorCountFromLbn = v73;
      goto LABEL_202;
    }
    if ( (_WORD)v129 )
    {
      break;
    }
    v129 = 1;
    v120 = 1;
    v62 = v12 | 0x20;
    if ( (v28 & 1) != 0 )
    {
      NtfsReleaseRangeInternal((int *)&v145);
      v28 &= ~1u;
      v108 = v28;
    }
    v63 = a3;
    if ( *(_WORD *)a3 != 1794 )
    {
      v63 = *(_QWORD *)(a3 + 176);
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v63 + 112));
    v12 = v62 & 0xF9;
    v106 = v12;
    v58 = v122;
  }
  v8 = -1073741697;
  if ( NtfsStatusDebugFlags )
  {
    v37 = 810578;
LABEL_81:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v37);
  }
LABEL_82:
  v115 = v8;
  PoolWithTag = v118;
  v28 = v108;
  v12 = v106;
LABEL_252:
  *(_DWORD *)(a1 + 16) &= ~0x40000u;
  if ( (v12 & 0x10) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v130 + 72LL) + 176LL), 0);
    v12 &= ~0x10u;
  }
  if ( PoolWithTag && (v12 & 0x40) != 0 )
  {
    NtfsDeleteMdlAndBuffer(*(__int64 *)v130, (__int64)MemoryDescriptorList, PoolWithTag);
    a2->MdlAddress = 0LL;
    PoolWithTag = 0LL;
    v118 = 0LL;
    MemoryDescriptorList = 0LL;
  }
  v18 = 2LL;
  if ( (v28 & 2) != 0 )
  {
    NtfsUnlockFsRtlHeader(a1, a3);
    v28 &= ~2u;
  }
  NtfsReleaseDelayedAllocation((_QWORD *)a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  if ( (v28 & 1) != 0 )
  {
    if ( *(_DWORD *)(a1 + 24) )
    {
      *(_OWORD *)(a1 + 64) = v145;
      *(_OWORD *)(a1 + 80) = v146;
    }
    else
    {
      NtfsReleaseRangeInternal((int *)&v145);
      *(_QWORD *)(a1 + 72) = 0LL;
    }
  }
  if ( (v12 & 6) != 0 )
  {
    if ( *(_DWORD *)(a1 + 24) )
    {
      v128 = 0;
      for ( j = 0; ; ++j )
      {
        v128 = j;
        if ( j >= 2 )
        {
          break;
        }
        v90 = *(_QWORD *)(a1 + 8LL * j + 40);
        if ( !v90 || v90 == *(_QWORD *)(a3 + 176) )
        {
          *(_QWORD *)(a1 + 8LL * j + 40) = *(_QWORD *)(a3 + 176);
          break;
        }
      }
    }
    else
    {
      v91 = *(_QWORD *)(a3 + 176);
      if ( *(_WORD *)v91 != 1794 )
      {
        v91 = *(_QWORD *)(v91 + 176);
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v91 + 112));
      v127 = 0;
      for ( k = 0; ; ++k )
      {
        v127 = k;
        if ( k >= 2 )
        {
          break;
        }
        if ( *(_QWORD *)(a1 + 8LL * k + 40) == *(_QWORD *)(a3 + 176) )
        {
          *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
        }
      }
    }
    v12 &= 0xF9u;
  }
  if ( (v12 & 1) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0);
    v12 &= ~1u;
  }
  v9 = *(_QWORD *)v130;
  if ( (v12 & 8) != 0 )
  {
    NtfsReleaseVcb(a1, *(__int64 *)v130);
    v12 &= ~8u;
  }
LABEL_283:
  *(_DWORD *)(a1 + 16) &= ~0x80000000;
  if ( v109 )
  {
    NtfsCleanupAttributeContext(0LL, v147);
  }
  NtfsFreeIoContext(a1);
  if ( PoolWithTag )
  {
    a2->MdlAddress = 0LL;
    IoFreeMdl(MemoryDescriptorList);
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  if ( (v12 & 6) != 0 )
  {
    if ( *(_DWORD *)(a1 + 24) )
    {
      v93 = 0;
      v94 = (_QWORD *)(a1 + 40);
      while ( *v94 && *v94 != *(_QWORD *)(a3 + 176) )
      {
        ++v93;
        ++v94;
        if ( v93 >= 2 )
        {
          goto LABEL_301;
        }
      }
      *(_QWORD *)(a1 + 8LL * v93 + 40) = *(_QWORD *)(a3 + 176);
    }
    else
    {
      v95 = *(_QWORD *)(a3 + 176);
      if ( *(_WORD *)v95 != 1794 )
      {
        v95 = *(_QWORD *)(v95 + 176);
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v95 + 112));
      v96 = (_QWORD *)(a1 + 40);
      do
      {
        if ( *v96 == *(_QWORD *)(a3 + 176) )
        {
          *v96 = 0LL;
        }
        ++v96;
        --v18;
      }
      while ( v18 );
    }
  }
LABEL_301:
  if ( (v12 & 1) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0);
  }
  if ( (v12 & 8) != 0 )
  {
    NtfsReleaseVcb(a1, v9);
  }
  return (unsigned int)v8;
}
