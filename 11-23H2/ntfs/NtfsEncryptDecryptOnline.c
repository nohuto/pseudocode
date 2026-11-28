/*
 * XREFs of NtfsEncryptDecryptOnline @ 0x1C021DB3C
 * Callers:
 *     NtfsSetEncryption @ 0x1C02401F4 (NtfsSetEncryption.c)
 * Callees:
 *     NtfsWaitOnIo @ 0x1C0001C80 (NtfsWaitOnIo.c)
 *     NtfsSingleAsync @ 0x1C0002560 (NtfsSingleAsync.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0004F68 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsLockFsRtlHeader @ 0x1C000C91C (NtfsLockFsRtlHeader.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsInitializeIoContext @ 0x1C00102D0 (NtfsInitializeIoContext.c)
 *     NtfsFreeIoContext @ 0x1C00155F8 (NtfsFreeIoContext.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C0018C74 (NtfsReleaseDelayedAllocation.c)
 *     NtfsLookupAllocation @ 0x1C00197B0 (NtfsLookupAllocation.c)
 *     NtfsDeleteEncryptionContext @ 0x1C001BEB4 (NtfsDeleteEncryptionContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C001C7C8 (NtfsSnapshotScb.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C001D444 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C001DE00 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C001DF3C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C001E260 (NtfsAddNtfsMcbEntry.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C00212B0 (NtfsCreateMdlAndBuffer.c)
 *     NtfsReleaseRangeInternal @ 0x1C0021614 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireRange @ 0x1C00217C8 (NtfsAcquireRange.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0021D98 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0025FBC (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0028B0C (NtfsUnlockFsRtlHeader.c)
 *     _guard_dispatch_icall_nop @ 0x1C0037B00 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     LfsSetDefragLsn @ 0x1C003E38C (LfsSetDefragLsn.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C004900C (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer @ 0x1C004D540 (McTemplateU0ppwwpipdwdd_EtwWriteTransfer.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C004E66C (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     McTemplateU0ppwwpipdzdd_EtwWriteTransfer @ 0x1C004F0F8 (McTemplateU0ppwwpipdzdd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     LfsFlushToLsn @ 0x1C00D4620 (LfsFlushToLsn.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00D7290 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquirePagingShared @ 0x1C00D7A10 (NtfsAcquirePagingShared.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAllocation @ 0x1C011CB38 (NtfsDeleteAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C011F0D8 (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttribute @ 0x1C011FF48 (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddAttributeAllocation @ 0x1C01243FC (NtfsAddAttributeAllocation.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C0135860 (NtfsCreateScb.c)
 *     NtfsAcquireSharedVcb @ 0x1C01367EC (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointVolume @ 0x1C014A560 (NtfsCheckpointVolume.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C014C5C4 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsAllocateClusters @ 0x1C014F70C (NtfsAllocateClusters.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x1C0151488 (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsPersistDelayedAllocation @ 0x1C01538C0 (NtfsPersistDelayedAllocation.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C0161738 (NtfsReleaseQuotaControlIfOwned.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C016BDB8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C0219768 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C021A2E8 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 */

__int64 __fastcall NtfsEncryptDecryptOnline(char *Context1, __int64 a2, __int64 a3, __int64 a4, int a5)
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
  __int64 v19; // rcx
  int v20; // r10d
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rcx
  ULONG v24; // eax
  struct _MDL *v25; // rax
  ULONG v26; // ecx
  __int64 v27; // rcx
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
  __int64 v43; // rcx
  char v44; // bl
  __int64 v45; // rcx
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
  __int64 v63; // rcx
  char v64; // r8
  LONGLONG v65; // rdx
  LONGLONG v66; // r9
  LONGLONG v67; // rax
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
  __int64 v79; // rcx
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
  int v98; // ebx
  int v99; // ebx
  PIRP Irp; // [rsp+B8h] [rbp-2E8h]
  PIRP Irpa; // [rsp+B8h] [rbp-2E8h]
  size_t v102; // [rsp+D0h] [rbp-2D0h]
  unsigned __int8 v103; // [rsp+118h] [rbp-288h]
  unsigned __int8 v104; // [rsp+118h] [rbp-288h]
  unsigned __int8 v105; // [rsp+118h] [rbp-288h]
  char v106; // [rsp+119h] [rbp-287h]
  char v107; // [rsp+11Ch] [rbp-284h]
  char v108; // [rsp+11Dh] [rbp-283h]
  int v109; // [rsp+120h] [rbp-280h]
  signed int v110; // [rsp+120h] [rbp-280h]
  bool v111; // [rsp+124h] [rbp-27Ch] BYREF
  char v112; // [rsp+125h] [rbp-27Bh]
  signed int v113; // [rsp+128h] [rbp-278h]
  ULONG v114; // [rsp+12Ch] [rbp-274h]
  int v115; // [rsp+130h] [rbp-270h]
  PVOID v116; // [rsp+138h] [rbp-268h] BYREF
  int v117; // [rsp+140h] [rbp-260h]
  unsigned __int16 v118; // [rsp+148h] [rbp-258h]
  ULONG v119; // [rsp+150h] [rbp-250h]
  __int64 v120; // [rsp+158h] [rbp-248h]
  PMDL Mdl; // [rsp+160h] [rbp-240h] BYREF
  ULONG Length; // [rsp+168h] [rbp-238h]
  LONGLONG SectorCountFromLbn; // [rsp+170h] [rbp-230h] BYREF
  __int16 *v124; // [rsp+178h] [rbp-228h]
  unsigned int v125; // [rsp+180h] [rbp-220h]
  unsigned int v126; // [rsp+184h] [rbp-21Ch]
  int v127; // [rsp+188h] [rbp-218h]
  __int64 v128; // [rsp+190h] [rbp-210h]
  __int128 v129; // [rsp+198h] [rbp-208h]
  LONGLONG v130; // [rsp+1A8h] [rbp-1F8h] BYREF
  __int64 v131; // [rsp+1B0h] [rbp-1F0h] BYREF
  __int128 v132; // [rsp+1B8h] [rbp-1E8h]
  unsigned int v133; // [rsp+1C8h] [rbp-1D8h]
  __int64 v134[2]; // [rsp+1D0h] [rbp-1D0h] BYREF
  ULONG v135; // [rsp+1E0h] [rbp-1C0h] BYREF
  LONGLONG Lbn; // [rsp+1E8h] [rbp-1B8h] BYREF
  LONGLONG v137; // [rsp+1F0h] [rbp-1B0h] BYREF
  LONGLONG v138; // [rsp+1F8h] [rbp-1A8h] BYREF
  __int64 v139; // [rsp+200h] [rbp-1A0h]
  __int128 v140; // [rsp+208h] [rbp-198h]
  _QWORD v141[2]; // [rsp+218h] [rbp-188h] BYREF
  __int128 v142; // [rsp+228h] [rbp-178h]
  __int128 v143; // [rsp+238h] [rbp-168h] BYREF
  __int128 v144; // [rsp+248h] [rbp-158h]
  __int64 *v145[12]; // [rsp+258h] [rbp-148h] BYREF
  LONGLONG v146; // [rsp+2B8h] [rbp-E8h]
  _OWORD v147[3]; // [rsp+2C8h] [rbp-D8h] BYREF
  __int64 v148; // [rsp+2F8h] [rbp-A8h]
  _BYTE v149[152]; // [rsp+308h] [rbp-98h] BYREF

  v7 = 0x80;
  v8 = 0;
  v9 = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 96LL);
  v128 = v9;
  v134[1] = v9;
  Mdl = 0LL;
  PoolWithTag = 0LL;
  v116 = 0LL;
  v114 = 0;
  memset(v149, 0, 0x5CuLL);
  v143 = 0LL;
  v144 = 0LL;
  v131 = 0LL;
  v127 = 0;
  v118 = 0;
  SectorCountFromLbn = 0LL;
  Lbn = 0LL;
  v115 = 0;
  v112 = 0;
  Scb = 0LL;
  v124 = 0LL;
  v106 = 0;
  *((_DWORD *)Context1 + 4) |= 0x80000000;
  memset(v145, 0, 0x58uLL);
  v107 = 1;
  if ( *(_QWORD *)(a3 + 16) )
  {
    if ( (a5 & 0x2000000) != 0 || (*(_DWORD *)(a4 + 8) & 0x100) == 0 )
    {
      NtfsAcquirePagingResourceExclusive((__int64)Context1, a3, Context1[12] & 1);
      v7 = -126;
    }
    else
    {
      NtfsAcquirePagingShared((__int64)Context1, a3, Context1[12] & 1, 0LL);
      v7 = -124;
    }
  }
  NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(a3 + 176), a3, 8);
  v12 = v7 | 1;
  v103 = v12;
  Length = *(_DWORD *)(a3 + 496);
  v13 = 2;
  if ( (Length & 2) != 0 )
  {
    if ( a4 )
    {
      v119 = *(_DWORD *)(a4 + 4);
      if ( (v119 & 0x8000000) == 0 )
      {
        if ( (*((_DWORD *)Context1 + 4) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
        {
          v14 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 248LL);
          v15 = *(_WORD *)(v14 + 6);
          if ( v15 > 0x40u || (v15 & 1) != 0 )
          {
            v16 = 0;
            v117 = 0;
          }
          else
          {
            v16 = *(_WORD *)(v14 + 6);
            v117 = v16;
          }
          *(_QWORD *)&v140 = v16;
          *((_QWORD *)&v140 + 1) = v14 + 32;
          v132 = v140;
          McTemplateU0ppwwpipdzdd_EtwWriteTransfer(
            *(unsigned int *)(a3 + 248),
            *(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL),
            KeGetCurrentThread());
        }
        v8 = -1073741790;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_19;
        v17 = 809769;
        goto LABEL_18;
      }
    }
  }
  if ( (v12 & 4) != 0 && (*(_DWORD *)(a4 + 8) & 0x100) == 0 )
  {
    v19 = a3;
    if ( *(_WORD *)a3 != 1794 )
      v19 = *(_QWORD *)(a3 + 176);
    ExReleaseResourceLite(*(PERESOURCE *)(v19 + 112));
    NtfsReleaseFcbEx((__int64)Context1, *(_QWORD *)(a3 + 176), 0);
    NtfsAcquirePagingResourceExclusive((__int64)Context1, a3, Context1[12] & 1);
    NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(a3 + 176), a3, 8);
    v12 = v12 & 0xF8 | 3;
    v103 = v12;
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
    v103 = v12;
  }
  v21 = *(_DWORD *)(a3 + 496);
  if ( (v21 & 0x10000) != 0 )
  {
    v8 = -1073741202;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_19;
    v17 = 809850;
LABEL_18:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v17);
LABEL_19:
    PoolWithTag = v116;
    v12 = v103;
    v18 = 2LL;
    goto LABEL_283;
  }
  if ( (v21 & 0x4000000) != 0 )
  {
    v8 = -1073741431;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_19;
    v17 = 809860;
    goto LABEL_18;
  }
  if ( (*(_DWORD *)(a3 + 192) & 0x20) == 0 )
  {
    if ( !NtfsLookupInFileRecord(
            (__int64)Context1,
            *(_QWORD *)(a3 + 176),
            (_DWORD *)(*(_QWORD *)(a3 + 176) + 8LL),
            *(_DWORD *)(a3 + 248),
            (PCUNICODE_STRING)(a3 + 256),
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v145) )
    {
      v8 = 0;
      v18 = 2LL;
      goto LABEL_283;
    }
    NtfsUpdateScbFromAttribute((__int64)Context1, a3, (__int64)v145[0]);
    NtfsCleanupAttributeContext(v22, v145);
  }
  NtfsReleaseFcbEx((__int64)Context1, *(_QWORD *)(a3 + 176), 0);
  v12 &= ~1u;
  NtfsCleanupAttributeContext(v23, v145);
  v107 = 0;
  v24 = *(_DWORD *)(v9 + 356);
  if ( v24 < 0x200000 )
    v24 = 0x200000;
  Length = v24;
  v119 = v24;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v24, 0x4446744Eu);
  v116 = PoolWithTag;
  if ( !PoolWithTag )
    goto LABEL_47;
  v25 = IoAllocateMdl(PoolWithTag, Length, 0, 0, 0LL);
  Mdl = v25;
  if ( v25 )
  {
    MmBuildMdlForNonPagedPool(v25);
    MmMdlPageContentsState(Mdl, 1LL);
  }
  else
  {
    ExFreePoolWithTag(PoolWithTag, 0);
    PoolWithTag = 0LL;
    v116 = 0LL;
  }
  if ( !PoolWithTag )
  {
LABEL_47:
    v12 |= 0x40u;
    if ( (*(_DWORD *)(a3 + 496) & 8) != 0 )
      v26 = *(_DWORD *)(*(_QWORD *)(v9 + 5592) + 144LL);
    else
      v26 = dword_1C00A8488;
    if ( v26 < *(_DWORD *)(v9 + 356) )
      v26 = *(_DWORD *)(v9 + 356);
    Length = v26;
    v119 = v26;
  }
  NtfsInitializeIoContext((__int64)Context1, v149, 0);
  if ( (v12 & 6) != 0 )
  {
    v27 = a3;
    if ( *(_WORD *)a3 != 1794 )
      v27 = *(_QWORD *)(a3 + 176);
    ExReleaseResourceLite(*(PERESOURCE *)(v27 + 112));
    v12 &= 0xF9u;
  }
  v28 = 0;
  while ( 1 )
  {
    if ( (_BYTE)v115 )
      goto LABEL_252;
    v130 = 0LL;
    v138 = 0LL;
    v134[0] = 0LL;
    NtfsPurgeFileRecordCache((__int64)Context1);
    v29 = v128;
    if ( (v12 & 0x20) != 0 )
    {
      memset(v147, 0, sizeof(v147));
      v148 = 0LL;
      v111 = 0;
      v30 = v28 & 0xF7;
      NtfsAcquireCheckpointSynchronization((__int64)Context1, v128, 18);
      v108 = 0;
      NtfsAcquireSharedVcb((__int64)Context1, v29, 1);
      v31 = v12 & 0xD7 | 8;
      v32 = *(_DWORD *)(*((_QWORD *)Context1 + 12) + 4LL);
      if ( (v32 & 1) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC000026E, 0xC5C5Au);
        NtfsRaiseStatusInternal((__int64)Context1, -1073741202, 0, 0, 810074LL);
      }
      if ( (v32 & 0x20) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC0000189, 0xC5C63u);
        NtfsRaiseStatusInternal((__int64)Context1, -1073741431, 0, 0, 810083LL);
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(v29 + 1064), 1u);
      *(_BYTE *)(v29 + 1281) = 1;
      if ( *(_WORD *)(*(_QWORD *)(v29 + 1272) + 4LL) )
      {
        KeClearEvent((PRKEVENT)(v29 + 5408));
        v108 = 1;
      }
      ExReleaseResourceLite((PERESOURCE)(v29 + 1064));
      if ( v108 )
        KeWaitForSingleObject((PVOID)(v29 + 5408), Executive, 0, 0, 0LL);
      NtfsCheckpointVolume(Context1, v29, 1, 0, 0, 0, *((_QWORD *)Context1 + 24));
      LfsFlushToLsn(*(_QWORD *)(*((_QWORD *)Context1 + 12) + 232LL), NtfsLargeMax);
      if ( (*((_DWORD *)Context1 + 4) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x40) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer(v33, &deviosup_c23683, v29);
      }
      NtfsFreeRecentlyDeallocated((int *)Context1, *((_QWORD *)Context1 + 12), &NtfsLargeMax, 1u);
      NtfsMarkUnusedContextPreTrimProcessing((__int64)Context1);
      NtfsPrepareToWaitForDeallocatedClustersToDrain((__int64)Context1, (__int64)v147);
      v28 = v30 | 8;
      v106 = v28;
      if ( (*((_DWORD *)Context1 + 4) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x40) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer(v34, &deviosup_c23698, v29);
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(v29 + 1064), 1u);
      *(_BYTE *)(v29 + 1281) = 0;
      ExReleaseResourceLite((PERESOURCE)(v29 + 1064));
      NtfsReleaseCheckpointSynchronization(v35, v29, 18);
      v111 = (v31 & 8) != 0;
      NtfsWaitForDeallocatedClustersToDrainAfterPrepare((__int64)Context1, (__int64)v147, &v111);
      if ( v111 )
        NtfsReleaseVcb((__int64)Context1, v29);
      v12 = v31 & 0xF7;
    }
    while ( 1 )
    {
      NtfsReleaseQuotaControlIfOwned((__int64)Context1);
      NtfsAcquireSharedVcb((__int64)Context1, v29, 1);
      v36 = v12 | 8;
      if ( (v28 & 4) != 0 )
      {
        NtfsAcquirePagingResourceExclusive((__int64)Context1, a3, 1u);
        v12 = v36 | 2;
      }
      else
      {
        NtfsAcquirePagingShared((__int64)Context1, a3, 1u, 0LL);
        v12 = v36 | 4;
      }
      v104 = v12;
      v109 = *(_DWORD *)(a3 + 496);
      if ( (v109 & 0x10000) != 0 )
      {
        v8 = -1073741202;
        if ( NtfsStatusDebugFlags )
        {
          v37 = 810202;
          goto LABEL_81;
        }
        goto LABEL_82;
      }
      if ( (v109 & 0x4000000) != 0 )
      {
        v8 = -1073741431;
        if ( NtfsStatusDebugFlags )
        {
          v37 = 810212;
          goto LABEL_81;
        }
        goto LABEL_82;
      }
      if ( (v109 & 0x40) != 0 )
      {
        v8 = -1073741533;
        if ( NtfsStatusDebugFlags )
        {
          v37 = 810222;
          goto LABEL_81;
        }
        goto LABEL_82;
      }
      if ( (v109 & 2) != 0 && a4 && (*(_DWORD *)(a4 + 4) & 0x8000000) == 0 )
      {
        if ( (!Context1 || (*((_DWORD *)Context1 + 4) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
        {
          v117 = *(_DWORD *)(a4 + 4);
          v38 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 248LL);
          v39 = *(_WORD *)(v38 + 6);
          if ( v39 > 0x40u || (v39 & 1) != 0 )
          {
            v40 = 0;
            v119 = 0;
          }
          else
          {
            v40 = *(_WORD *)(v38 + 6);
            v119 = v40;
          }
          *(_QWORD *)&v142 = v40;
          *((_QWORD *)&v142 + 1) = v38 + 32;
          v129 = v142;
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
      v110 = Length;
      v114 = Length;
      if ( *(_QWORD *)(a3 + 616) + (int)Length >= *(__int64 *)(a3 + 40) )
      {
        v41 = -*(_DWORD *)(*(_QWORD *)(a3 + 184) + 356LL) & (*(_DWORD *)(*(_QWORD *)(a3 + 184) + 356LL)
                                                           + *(_DWORD *)(a3 + 40)
                                                           - *(_DWORD *)(a3 + 616)
                                                           - 1);
        v114 = v41;
        if ( v41 > (int)Length )
          v41 = Length;
        v110 = v41;
        v114 = v41;
      }
      *(_QWORD *)&v129 = v41;
      if ( (v12 & 4) == 0 )
        break;
      NtfsLockFsRtlHeader((__int64)Context1, a3);
      v42 = v28 | 2;
      if ( *(_QWORD *)(a3 + 616) + (_QWORD)v129 < *(_QWORD *)(a3 + 40) )
      {
        if ( (a5 & 0x2000000) != 0 )
        {
          memset(v145, 0, 0x58uLL);
          NtfsAcquireSharedFcb((__int64)Context1, *(_QWORD *)(a3 + 176), a3, 8);
          v44 = v12 | 1;
          if ( !NtfsLookupInFileRecord(
                  (__int64)Context1,
                  *(_QWORD *)(a3 + 176),
                  (_DWORD *)(*(_QWORD *)(a3 + 176) + 8LL),
                  0x80u,
                  (PCUNICODE_STRING)&NtfsEfsBackupName,
                  0LL,
                  0,
                  0LL,
                  0,
                  (unsigned __int64)v145) )
          {
            v45 = a3;
            if ( *(_WORD *)a3 != 1794 )
              v45 = *(_QWORD *)(a3 + 176);
            ExReleaseResourceLite(*(PERESOURCE *)(v45 + 112));
            v44 &= ~4u;
            v42 |= 0x14u;
          }
          NtfsReleaseFcbEx((__int64)Context1, *(_QWORD *)(a3 + 176), 0);
          v12 = v44 & 0xFE;
          v104 = v12;
          NtfsCleanupAttributeContext(v46, v145);
          v107 = 0;
        }
      }
      else
      {
        v43 = a3;
        if ( *(_WORD *)a3 != 1794 )
          v43 = *(_QWORD *)(a3 + 176);
        ExReleaseResourceLite(*(PERESOURCE *)(v43 + 112));
        v12 &= ~4u;
        v104 = v12;
        v42 |= 4u;
      }
      NtfsUnlockFsRtlHeader((__int64)Context1, a3);
      v28 = v42 & 0xFD;
      v106 = v28;
      if ( (v28 & 4) == 0 )
        break;
      if ( (v12 & 8) != 0 )
      {
        NtfsReleaseVcb((__int64)Context1, v29);
        v12 &= ~8u;
      }
    }
    v47 = v28 & 0xFB;
    v117 = a5 & 0x2000000;
    if ( (a5 & 0x2000000) != 0 )
    {
      NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(a3 + 176), a3, 8);
      v48 = v12 | 1;
      Scb = NtfsCreateScb(
              (__int64)Context1,
              *(_QWORD *)(a3 + 176),
              128,
              (const UNICODE_STRING *)&NtfsEfsBackupName,
              0,
              0LL,
              0LL);
      v124 = Scb;
      *((_DWORD *)Scb + 48) |= 0x100u;
      *((_DWORD *)Scb + 124) |= 0x800000u;
      NtfsCreateInternalAttributeStream((__int64)Context1, (__int64)Scb, 0, 0, 0LL, 0LL);
      memset(v145, 0, 0x58uLL);
      v49 = NtfsLookupInFileRecord(
              (__int64)Context1,
              *((_QWORD *)Scb + 22),
              (_DWORD *)(*((_QWORD *)Scb + 22) + 8LL),
              *((_DWORD *)Scb + 62),
              (PCUNICODE_STRING)Scb + 16,
              0LL,
              0,
              0LL,
              0,
              (unsigned __int64)v145);
      v50 = *((_DWORD *)Scb + 124);
      if ( v49 )
      {
        *((_DWORD *)Scb + 124) = v50 | 0x80;
        NtfsUpdateScbFromAttribute((__int64)Context1, (__int64)Scb, (__int64)v145[0]);
        NtfsSnapshotScb((__int64)Context1, (__int64)Scb);
        *(_QWORD *)(*((_QWORD *)Scb + 60) + 96LL) = Context1;
        if ( *((_BYTE *)v145[0] + 8) )
          NtfsDeleteAllocation((__int64)Context1, 0LL, (struct _CC_FILE_SIZES *)Scb, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
      }
      else
      {
        *((_DWORD *)Scb + 124) = v50 & 0xFFFFFF7F;
        NtfsCreateAttribute((__int64)Context1, 0LL, *((_QWORD *)Scb + 22), (__int64)Scb, 0LL, 0LL, 0LL, 1, 0, 0LL);
        *((_DWORD *)Scb + 124) &= ~0x40u;
      }
      NtfsCheckpointCurrentTransaction((__int64)Context1);
      NtfsCleanupAttributeContext(v51, v145);
      v107 = 0;
      NtfsReleaseFcbEx((__int64)Context1, *(_QWORD *)(a3 + 176), 0);
      v12 = v48 & 0xFE;
      v104 = v12;
      NtfsReleaseQuotaControlIfOwned((__int64)Context1);
    }
    v52 = v129;
    if ( (v47 & 0x10) != 0 && (_QWORD)v129 + *(_QWORD *)(a3 + 616) < *(_QWORD *)(a3 + 40) )
    {
      ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a3 + 16));
      v12 = v12 & 0xF9 | 4;
      v104 = v12;
      v52 = v129;
    }
    v28 = v47 & 0xEF;
    v106 = v28;
    v53 = *(_QWORD *)(a3 + 616);
    v54 = *(_QWORD *)(a3 + 40);
    v120 = v54;
    if ( v53 < v54 )
      break;
    v139 = v54;
    v115 = 1;
    v112 = 1;
LABEL_136:
    NtfsReleaseQuotaControlIfOwned((__int64)Context1);
    NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(a3 + 176), a3, 8);
    v12 |= 1u;
    v105 = v12;
    v56 = v120;
    if ( (_BYTE)v115 )
      v56 = -1LL;
    LOBYTE(v55) = v117 != 0 ? v115 : 0;
    Irp = (PIRP)v56;
    v8 = ((__int64 (__fastcall *)(char *, _QWORD, __int64, __int64))qword_1C00A82A8)(
           Context1,
           *(_QWORD *)(a3 + 176),
           a3 + 256,
           v55);
    v113 = v8;
    if ( v8 < 0 )
    {
      v98 = v113;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v113 < 0xFFFFFFED
        && v113 != -1073741802
        && (unsigned int)(v113 + 2147483643) > 1
        && v113 != -1073741807
        && v113 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context1, v113, 0xC6024u);
      }
      NtfsRaiseStatusInternal((__int64)Context1, v98, 0, 0, 811044LL);
    }
    NtfsPersistDelayedAllocation((__int64)Context1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, (LONGLONG)Irp);
    if ( (_BYTE)v115 )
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
      *(_QWORD *)(a3 + 616) = v120;
    }
    *((_DWORD *)Context1 + 4) &= ~0x40000u;
    if ( (v28 & 2) != 0 )
    {
      NtfsUnlockFsRtlHeader((__int64)Context1, a3);
      v28 &= ~2u;
      v106 = v28;
    }
    NtfsReleaseDelayedAllocation((__int64)Context1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    if ( PoolWithTag && (v12 & 0x40) != 0 )
    {
      NtfsDeleteMdlAndBuffer(v128, (__int64)Mdl, PoolWithTag);
      *(_QWORD *)(a2 + 8) = 0LL;
      PoolWithTag = 0LL;
      v116 = 0LL;
      Mdl = 0LL;
    }
    if ( (v28 & 1) != 0 )
    {
      NtfsReleaseRangeInternal((int *)&v143);
      v28 &= ~1u;
      v106 = v28;
    }
    if ( Scb )
    {
      NtfsDeleteInternalAttributeStream((__int64)Context1, (__int64)Scb, 1, 0);
      Scb = 0LL;
      v124 = 0LL;
    }
    if ( (v12 & 6) != 0 )
    {
      v79 = a3;
      if ( *(_WORD *)a3 != 1794 )
        v79 = *(_QWORD *)(a3 + 176);
      ExReleaseResourceLite(*(PERESOURCE *)(v79 + 112));
      v12 &= 0xF9u;
      v105 = v12;
    }
    if ( (v12 & 1) != 0 )
    {
      NtfsReleaseFcbEx((__int64)Context1, *(_QWORD *)(a3 + 176), 0);
      v12 &= ~1u;
      v105 = v12;
    }
    if ( v117 )
    {
      LfsFlushToLsn(*(_QWORD *)(*((_QWORD *)Context1 + 12) + 232LL), NtfsLargeMax);
      if ( !(_BYTE)v115 )
        goto LABEL_249;
      NtfsReleaseQuotaControlIfOwned((__int64)Context1);
      memset(v145, 0, 0x58uLL);
      NtfsAcquirePagingResourceExclusive((__int64)Context1, a3, 1u);
      v133 = 0;
      for ( i = 0; ; ++i )
      {
        v133 = i;
        if ( i >= 2 )
          break;
        v81 = *(_QWORD *)&Context1[8 * i + 40];
        if ( !v81 || v81 == *(_QWORD *)(a3 + 176) )
        {
          *(_QWORD *)&Context1[8 * i + 40] = *(_QWORD *)(a3 + 176);
          break;
        }
      }
      NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(a3 + 176), a3, 8);
      v82 = &NtfsEfsBackupName;
      v83 = NtfsCreateScb(
              (__int64)Context1,
              *(_QWORD *)(a3 + 176),
              128,
              (const UNICODE_STRING *)&NtfsEfsBackupName,
              0,
              0LL,
              0LL);
      v124 = v83;
      *((_DWORD *)v83 + 48) |= 0x100u;
      v84 = *((_DWORD *)v83 + 124) | 0x800000;
      *((_DWORD *)v83 + 124) = v84;
      *((_DWORD *)v83 + 124) = v84 | 0x80;
      if ( NtfsLookupInFileRecord(
             (__int64)Context1,
             *(_QWORD *)(a3 + 176),
             (_DWORD *)(*(_QWORD *)(a3 + 176) + 8LL),
             0x80u,
             (PCUNICODE_STRING)&NtfsEfsBackupName,
             0LL,
             0,
             0LL,
             0,
             (unsigned __int64)v145) )
      {
        do
        {
          NtfsDeleteAttributeRecord((__int64)Context1, *(_QWORD *)(a3 + 176), 7, (__int64)v145);
          v86 = *((_DWORD *)v83 + 62);
          v87 = *((_QWORD *)v83 + 22);
          if ( v145[5] )
          {
            LODWORD(v102) = 0;
            v88 = NtfsLookupExternalAttribute(
                    (__int64)Context1,
                    v87,
                    v86,
                    (PCUNICODE_STRING)v83 + 16,
                    0LL,
                    0,
                    0LL,
                    v102,
                    (__int64)v145);
          }
          else
          {
            v88 = NtfsLookupInFileRecord(
                    (__int64)Context1,
                    v87,
                    0LL,
                    v86,
                    (PCUNICODE_STRING)v83 + 16,
                    0LL,
                    0,
                    0LL,
                    0,
                    (unsigned __int64)v145);
          }
        }
        while ( v88 );
      }
      NtfsCleanupAttributeContext(v85, v145);
      v107 = 0;
      NtfsCheckpointCurrentTransaction((__int64)Context1);
      *((_DWORD *)v83 + 124) |= 0x40u;
      NtfsTeardownStructures((__int64)Context1, (__int64)v83, 0LL, 0, 0LL);
      *((_DWORD *)Context1 + 1) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal((__int64)Context1, 0LL, 0, 0LL, 1);
      v8 = v113;
      PoolWithTag = v116;
      Length = v119;
      v28 = v106;
      v12 = v105;
      v127 = v118;
      LOBYTE(v82) = v112;
      v115 = (int)v82;
      Scb = v124;
    }
    if ( (_BYTE)v115 )
      LfsFlushToLsn(*(_QWORD *)(*((_QWORD *)Context1 + 12) + 232LL), NtfsLargeMax);
LABEL_249:
    if ( (v12 & 8) != 0 )
    {
      NtfsReleaseVcb((__int64)Context1, v128);
      v12 &= ~8u;
    }
  }
  if ( (v12 & 4) != 0 )
  {
    NtfsAcquireRange((__int64)Context1, a3, v53, v52, 0, (__int64)&v143);
    v28 |= 1u;
    v106 = v28;
  }
  v57 = *(_DWORD *)(a3 + 192);
  if ( (v57 & a5) == 0 )
    *(_DWORD *)(a3 + 192) = a5 | v57;
  *((_DWORD *)Context1 + 4) |= 0x40000u;
  v58 = *(_QWORD *)(a3 + 616);
  v120 = v58;
  v139 = v58;
  while ( 1 )
  {
    LOBYTE(v59) = v115;
    while ( 1 )
    {
      if ( (_BYTE)v59 || v110 <= 0 )
        goto LABEL_136;
      if ( (v12 & 4) != 0 && (v28 & 1) == 0 )
      {
        NtfsAcquireRange((__int64)Context1, a3, *(_QWORD *)(a3 + 616), v110, 0, (__int64)&v143);
        v28 |= 1u;
        v106 = v28;
        v58 = v120;
      }
      if ( (unsigned __int8)NtfsLookupAllocation(
                              (__int64)Context1,
                              a3,
                              (v58 + *(unsigned int *)(v29 + 480)) >> *(_BYTE *)(v29 + 488),
                              &v130,
                              &v138)
        && v130 != -1 )
      {
        break;
      }
      v74 = v138 << *(_BYTE *)(v29 + 488);
      v75 = v110;
      if ( v110 < v74 )
        LODWORD(v74) = v110;
      v131 = (__int64)((unsigned int)v74 + (unsigned __int64)*(unsigned int *)(v29 + 480)) >> *(_BYTE *)(v29 + 488);
      v76 = v131 << *(_BYTE *)(v29 + 488);
      v58 = v76 + v120;
      v120 = v58;
      v139 = v58;
      v110 -= v76;
      v114 = v75 - v76;
LABEL_209:
      v59 = (unsigned __int8)v115;
      if ( v58 >= *(_QWORD *)(a3 + 40) )
        v59 = 1;
      v115 = v59;
      v112 = v59;
    }
    v60 = v138 << *(_BYTE *)(v29 + 488);
    if ( v110 < v60 )
      LODWORD(v60) = v110;
    v131 = (__int64)((unsigned int)v60 + (unsigned __int64)*(unsigned int *)(v29 + 480)) >> *(_BYTE *)(v29 + 488);
    NtfsPurgeFileRecordCache((__int64)Context1);
    if ( (unsigned __int8)NtfsAllocateClusters(
                            (int)Context1,
                            *(_QWORD *)(a3 + 184),
                            a3,
                            (v120 + *(unsigned int *)(v29 + 480)) >> *(_BYTE *)(v29 + 488),
                            1,
                            v131,
                            0LL,
                            0,
                            v12 >> 7,
                            1,
                            (__int64)&v131) )
    {
      v127 = 0;
      v118 = 0;
      if ( (v12 & 0x40) != 0 )
      {
        v135 = v131 << *(_BYTE *)(v29 + 488);
        NtfsCreateMdlAndBuffer(
          (__int64)Context1,
          v61,
          2 - ((*(_DWORD *)(a3 + 496) & 8) != 0),
          (POOL_TYPE)516,
          &v135,
          &Mdl,
          &v116);
        PoolWithTag = v116;
      }
      v64 = *(_BYTE *)(v29 + 488);
      v65 = (v120 + *(unsigned int *)(v29 + 480)) >> v64;
      v146 = v65;
      v66 = v65 + v131 - 1;
      *(_QWORD *)&v140 = v66;
      while ( 1 )
      {
        *(_QWORD *)&v129 = v65;
        if ( v65 > v66 || v65 < 0 )
        {
          if ( (v12 & 0x40) != 0 )
          {
            NtfsDeleteMdlAndBuffer(v29, (__int64)Mdl, PoolWithTag);
            PoolWithTag = 0LL;
            v116 = 0LL;
            Mdl = 0LL;
          }
          LfsSetDefragLsn(*(_QWORD *)(v29 + 232));
          NtfsPurgeFileRecordCache((__int64)Context1);
          v58 = v120;
          goto LABEL_209;
        }
        v141[0] = v65 << v64;
        *(_QWORD *)&v132 = v66 - v65 == 0x7FFFFFFFFFFFFFFFLL ? 0x7FFFFFFFFFFFFFFFLL : v66 - v65 + 1;
        if ( !FsRtlLookupBaseMcbEntry(
                (PBASE_MCB)(*((_QWORD *)Context1 + 23) + 40LL),
                v65,
                &Lbn,
                &SectorCountFromLbn,
                0LL,
                0LL,
                0LL) )
          break;
        if ( Lbn == -1 )
        {
          v73 = v132;
          if ( SectorCountFromLbn <= (__int64)v132 )
            goto LABEL_202;
          goto LABEL_201;
        }
        v67 = SectorCountFromLbn;
        if ( SectorCountFromLbn > (__int64)v132 )
          v67 = v132;
        SectorCountFromLbn = v67;
        *(_QWORD *)&v132 = (unsigned int)((_DWORD)v67 << *(_DWORD *)(v29 + 488));
        v113 = 0;
        *(_QWORD *)(a2 + 8) = Mdl;
        if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
          IoClearFsTrackOffsetState(a2);
        NtfsSingleAsync(
          (__int64)Context1,
          *(_QWORD *)(v29 + 224),
          v29,
          a3,
          (_QWORD)v129 << *(_BYTE *)(v29 + 488),
          v130 << *(_BYTE *)(v29 + 488),
          v132,
          a2,
          3,
          0,
          (*(_DWORD *)(a3 + 192) & 0x4000000) != 0 ? 8 : 4);
        NtfsWaitOnIo((__int64)Context1, (_IRP *)a2, a3);
        NtfsNormalizeAndCleanupTransaction((__int64)Context1, (NTSTATUS *)(a2 + 48));
        *(_QWORD *)(a2 + 56) = 0LL;
        if ( *(_QWORD *)(a3 + 488) )
        {
          v68 = *(_DWORD *)(a3 + 192);
          if ( v68 >= 0 && (v68 & 0x4000000) != 0 && qword_1C00A8240 )
            qword_1C00A8240(PoolWithTag, v141, (unsigned int)v132);
        }
        if ( *(_QWORD *)(a3 + 488) )
        {
          v69 = *(_DWORD *)(a3 + 192);
          if ( v69 >= 0 && (v69 & 0x2000000) != 0 && qword_1C00A8248 )
            qword_1C00A8248(PoolWithTag, PoolWithTag, v141, (unsigned int)v132, *(_QWORD *)(a3 + 488));
        }
        if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
          IoClearFsTrackOffsetState(a2);
        NtfsSingleAsync(
          (__int64)Context1,
          *(_QWORD *)(v29 + 224),
          v29,
          a3,
          (_QWORD)v129 << *(_BYTE *)(v29 + 488),
          Lbn << *(_BYTE *)(v29 + 488),
          v132,
          a2,
          4,
          0,
          (*(_DWORD *)(a3 + 192) & 0x2000000) != 0 ? 8 : 4);
        NtfsWaitOnIo((__int64)Context1, (_IRP *)a2, a3);
        NtfsNormalizeAndCleanupTransaction((__int64)Context1, (NTSTATUS *)(a2 + 48));
        *(_QWORD *)(a2 + 56) = 0LL;
        *(_QWORD *)(a2 + 8) = 0LL;
        if ( v117 )
        {
          v137 = SectorCountFromLbn;
          NtfsReleaseQuotaControlIfOwned((__int64)Context1);
          NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(a3 + 176), a3, 8);
          v70 = v12 | 1;
          Scb = NtfsCreateScb(
                  (__int64)Context1,
                  *(_QWORD *)(a3 + 176),
                  128,
                  (const UNICODE_STRING *)&NtfsEfsBackupName,
                  0,
                  0LL,
                  0LL);
          v124 = Scb;
          *((_DWORD *)Scb + 48) |= 0x100u;
          NtfsCreateInternalAttributeStream((__int64)Context1, (__int64)Scb, 0, 0, 0LL, 0LL);
          NtfsPreloadAllocationInternal((__int64)Context1, a3, 0, v129, v129 + v137 - 1, 0LL);
          NtfsAddNtfsMcbEntry((__int64)(Scb + 192), v134[0], v130, SectorCountFromLbn, 0, 1u);
          NtfsRemoveNtfsMcbEntry((_QWORD *)(a3 + 384), v129, SectorCountFromLbn);
          v113 = ((__int64 (__fastcall *)(char *, _QWORD, __int64, _QWORD, __int64))qword_1C00A82A8)(
                   Context1,
                   *(_QWORD *)(a3 + 176),
                   a3 + 256,
                   0LL,
                   v120 + (SectorCountFromLbn << *(_BYTE *)(v29 + 488)));
          if ( v113 < 0 )
          {
            v99 = v113;
            if ( NtfsStatusDebugFlags
              && (unsigned int)v113 < 0xFFFFFFED
              && v113 != -1073741802
              && (unsigned int)(v113 + 2147483643) > 1
              && v113 != -1073741807
              && v113 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal((__int64)Context1, v113, 0xC5F74u);
            }
            NtfsRaiseStatusInternal((__int64)Context1, v99, 0, 0, 810868LL);
          }
          memset(v145, 0, 0x58uLL);
          if ( !NtfsLookupInFileRecord(
                  (__int64)Context1,
                  *((_QWORD *)Scb + 22),
                  (_DWORD *)(*((_QWORD *)Scb + 22) + 8LL),
                  *((_DWORD *)Scb + 62),
                  (PCUNICODE_STRING)Scb + 16,
                  0LL,
                  0,
                  0LL,
                  0,
                  (unsigned __int64)v145)
            && (*((_DWORD *)Scb + 124) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              (__int64)Context1,
              2u,
              810878,
              v71,
              (_DWORD *)(*((_QWORD *)Scb + 22) + 8LL),
              *((_QWORD *)Scb + 22),
              0);
            NtfsAttachRepairInfoPriv((__int64)Context1, 512, 0LL, (_LIST_ENTRY *)0xA9000C5F7ELL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC0000102, 0xC5F7Eu);
            NtfsRaiseStatusInternal(
              (__int64)Context1,
              -1073741566,
              *((_QWORD *)Scb + 22) + 8,
              *((_QWORD *)Scb + 22),
              810878LL);
          }
          NtfsSnapshotScb((__int64)Context1, (__int64)Scb);
          *(_QWORD *)(*((_QWORD *)Scb + 60) + 96LL) = Context1;
          NtfsAddAttributeAllocation((__int64)Context1, (__int64)Scb, v145, v134, &v137, 0);
          NtfsCleanupAttributeContext(v72, v145);
          v107 = 0;
          *(_QWORD *)&v132 = *((_QWORD *)Scb + 57);
          NtfsUpdateScbFromAttribute((__int64)Context1, (__int64)Scb, 0LL);
          if ( *(_BYTE *)(*((_QWORD *)Scb + 22) + 38LL) && *((_QWORD *)Scb + 57) != (_QWORD)v132 )
          {
            NtfsPurgeFileRecordCache((__int64)Context1);
            NtfsAcquireExclusiveScbEx((__int64)Context1, *(_QWORD *)(v29 + 72), 0);
            NtfsAdjustFcbAllocatedClusterCount(
              (__int64)Context1,
              *((_QWORD *)Scb + 22),
              (__int64)(*((_QWORD *)Scb + 57) - v132) >> *(_BYTE *)(v29 + 488));
            NtfsReleaseFcbEx((__int64)Context1, *(_QWORD *)(*(_QWORD *)(v29 + 72) + 176LL), 0);
            v70 &= ~0x10u;
          }
          NtfsPersistDelayedAllocation((__int64)Context1, v129, v129 + v137 - 1, 1, (LONGLONG)Irpa);
          *(_QWORD *)(a3 + 616) = v120 + (SectorCountFromLbn << *(_BYTE *)(v29 + 488));
          NtfsReleaseFcbEx((__int64)Context1, *(_QWORD *)(a3 + 176), 0);
          v12 = v70 & 0xFE;
          v104 = v12;
          v134[0] += SectorCountFromLbn;
        }
LABEL_202:
        v130 += SectorCountFromLbn;
        v64 = *(_BYTE *)(v29 + 488);
        v120 += SectorCountFromLbn << v64;
        v139 = v120;
        v110 -= SectorCountFromLbn << v64;
        v114 = v110;
        v65 = SectorCountFromLbn + v129;
        v146 = SectorCountFromLbn + v129;
        v66 = v140;
      }
      v73 = v132;
LABEL_201:
      SectorCountFromLbn = v73;
      goto LABEL_202;
    }
    if ( (_WORD)v127 )
      break;
    v127 = 1;
    v118 = 1;
    v62 = v12 | 0x20;
    if ( (v28 & 1) != 0 )
    {
      NtfsReleaseRangeInternal((int *)&v143);
      v28 &= ~1u;
      v106 = v28;
    }
    v63 = a3;
    if ( *(_WORD *)a3 != 1794 )
      v63 = *(_QWORD *)(a3 + 176);
    ExReleaseResourceLite(*(PERESOURCE *)(v63 + 112));
    v12 = v62 & 0xF9;
    v104 = v12;
    v58 = v120;
  }
  v8 = -1073741697;
  if ( NtfsStatusDebugFlags )
  {
    v37 = 810578;
LABEL_81:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v37);
  }
LABEL_82:
  v113 = v8;
  PoolWithTag = v116;
  v28 = v106;
  v12 = v104;
LABEL_252:
  *((_DWORD *)Context1 + 4) &= ~0x40000u;
  if ( (v12 & 0x10) != 0 )
  {
    NtfsReleaseFcbEx((__int64)Context1, *(_QWORD *)(*(_QWORD *)(v128 + 72) + 176LL), 0);
    v12 &= ~0x10u;
  }
  if ( PoolWithTag && (v12 & 0x40) != 0 )
  {
    NtfsDeleteMdlAndBuffer(v128, (__int64)Mdl, PoolWithTag);
    *(_QWORD *)(a2 + 8) = 0LL;
    PoolWithTag = 0LL;
    v116 = 0LL;
    Mdl = 0LL;
  }
  v18 = 2LL;
  if ( (v28 & 2) != 0 )
  {
    NtfsUnlockFsRtlHeader((__int64)Context1, a3);
    v28 &= ~2u;
  }
  NtfsReleaseDelayedAllocation((__int64)Context1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  if ( (v28 & 1) != 0 )
  {
    if ( *((_DWORD *)Context1 + 6) )
    {
      *((_OWORD *)Context1 + 4) = v143;
      *((_OWORD *)Context1 + 5) = v144;
    }
    else
    {
      NtfsReleaseRangeInternal((int *)&v143);
      *((_QWORD *)Context1 + 9) = 0LL;
    }
  }
  if ( (v12 & 6) != 0 )
  {
    if ( *((_DWORD *)Context1 + 6) )
    {
      v126 = 0;
      for ( j = 0; ; ++j )
      {
        v126 = j;
        if ( j >= 2 )
          break;
        v90 = *(_QWORD *)&Context1[8 * j + 40];
        if ( !v90 || v90 == *(_QWORD *)(a3 + 176) )
        {
          *(_QWORD *)&Context1[8 * j + 40] = *(_QWORD *)(a3 + 176);
          break;
        }
      }
    }
    else
    {
      v91 = *(_QWORD *)(a3 + 176);
      if ( *(_WORD *)v91 != 1794 )
        v91 = *(_QWORD *)(v91 + 176);
      ExReleaseResourceLite(*(PERESOURCE *)(v91 + 112));
      v125 = 0;
      for ( k = 0; ; ++k )
      {
        v125 = k;
        if ( k >= 2 )
          break;
        if ( *(_QWORD *)&Context1[8 * k + 40] == *(_QWORD *)(a3 + 176) )
          *(_QWORD *)&Context1[8 * k + 40] = 0LL;
      }
    }
    v12 &= 0xF9u;
  }
  if ( (v12 & 1) != 0 )
  {
    NtfsReleaseFcbEx((__int64)Context1, *(_QWORD *)(a3 + 176), 0);
    v12 &= ~1u;
  }
  v9 = v128;
  if ( (v12 & 8) != 0 )
  {
    NtfsReleaseVcb((__int64)Context1, v128);
    v12 &= ~8u;
  }
LABEL_283:
  *((_DWORD *)Context1 + 4) &= ~0x80000000;
  if ( v107 )
    NtfsCleanupAttributeContext(0LL, v145);
  NtfsFreeIoContext((__int64)Context1);
  if ( PoolWithTag )
  {
    *(_QWORD *)(a2 + 8) = 0LL;
    IoFreeMdl(Mdl);
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  if ( (v12 & 6) != 0 )
  {
    if ( *((_DWORD *)Context1 + 6) )
    {
      v93 = 0;
      v94 = Context1 + 40;
      while ( *v94 && *v94 != *(_QWORD *)(a3 + 176) )
      {
        ++v93;
        ++v94;
        if ( v93 >= 2 )
          goto LABEL_301;
      }
      *(_QWORD *)&Context1[8 * v93 + 40] = *(_QWORD *)(a3 + 176);
    }
    else
    {
      v95 = *(_QWORD *)(a3 + 176);
      if ( *(_WORD *)v95 != 1794 )
        v95 = *(_QWORD *)(v95 + 176);
      ExReleaseResourceLite(*(PERESOURCE *)(v95 + 112));
      v96 = Context1 + 40;
      do
      {
        if ( *v96 == *(_QWORD *)(a3 + 176) )
          *v96 = 0LL;
        ++v96;
        --v18;
      }
      while ( v18 );
    }
  }
LABEL_301:
  if ( (v12 & 1) != 0 )
    NtfsReleaseFcbEx((__int64)Context1, *(_QWORD *)(a3 + 176), 0);
  if ( (v12 & 8) != 0 )
    NtfsReleaseVcb((__int64)Context1, v9);
  return (unsigned int)v8;
}
