/*
 * XREFs of NtfsEncryptDecryptOnline @ 0x1C02145A4
 * Callers:
 *     NtfsSetEncryption @ 0x1C02370F4 (NtfsSetEncryption.c)
 * Callees:
 *     NtfsDeleteMdlAndBuffer @ 0x1C0003BB0 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C00044D0 (NtfsCreateMdlAndBuffer.c)
 *     NtfsReleaseRangeInternal @ 0x1C00047D4 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireRange @ 0x1C0004B48 (NtfsAcquireRange.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C0005AEC (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005C28 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsLockFsRtlHeader @ 0x1C000DA30 (NtfsLockFsRtlHeader.c)
 *     NtfsFreeIoContext @ 0x1C0010DC4 (NtfsFreeIoContext.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0011844 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C00118C8 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C00184E4 (NtfsReleaseDelayedAllocation.c)
 *     NtfsLookupAllocation @ 0x1C0018FC8 (NtfsLookupAllocation.c)
 *     NtfsDeleteEncryptionContext @ 0x1C001B288 (NtfsDeleteEncryptionContext.c)
 *     NtfsSnapshotScb @ 0x1C001B73C (NtfsSnapshotScb.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C001DDB0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsInitializeIoContext @ 0x1C001FFE0 (NtfsInitializeIoContext.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0028474 (NtfsUnlockFsRtlHeader.c)
 *     NtfsWaitOnIo @ 0x1C00299F0 (NtfsWaitOnIo.c)
 *     NtfsSingleAsync @ 0x1C0029ABC (NtfsSingleAsync.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0035428 (NtfsAcquireCheckpointSynchronization.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     LfsSetDefragLsn @ 0x1C003C90C (LfsSetDefragLsn.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C0046400 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer @ 0x1C004A730 (McTemplateU0ppwwpipdwdd_EtwWriteTransfer.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C004B794 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     McTemplateU0ppwwpipdzdd_EtwWriteTransfer @ 0x1C004C21C (McTemplateU0ppwwpipdzdd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquirePagingShared @ 0x1C00C5F34 (NtfsAcquirePagingShared.c)
 *     NtfsPersistDelayedAllocation @ 0x1C00CCC90 (NtfsPersistDelayedAllocation.c)
 *     NtfsDeleteAllocation @ 0x1C00CFBD4 (NtfsDeleteAllocation.c)
 *     NtfsCreateAttribute @ 0x1C00E4C18 (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     LfsFlushToLsn @ 0x1C01154C0 (LfsFlushToLsn.c)
 *     NtfsCheckpointVolume @ 0x1C0117050 (NtfsCheckpointVolume.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C01194C8 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C011DAB8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x1C0142874 (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsAllocateClusters @ 0x1C0142948 (NtfsAllocateClusters.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsAddAttributeAllocation @ 0x1C0143568 (NtfsAddAttributeAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C015A008 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C01AC6F0 (NtfsReleaseQuotaControlIfOwned.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C0210370 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C0210EA8 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 */

__int64 __fastcall NtfsEncryptDecryptOnline(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4, int a5)
{
  char v7; // bl
  signed int v8; // edi
  __int64 v9; // rsi
  PVOID PoolWithTag; // r12
  __int16 *Scb; // r13
  unsigned __int8 v12; // bl
  char v13; // r10
  __int64 v14; // rdi
  unsigned __int16 v15; // ax
  unsigned int v16; // r8d
  __int64 v17; // r13
  unsigned __int8 v18; // r9
  unsigned __int64 v19; // rcx
  int v20; // r11d
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rcx
  ULONG v24; // eax
  struct _MDL *v25; // rax
  ULONG v26; // edx
  ULONG v27; // eax
  unsigned __int64 v28; // rcx
  char v29; // si
  __int64 v30; // rdi
  char v31; // si
  char v32; // bl
  int v33; // ecx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  char v38; // bl
  unsigned int v39; // r8d
  __int64 v40; // rsi
  ULONG v41; // eax
  signed int v42; // ecx
  char v43; // si
  unsigned __int64 v44; // rcx
  char v45; // bl
  unsigned __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rcx
  char v49; // si
  char v50; // bl
  char v51; // al
  _DWORD *v52; // rdx
  int v53; // ecx
  __int64 v54; // rcx
  signed int v55; // ecx
  __int64 v56; // r8
  __int64 v57; // rax
  __int64 v58; // r9
  __int64 v59; // rcx
  bool v60; // cf
  int v61; // eax
  int v62; // ecx
  unsigned __int64 v63; // r8
  __int64 v64; // rdx
  char v65; // bl
  unsigned __int64 v66; // rcx
  char v67; // r8
  LONGLONG v68; // rdx
  LONGLONG v69; // r9
  LONGLONG v70; // rax
  __int64 v71; // rax
  int v72; // ecx
  int v73; // ecx
  char v74; // bl
  __int64 v75; // r9
  __int64 v76; // rcx
  LONGLONG v77; // rcx
  __int64 v78; // rax
  unsigned __int64 v79; // rdx
  signed int v80; // r9d
  __int64 v81; // r8
  __int64 v82; // rdx
  int v83; // eax
  __int64 v84; // rcx
  unsigned __int64 v85; // rcx
  unsigned int i; // eax
  __int64 v87; // rcx
  void *v88; // r13
  __int16 *v89; // rbx
  __int64 v90; // rcx
  unsigned int v91; // r8d
  __int64 v92; // rdx
  char v93; // al
  __int64 k; // rcx
  unsigned int j; // eax
  __int64 v96; // rcx
  __int64 v97; // rcx
  unsigned int v98; // eax
  __int64 v99; // rcx
  int v101; // ebx
  int v102; // ebx
  PIRP Irp; // [rsp+B8h] [rbp-2E8h]
  PIRP Irpa; // [rsp+B8h] [rbp-2E8h]
  size_t Size; // [rsp+D0h] [rbp-2D0h]
  size_t v106; // [rsp+D8h] [rbp-2C8h]
  unsigned __int8 v107; // [rsp+118h] [rbp-288h]
  unsigned __int8 v108; // [rsp+118h] [rbp-288h]
  unsigned __int8 v109; // [rsp+118h] [rbp-288h]
  char v110; // [rsp+119h] [rbp-287h]
  char v111; // [rsp+11Ch] [rbp-284h]
  unsigned __int8 v112; // [rsp+11Dh] [rbp-283h]
  char v113; // [rsp+11Dh] [rbp-283h]
  char v114; // [rsp+11Eh] [rbp-282h] BYREF
  char v115; // [rsp+11Fh] [rbp-281h]
  signed int v116; // [rsp+120h] [rbp-280h]
  char v117; // [rsp+124h] [rbp-27Ch]
  signed int v118; // [rsp+128h] [rbp-278h]
  ULONG v119; // [rsp+12Ch] [rbp-274h]
  int v120; // [rsp+130h] [rbp-270h]
  PVOID v121; // [rsp+138h] [rbp-268h] BYREF
  ULONG v122; // [rsp+140h] [rbp-260h]
  unsigned __int16 v123; // [rsp+144h] [rbp-25Ch]
  int v124; // [rsp+148h] [rbp-258h]
  PMDL Mdl; // [rsp+150h] [rbp-250h] BYREF
  ULONG Length; // [rsp+158h] [rbp-248h]
  int v127; // [rsp+15Ch] [rbp-244h]
  __int64 v128; // [rsp+160h] [rbp-240h]
  LONGLONG SectorCountFromLbn; // [rsp+168h] [rbp-238h] BYREF
  __int16 *v130; // [rsp+170h] [rbp-230h]
  int v131; // [rsp+178h] [rbp-228h]
  unsigned int v132; // [rsp+17Ch] [rbp-224h]
  __int64 v133; // [rsp+180h] [rbp-220h]
  __int64 v134; // [rsp+188h] [rbp-218h] BYREF
  LONGLONG v135; // [rsp+190h] [rbp-210h] BYREF
  __int128 v136; // [rsp+198h] [rbp-208h]
  unsigned int v137; // [rsp+1A8h] [rbp-1F8h]
  __int64 v138[3]; // [rsp+1B0h] [rbp-1F0h] BYREF
  __int128 v139; // [rsp+1C8h] [rbp-1D8h]
  ULONG v140; // [rsp+1D8h] [rbp-1C8h] BYREF
  LONGLONG Lbn; // [rsp+1E0h] [rbp-1C0h] BYREF
  LONGLONG v142; // [rsp+1E8h] [rbp-1B8h] BYREF
  LONGLONG v143; // [rsp+1F0h] [rbp-1B0h] BYREF
  __int64 v144; // [rsp+1F8h] [rbp-1A8h]
  __int128 v145; // [rsp+208h] [rbp-198h]
  LONGLONG v146; // [rsp+218h] [rbp-188h] BYREF
  __int128 v147; // [rsp+220h] [rbp-180h] BYREF
  __int128 v148; // [rsp+230h] [rbp-170h]
  __int128 v149; // [rsp+248h] [rbp-158h]
  __int64 v150[12]; // [rsp+258h] [rbp-148h] BYREF
  LONGLONG v151; // [rsp+2B8h] [rbp-E8h]
  _OWORD v152[3]; // [rsp+2C8h] [rbp-D8h] BYREF
  __int64 v153; // [rsp+2F8h] [rbp-A8h]
  _SLIST_ENTRY v154[9]; // [rsp+308h] [rbp-98h] BYREF

  v7 = 0x80;
  v8 = 0;
  v9 = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 96LL);
  v133 = v9;
  v138[1] = v9;
  Mdl = 0LL;
  v115 = 0;
  PoolWithTag = 0LL;
  v121 = 0LL;
  v116 = 0;
  v119 = 0;
  memset(v154, 0, 0x5CuLL);
  v147 = 0LL;
  v148 = 0LL;
  v134 = 0LL;
  v124 = 0;
  v123 = 0;
  SectorCountFromLbn = 0LL;
  Lbn = 0LL;
  v120 = 0;
  v117 = 0;
  Scb = 0LL;
  v130 = 0LL;
  v110 = 0;
  *(_DWORD *)(a1 + 16) |= 0x80000000;
  memset(v150, 0, 0x58uLL);
  v111 = 1;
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
  v107 = v12;
  v122 = *(_DWORD *)(a3 + 496);
  v13 = 2;
  if ( (v122 & 2) != 0 )
  {
    if ( a4 )
    {
      v127 = *(_DWORD *)(a4 + 4);
      if ( (v127 & 0x8000000) == 0 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
        {
          v14 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 248LL);
          v15 = *(_WORD *)(v14 + 6);
          if ( v15 > 0x40u || (v15 & 1) != 0 )
          {
            v15 = 0;
            v124 = 0;
          }
          else
          {
            v124 = *(unsigned __int16 *)(v14 + 6);
          }
          *(_QWORD *)&v145 = v15;
          *((_QWORD *)&v145 + 1) = v14 + 32;
          v136 = v145;
          McTemplateU0ppwwpipdzdd_EtwWriteTransfer(
            *(unsigned int *)(a3 + 248),
            *(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL),
            KeGetCurrentThread());
        }
        v8 = -1073741790;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_19;
        v16 = 809783;
        goto LABEL_18;
      }
    }
  }
  v18 = v12;
  v112 = v12;
  if ( (v12 & 4) != 0 )
  {
    v112 = v12;
    if ( (*(_DWORD *)(a4 + 8) & 0x100) == 0 )
    {
      v19 = a3;
      if ( *(_WORD *)a3 != 1794 )
        v19 = *(_QWORD *)(a3 + 176);
      ExReleaseResourceLite(*(PERESOURCE *)(v19 + 112));
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0);
      NtfsAcquirePagingResourceExclusive(a1, a3, *(_BYTE *)(a1 + 12) & 1);
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 176), a3, 8);
      v12 = v12 & 0xF8 | 3;
      v107 = v12;
      v18 = v12;
      v112 = v12;
      v13 = 2;
    }
  }
  if ( (*(_DWORD *)(a4 + 8) & 0x100) == 0 )
  {
    SetFlagInterlocked((unsigned int *)(a4 + 8), 0x100u);
    *(_DWORD *)(a3 + 432) += v20;
  }
  v114 = v18;
  if ( (v18 & (unsigned __int8)v13) != 0 )
  {
    v114 = v18;
    if ( (*(_DWORD *)(a3 + 192) & 0x2000000) == 0 )
    {
      ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a3 + 16));
      v12 = v112 & 0xF9 | 4;
      v107 = v12;
      v114 = v12;
    }
  }
  v21 = *(_DWORD *)(a3 + 496);
  if ( (v21 & 0x10000) != 0 )
  {
    v8 = -1073741202;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_19;
    v16 = 809864;
LABEL_18:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v16);
LABEL_19:
    PoolWithTag = v121;
    v12 = v107;
    v17 = 2LL;
    goto LABEL_284;
  }
  if ( (v21 & 0x4000000) != 0 )
  {
    v8 = -1073741431;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_19;
    v16 = 809874;
    goto LABEL_18;
  }
  if ( (*(_DWORD *)(a3 + 192) & 0x20) == 0 )
  {
    LODWORD(v106) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a3 + 176),
            (_DWORD *)(*(_QWORD *)(a3 + 176) + 8LL),
            *(_DWORD *)(a3 + 248),
            (PCUNICODE_STRING)(a3 + 256),
            0LL,
            0,
            0LL,
            v106,
            (__int64)v150) )
    {
      v8 = 0;
      v17 = 2LL;
      goto LABEL_284;
    }
    NtfsUpdateScbFromAttribute(a1, a3, v150[0]);
    NtfsCleanupAttributeContext(v22, v150);
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0);
  v12 = v114 & 0xFE;
  NtfsCleanupAttributeContext(v23, v150);
  v111 = 0;
  v24 = *(_DWORD *)(v9 + 356);
  if ( v24 < 0x200000 )
    v24 = 0x200000;
  Length = v24;
  v122 = v24;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v24, 0x4446744Eu);
  v121 = PoolWithTag;
  if ( PoolWithTag )
  {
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
      v121 = 0LL;
    }
  }
  v114 &= ~1u;
  if ( !PoolWithTag )
  {
    v12 |= 0x40u;
    v114 = v12;
    v26 = (*(_DWORD *)(a3 + 496) & 8) != 0 ? *(_DWORD *)(*(_QWORD *)(v9 + 5576) + 144LL) : dword_1C00A44A0;
    v122 = v26;
    Length = v26;
    v27 = *(_DWORD *)(v9 + 356);
    if ( v26 < v27 )
    {
      Length = *(_DWORD *)(v9 + 356);
      v122 = v27;
      v114 = v12;
    }
  }
  NtfsInitializeIoContext(a1, v154, 0);
  if ( (v114 & 6) != 0 )
  {
    v28 = a3;
    if ( *(_WORD *)a3 != 1794 )
      v28 = *(_QWORD *)(a3 + 176);
    ExReleaseResourceLite(*(PERESOURCE *)(v28 + 112));
    v12 = v114 & 0xF9;
  }
  v29 = 0;
  while ( 1 )
  {
    if ( (_BYTE)v120 )
      goto LABEL_251;
    v135 = 0LL;
    v143 = 0LL;
    v138[0] = 0LL;
    NtfsPurgeFileRecordCache(a1);
    v30 = v133;
    if ( (v12 & 0x20) != 0 )
    {
      memset(v152, 0, sizeof(v152));
      v153 = 0LL;
      v114 = 0;
      v31 = v29 & 0xF7;
      NtfsAcquireCheckpointSynchronization(a1, v133, 18);
      v113 = 0;
      NtfsAcquireSharedVcb(a1, v30, 1);
      v32 = v12 & 0xD7 | 8;
      v33 = *(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL);
      if ( (v33 & 1) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0xC5C68u);
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 810088LL);
      }
      if ( (v33 & 0x20) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0xC5C71u);
        NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 810097LL);
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(v30 + 1064), 1u);
      *(_BYTE *)(v30 + 1281) = 1;
      if ( *(_WORD *)(*(_QWORD *)(v30 + 1272) + 4LL) )
      {
        KeClearEvent((PRKEVENT)(v30 + 5392));
        v113 = 1;
      }
      ExReleaseResourceLite((PERESOURCE)(v30 + 1064));
      if ( v113 )
        KeWaitForSingleObject((PVOID)(v30 + 5392), Executive, 0, 0, 0LL);
      NtfsCheckpointVolume((_DWORD *)a1, v30, 1, 0, 0, 0, *(_QWORD *)(a1 + 192));
      LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer(v34, &deviosup_c23697, v30);
      }
      NtfsFreeRecentlyDeallocated((_DWORD *)a1, *(_QWORD *)(a1 + 96), &NtfsLargeMax, 1u);
      NtfsMarkUnusedContextPreTrimProcessing(a1);
      NtfsPrepareToWaitForDeallocatedClustersToDrain(a1, (__int64)v152);
      v29 = v31 | 8;
      v110 = v29;
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer(v35, &deviosup_c23712, v30);
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(v30 + 1064), 1u);
      *(_BYTE *)(v30 + 1281) = 0;
      ExReleaseResourceLite((PERESOURCE)(v30 + 1064));
      NtfsReleaseCheckpointSynchronization(v36, v30, 18);
      v114 = (v32 & 8) != 0;
      NtfsWaitForDeallocatedClustersToDrainAfterPrepare(a1, (__int64)v152, &v114);
      if ( v114 )
        NtfsReleaseVcb(v37, v30);
      v12 = v32 & 0xF7;
    }
    while ( 1 )
    {
      NtfsReleaseQuotaControlIfOwned(a1);
      NtfsAcquireSharedVcb(a1, v30, 1);
      v38 = v12 | 8;
      if ( (v29 & 4) != 0 )
      {
        NtfsAcquirePagingResourceExclusive(a1, a3, 1u);
        v12 = v38 | 2;
      }
      else
      {
        NtfsAcquirePagingShared(a1, a3, 1u, 0LL);
        v12 = v38 | 4;
      }
      v108 = v12;
      v116 = *(_DWORD *)(a3 + 496);
      if ( (v116 & 0x10000) != 0 )
      {
        v8 = -1073741202;
        if ( NtfsStatusDebugFlags )
        {
          v39 = 810216;
          goto LABEL_80;
        }
        goto LABEL_81;
      }
      if ( (v116 & 0x4000000) != 0 )
      {
        v8 = -1073741431;
        if ( NtfsStatusDebugFlags )
        {
          v39 = 810226;
          goto LABEL_80;
        }
        goto LABEL_81;
      }
      if ( (v116 & 0x40) != 0 )
      {
        v8 = -1073741533;
        if ( NtfsStatusDebugFlags )
        {
          v39 = 810236;
          goto LABEL_80;
        }
        goto LABEL_81;
      }
      if ( (v116 & 2) != 0 && a4 && (*(_DWORD *)(a4 + 4) & 0x8000000) == 0 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
        {
          v127 = *(_DWORD *)(a4 + 4);
          v40 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 248LL);
          v41 = *(unsigned __int16 *)(v40 + 6);
          if ( (unsigned __int16)v41 > 0x40u || (v41 & 1) != 0 )
            v41 = 0;
          v122 = v41;
          *(_QWORD *)&v149 = (unsigned __int16)v41;
          *((_QWORD *)&v149 + 1) = v40 + 32;
          v139 = v149;
          McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
            *(unsigned __int16 *)(a3 + 256) >> 1,
            &deviosup_c23817,
            KeGetCurrentThread());
        }
        v8 = -1073741790;
        if ( NtfsStatusDebugFlags )
        {
          v39 = 810267;
          goto LABEL_80;
        }
        goto LABEL_81;
      }
      if ( *(_DWORD *)(a3 + 500) == 3 && *(_DWORD *)(a3 + 248) == 128 )
      {
        v8 = -1073740637;
        if ( NtfsStatusDebugFlags )
        {
          v39 = 810277;
          goto LABEL_80;
        }
        goto LABEL_81;
      }
      v116 = Length;
      v119 = Length;
      if ( *(_QWORD *)(a3 + 616) + (int)Length >= *(__int64 *)(a3 + 40) )
      {
        v42 = -*(_DWORD *)(*(_QWORD *)(a3 + 184) + 356LL) & (*(_DWORD *)(*(_QWORD *)(a3 + 184) + 356LL)
                                                           + *(_DWORD *)(a3 + 40)
                                                           - *(_DWORD *)(a3 + 616)
                                                           - 1);
        v119 = v42;
        if ( v42 > (int)Length )
          v42 = Length;
        v116 = v42;
        v119 = v42;
      }
      if ( (v12 & 4) == 0 )
        break;
      NtfsLockFsRtlHeader(a1, a3);
      v43 = v29 | 2;
      if ( *(_QWORD *)(a3 + 616) + v116 < *(__int64 *)(a3 + 40) )
      {
        if ( (a5 & 0x2000000) != 0 )
        {
          memset(v150, 0, 0x58uLL);
          NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 176), a3, 8);
          v45 = v12 | 1;
          LODWORD(v106) = 0;
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *(_QWORD *)(a3 + 176),
                  (_DWORD *)(*(_QWORD *)(a3 + 176) + 8LL),
                  128,
                  (PCUNICODE_STRING)&NtfsEfsBackupName,
                  0LL,
                  0,
                  0LL,
                  v106,
                  (__int64)v150) )
          {
            v46 = a3;
            if ( *(_WORD *)a3 != 1794 )
              v46 = *(_QWORD *)(a3 + 176);
            ExReleaseResourceLite(*(PERESOURCE *)(v46 + 112));
            v45 &= ~4u;
            v43 |= 0x14u;
          }
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0);
          v12 = v45 & 0xFE;
          v108 = v12;
          NtfsCleanupAttributeContext(v47, v150);
          v111 = 0;
        }
      }
      else
      {
        v44 = a3;
        if ( *(_WORD *)a3 != 1794 )
          v44 = *(_QWORD *)(a3 + 176);
        ExReleaseResourceLite(*(PERESOURCE *)(v44 + 112));
        v12 &= ~4u;
        v108 = v12;
        v43 |= 4u;
      }
      NtfsUnlockFsRtlHeader(a1, a3);
      v29 = v43 & 0xFD;
      v110 = v29;
      if ( (v29 & 4) == 0 )
        break;
      if ( (v12 & 8) != 0 )
      {
        NtfsReleaseVcb(v48, v30);
        v12 &= ~8u;
      }
    }
    v49 = v29 & 0xFB;
    v127 = a5 & 0x2000000;
    if ( (a5 & 0x2000000) != 0 )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 176), a3, 8);
      v50 = v12 | 1;
      Scb = NtfsCreateScb(a1, *(_QWORD *)(a3 + 176), 128, (const UNICODE_STRING *)&NtfsEfsBackupName, 0, 0LL, 0LL);
      v130 = Scb;
      *((_DWORD *)Scb + 48) |= 0x100u;
      *((_DWORD *)Scb + 124) |= 0x800000u;
      NtfsCreateInternalAttributeStream(a1, (__int64)Scb, 0, 0, 0LL, 0LL);
      memset(v150, 0, 0x58uLL);
      LODWORD(v106) = 0;
      v51 = NtfsLookupInFileRecord(
              a1,
              *((_QWORD *)Scb + 22),
              (_DWORD *)(*((_QWORD *)Scb + 22) + 8LL),
              *((_DWORD *)Scb + 62),
              (PCUNICODE_STRING)Scb + 16,
              0LL,
              0,
              0LL,
              v106,
              (__int64)v150);
      v52 = Scb + 248;
      v53 = *((_DWORD *)Scb + 124);
      if ( v51 )
      {
        *v52 = v53 | 0x80;
        NtfsUpdateScbFromAttribute(a1, (__int64)Scb, v150[0]);
        NtfsSnapshotScb(a1, (__int64)Scb);
        *(_QWORD *)(*((_QWORD *)Scb + 60) + 96LL) = a1;
        if ( *(_BYTE *)(v150[0] + 8) )
          NtfsDeleteAllocation(a1, 0LL, (struct _CC_FILE_SIZES *)Scb, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
      }
      else
      {
        *v52 = v53 & 0xFFFFFF7F;
        NtfsCreateAttribute(a1, 0LL, *((_QWORD *)Scb + 22), (__int64)Scb, 0LL, 0LL, 0LL, 1, 0, 0LL);
        *((_DWORD *)Scb + 124) &= ~0x40u;
      }
      NtfsCheckpointCurrentTransaction(a1);
      NtfsCleanupAttributeContext(v54, v150);
      v111 = 0;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0);
      v12 = v50 & 0xFE;
      v108 = v12;
      NtfsReleaseQuotaControlIfOwned(a1);
    }
    if ( (v49 & 0x10) != 0 )
    {
      v55 = v116;
      if ( *(_QWORD *)(a3 + 616) + v116 >= *(__int64 *)(a3 + 40) )
        goto LABEL_133;
      ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a3 + 16));
      v12 = v12 & 0xF9 | 4;
      v108 = v12;
    }
    v55 = v116;
LABEL_133:
    v29 = v49 & 0xEF;
    v110 = v29;
    v56 = *(_QWORD *)(a3 + 616);
    v57 = *(_QWORD *)(a3 + 40);
    v128 = v57;
    if ( v56 < v57 )
      break;
    v144 = v57;
    v120 = 1;
    v117 = 1;
LABEL_135:
    NtfsReleaseQuotaControlIfOwned(a1);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 176), a3, 8);
    v12 |= 1u;
    v109 = v12;
    v59 = v128;
    if ( (_BYTE)v120 )
      v59 = -1LL;
    v60 = v127 != 0;
    v127 = -v127;
    LOBYTE(v58) = v60 ? v120 : 0;
    Irp = (PIRP)v59;
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD, unsigned __int64, __int64))qword_1C00A42C0)(
           a1,
           *(_QWORD *)(a3 + 176),
           a3 + 256,
           v58);
    v118 = v8;
    if ( v8 < 0 )
    {
      v101 = v118;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v118 < 0xFFFFFFED
        && v118 != -1073741802
        && (unsigned int)(v118 + 2147483643) > 1
        && v118 != -1073741807
        && v118 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v118, 0xC6032u);
      }
      NtfsRaiseStatusInternal(a1, v101, 0, 0, 811058LL);
    }
    NtfsPersistDelayedAllocation((_QWORD *)a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, (LONGLONG)Irp);
    v115 = 0;
    if ( (_BYTE)v120 )
    {
      v83 = a5;
      if ( (a5 & 0x4000000) != 0 )
      {
        NtfsDeleteEncryptionContext(a3, v82);
        *(_QWORD *)(a3 + 616) = -1LL;
        v83 = a5;
      }
      else
      {
        *(_QWORD *)(a3 + 616) = 0LL;
      }
      *(_DWORD *)(a3 + 192) &= ~v83;
    }
    else
    {
      *(_QWORD *)(a3 + 616) = v128;
    }
    *(_DWORD *)(a1 + 16) &= ~0x40000u;
    if ( (v29 & 2) != 0 )
    {
      NtfsUnlockFsRtlHeader(a1, a3);
      v29 &= ~2u;
      v110 = v29;
    }
    NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    if ( PoolWithTag && (v12 & 0x40) != 0 )
    {
      NtfsDeleteMdlAndBuffer(v133, (__int64)Mdl, PoolWithTag);
      *(_QWORD *)(a2 + 8) = 0LL;
      PoolWithTag = 0LL;
      v121 = 0LL;
      Mdl = 0LL;
    }
    v84 = 1LL;
    if ( (v29 & 1) != 0 )
    {
      NtfsReleaseRangeInternal((int *)&v147);
      v29 &= ~1u;
      v110 = v29;
      v84 = 1LL;
    }
    if ( Scb )
    {
      NtfsDeleteInternalAttributeStream(a1, (__int64)Scb, 1, 0);
      Scb = 0LL;
      v130 = 0LL;
    }
    if ( (v12 & 6) != 0 )
    {
      v85 = a3;
      if ( *(_WORD *)a3 != 1794 )
        v85 = *(_QWORD *)(a3 + 176);
      ExReleaseResourceLite(*(PERESOURCE *)(v85 + 112));
      v12 &= 0xF9u;
      v109 = v12;
    }
    if ( (v12 & 1) != 0 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0);
      v12 &= ~1u;
      v109 = v12;
    }
    if ( (a5 & 0x2000000) != 0 )
    {
      LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
      if ( !(_BYTE)v120 )
        goto LABEL_248;
      NtfsReleaseQuotaControlIfOwned(a1);
      memset(v150, 0, 0x58uLL);
      NtfsAcquirePagingResourceExclusive(a1, a3, 1u);
      v137 = 0;
      for ( i = 0; ; ++i )
      {
        v137 = i;
        if ( i >= 2 )
          break;
        v87 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v87 || v87 == *(_QWORD *)(a3 + 176) )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = *(_QWORD *)(a3 + 176);
          break;
        }
      }
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 176), a3, 8);
      v88 = &NtfsEfsBackupName;
      v89 = NtfsCreateScb(a1, *(_QWORD *)(a3 + 176), 128, (const UNICODE_STRING *)&NtfsEfsBackupName, 0, 0LL, 0LL);
      v130 = v89;
      *((_DWORD *)v89 + 48) |= 0x100u;
      *((_DWORD *)v89 + 124) |= 0x800000u;
      *((_DWORD *)v89 + 124) |= 0x80u;
      LODWORD(v106) = 0;
      if ( NtfsLookupInFileRecord(
             a1,
             *(_QWORD *)(a3 + 176),
             (_DWORD *)(*(_QWORD *)(a3 + 176) + 8LL),
             128,
             (PCUNICODE_STRING)&NtfsEfsBackupName,
             0LL,
             0,
             0LL,
             v106,
             (__int64)v150) )
      {
        do
        {
          NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a3 + 176), 7, (__int64)v150);
          v91 = *((_DWORD *)v89 + 62);
          v92 = *((_QWORD *)v89 + 22);
          if ( v150[5] )
          {
            LODWORD(Size) = 0;
            v93 = NtfsLookupExternalAttribute(
                    a1,
                    v92,
                    v91,
                    (const UNICODE_STRING *)v89 + 16,
                    0LL,
                    0,
                    0LL,
                    Size,
                    (__int64)v150);
          }
          else
          {
            LODWORD(v106) = 0;
            v93 = NtfsLookupInFileRecord(
                    a1,
                    v92,
                    0LL,
                    v91,
                    (PCUNICODE_STRING)v89 + 16,
                    0LL,
                    0,
                    0LL,
                    v106,
                    (__int64)v150);
          }
        }
        while ( v93 );
      }
      NtfsCleanupAttributeContext(v90, v150);
      v111 = 0;
      NtfsCheckpointCurrentTransaction(a1);
      *((_DWORD *)v89 + 124) |= 0x40u;
      NtfsTeardownStructures(a1, (__int64)v89, 0LL, 0, 0LL);
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
      v8 = v118;
      PoolWithTag = v121;
      Length = v122;
      v116 = v119;
      v29 = v110;
      v12 = v109;
      v124 = v123;
      LOBYTE(v88) = v117;
      v120 = (int)v88;
      Scb = v130;
    }
    if ( (_BYTE)v120 )
      LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
LABEL_248:
    if ( (v12 & 8) != 0 )
    {
      NtfsReleaseVcb(v84, v133);
      v12 &= ~8u;
    }
  }
  if ( (v12 & 4) != 0 )
  {
    NtfsAcquireRange(a1, a3, v56, v55, 0, (__int64)&v147);
    v29 |= 1u;
    v110 = v29;
  }
  v61 = *(_DWORD *)(a3 + 192);
  if ( (v61 & a5) == 0 )
    *(_DWORD *)(a3 + 192) = a5 | v61;
  *(_DWORD *)(a1 + 16) |= 0x40000u;
  v128 = *(_QWORD *)(a3 + 616);
  v144 = v128;
  while ( 1 )
  {
    LOBYTE(v62) = v120;
    while ( 1 )
    {
      if ( (_BYTE)v62 || v116 <= 0 )
        goto LABEL_135;
      if ( (v12 & 4) != 0 && (v29 & 1) == 0 )
      {
        NtfsAcquireRange(a1, a3, *(_QWORD *)(a3 + 616), v116, 0, (__int64)&v147);
        v29 |= 1u;
        v110 = v29;
      }
      if ( NtfsLookupAllocation(a1, a3, (v128 + *(unsigned int *)(v30 + 480)) >> *(_BYTE *)(v30 + 488), &v135, &v143)
        && v135 != -1 )
      {
        break;
      }
      v79 = v143 << *(_BYTE *)(v30 + 488);
      v80 = v116;
      if ( v116 < v79 )
        LODWORD(v79) = v116;
      v134 = (__int64)((unsigned int)v79 + (unsigned __int64)*(unsigned int *)(v30 + 480)) >> *(_BYTE *)(v30 + 488);
      v81 = v134 << *(_BYTE *)(v30 + 488);
      v78 = v81 + v128;
      v128 = v78;
      v144 = v78;
      v116 -= v81;
      v119 = v80 - v81;
LABEL_208:
      v62 = (unsigned __int8)v120;
      if ( v78 >= *(_QWORD *)(a3 + 40) )
        v62 = 1;
      v120 = v62;
      v117 = v62;
    }
    v63 = v143 << *(_BYTE *)(v30 + 488);
    if ( v116 < v63 )
      LODWORD(v63) = v116;
    v134 = (__int64)((unsigned int)v63 + (unsigned __int64)*(unsigned int *)(v30 + 480)) >> *(_BYTE *)(v30 + 488);
    NtfsPurgeFileRecordCache(a1);
    if ( NtfsAllocateClusters(
           a1,
           *(_QWORD *)(a3 + 184),
           a3,
           (v128 + *(unsigned int *)(v30 + 480)) >> *(_BYTE *)(v30 + 488),
           1,
           v134,
           0LL,
           0,
           v12 >> 7,
           1,
           &v134) )
    {
      v124 = 0;
      v123 = 0;
      if ( (v12 & 0x40) != 0 )
      {
        v140 = v134 << *(_BYTE *)(v30 + 488);
        NtfsCreateMdlAndBuffer(a1, v64, 2 - ((*(_DWORD *)(a3 + 496) & 8) != 0), (POOL_TYPE)516, &v140, &Mdl, &v121);
        PoolWithTag = v121;
      }
      v67 = *(_BYTE *)(v30 + 488);
      v68 = (v128 + *(unsigned int *)(v30 + 480)) >> v67;
      v151 = v68;
      v69 = v68 + v134 - 1;
      *(_QWORD *)&v145 = v69;
      while ( 1 )
      {
        *(_QWORD *)&v139 = v68;
        if ( v68 > v69 || v68 < 0 )
        {
          if ( (v12 & 0x40) != 0 )
          {
            NtfsDeleteMdlAndBuffer(v30, (__int64)Mdl, PoolWithTag);
            PoolWithTag = 0LL;
            v121 = 0LL;
            Mdl = 0LL;
          }
          LfsSetDefragLsn(*(_QWORD *)(v30 + 232));
          NtfsPurgeFileRecordCache(a1);
          v78 = v128;
          goto LABEL_208;
        }
        v146 = v68 << v67;
        *(_QWORD *)&v136 = v69 - v68 == 0x7FFFFFFFFFFFFFFFLL ? 0x7FFFFFFFFFFFFFFFLL : v69 - v68 + 1;
        if ( !FsRtlLookupBaseMcbEntry(
                (PBASE_MCB)(*(_QWORD *)(a1 + 184) + 40LL),
                v68,
                &Lbn,
                &SectorCountFromLbn,
                0LL,
                0LL,
                0LL) )
          break;
        if ( Lbn == -1 )
        {
          v77 = v136;
          if ( SectorCountFromLbn <= (__int64)v136 )
            goto LABEL_201;
          goto LABEL_200;
        }
        v70 = SectorCountFromLbn;
        if ( SectorCountFromLbn > (__int64)v136 )
          v70 = v136;
        SectorCountFromLbn = v70;
        *(_QWORD *)&v136 = (unsigned int)((_DWORD)v70 << *(_DWORD *)(v30 + 488));
        v118 = 0;
        *(_QWORD *)(a2 + 8) = Mdl;
        if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
          IoClearFsTrackOffsetState(a2);
        NtfsSingleAsync(
          a1,
          *(_DEVICE_OBJECT **)(v30 + 224),
          v30,
          a3,
          (_QWORD)v139 << *(_BYTE *)(v30 + 488),
          v135 << *(_BYTE *)(v30 + 488),
          v136,
          (_IRP *)a2,
          3,
          0,
          (*(_DWORD *)(a3 + 192) & 0x4000000) != 0 ? 8 : 4);
        NtfsWaitOnIo(a1, (_IRP *)a2, a3);
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
        *(_QWORD *)(a2 + 56) = 0LL;
        v71 = *(_QWORD *)(a3 + 488);
        if ( v71 )
        {
          v72 = *(_DWORD *)(a3 + 192);
          if ( v72 >= 0 && (v72 & 0x4000000) != 0 && qword_1C00A4258 )
          {
            ((void (__fastcall *)(PVOID, LONGLONG *, _QWORD))qword_1C00A4258)(PoolWithTag, &v146, (unsigned int)v136);
            v71 = *(_QWORD *)(a3 + 488);
          }
        }
        if ( v71 )
        {
          v73 = *(_DWORD *)(a3 + 192);
          if ( v73 >= 0 && (v73 & 0x2000000) != 0 && qword_1C00A4260 )
            ((void (__fastcall *)(PVOID, PVOID, LONGLONG *, _QWORD, __int64))qword_1C00A4260)(
              PoolWithTag,
              PoolWithTag,
              &v146,
              (unsigned int)v136,
              v71);
        }
        if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
          IoClearFsTrackOffsetState(a2);
        NtfsSingleAsync(
          a1,
          *(_DEVICE_OBJECT **)(v30 + 224),
          v30,
          a3,
          (_QWORD)v139 << *(_BYTE *)(v30 + 488),
          Lbn << *(_BYTE *)(v30 + 488),
          v136,
          (_IRP *)a2,
          4,
          0,
          (*(_DWORD *)(a3 + 192) & 0x2000000) != 0 ? 8 : 4);
        NtfsWaitOnIo(a1, (_IRP *)a2, a3);
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
        *(_QWORD *)(a2 + 56) = 0LL;
        *(_QWORD *)(a2 + 8) = 0LL;
        if ( (a5 & 0x2000000) != 0 )
        {
          v142 = SectorCountFromLbn;
          NtfsReleaseQuotaControlIfOwned(a1);
          NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 176), a3, 8);
          v74 = v12 | 1;
          Scb = NtfsCreateScb(a1, *(_QWORD *)(a3 + 176), 128, (const UNICODE_STRING *)&NtfsEfsBackupName, 0, 0LL, 0LL);
          v130 = Scb;
          *((_DWORD *)Scb + 48) |= 0x100u;
          NtfsCreateInternalAttributeStream(a1, (__int64)Scb, 0, 0, 0LL, 0LL);
          NtfsPreloadAllocationInternal(a1, a3, 0, v139, v139 + v142 - 1, 0LL);
          v115 = 1;
          NtfsAddNtfsMcbEntry((_QWORD *)Scb + 48, v138[0], v135, SectorCountFromLbn, 0, 1u);
          NtfsRemoveNtfsMcbEntry((_QWORD *)(a3 + 384), v139, SectorCountFromLbn);
          v118 = ((__int64 (__fastcall *)(__int64, _QWORD, unsigned __int64, _QWORD, __int64))qword_1C00A42C0)(
                   a1,
                   *(_QWORD *)(a3 + 176),
                   a3 + 256,
                   0LL,
                   v128 + (SectorCountFromLbn << *(_BYTE *)(v30 + 488)));
          if ( v118 < 0 )
          {
            v102 = v118;
            if ( NtfsStatusDebugFlags
              && (unsigned int)v118 < 0xFFFFFFED
              && v118 != -1073741802
              && (unsigned int)(v118 + 2147483643) > 1
              && v118 != -1073741807
              && v118 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v118, 0xC5F82u);
            }
            NtfsRaiseStatusInternal(a1, v102, 0, 0, 810882LL);
          }
          memset(v150, 0, 0x58uLL);
          LODWORD(v106) = 0;
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *((_QWORD *)Scb + 22),
                  (_DWORD *)(*((_QWORD *)Scb + 22) + 8LL),
                  *((_DWORD *)Scb + 62),
                  (PCUNICODE_STRING)Scb + 16,
                  0LL,
                  0,
                  0LL,
                  v106,
                  (__int64)v150)
            && (*((_DWORD *)Scb + 124) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2u,
              810892,
              v75,
              (int *)(*((_QWORD *)Scb + 22) + 8LL),
              *((_QWORD *)Scb + 22),
              0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000C5F8CLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC5F8Cu);
            NtfsRaiseStatusInternal(a1, -1073741566, *((_QWORD *)Scb + 22) + 8, *((_QWORD *)Scb + 22), 810892LL);
          }
          NtfsSnapshotScb(a1, (__int64)Scb);
          *(_QWORD *)(*((_QWORD *)Scb + 60) + 96LL) = a1;
          NtfsAddAttributeAllocation(a1, (__int64)Scb, (__int64)v150, v138, &v142, 0);
          NtfsCleanupAttributeContext(v76, v150);
          v111 = 0;
          *(_QWORD *)&v136 = *((_QWORD *)Scb + 57);
          NtfsUpdateScbFromAttribute(a1, (__int64)Scb, 0LL);
          if ( *(_BYTE *)(*((_QWORD *)Scb + 22) + 38LL) && *((_QWORD *)Scb + 57) != (_QWORD)v136 )
          {
            NtfsPurgeFileRecordCache(a1);
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v30 + 72), 0);
            NtfsAdjustFcbAllocatedClusterCount(
              a1,
              *((_QWORD *)Scb + 22),
              (__int64)(*((_QWORD *)Scb + 57) - v136) >> *(_BYTE *)(v30 + 488));
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v30 + 72) + 176LL), 0);
            v74 &= ~0x10u;
          }
          NtfsPersistDelayedAllocation((_QWORD *)a1, v139, v139 + v142 - 1, 1, (LONGLONG)Irpa);
          *(_QWORD *)(a3 + 616) = v128 + (SectorCountFromLbn << *(_BYTE *)(v30 + 488));
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0);
          v12 = v74 & 0xFE;
          v108 = v12;
          v138[0] += SectorCountFromLbn;
          v115 = 0;
        }
LABEL_201:
        v135 += SectorCountFromLbn;
        v67 = *(_BYTE *)(v30 + 488);
        v128 += SectorCountFromLbn << v67;
        v144 = v128;
        v116 -= SectorCountFromLbn << v67;
        v119 = v116;
        v68 = SectorCountFromLbn + v139;
        v151 = SectorCountFromLbn + v139;
        v69 = v145;
      }
      v77 = v136;
LABEL_200:
      SectorCountFromLbn = v77;
      goto LABEL_201;
    }
    if ( (_WORD)v124 )
      break;
    v124 = 1;
    v123 = 1;
    v65 = v12 | 0x20;
    if ( (v29 & 1) != 0 )
    {
      NtfsReleaseRangeInternal((int *)&v147);
      v29 &= ~1u;
      v110 = v29;
    }
    v66 = a3;
    if ( *(_WORD *)a3 != 1794 )
      v66 = *(_QWORD *)(a3 + 176);
    ExReleaseResourceLite(*(PERESOURCE *)(v66 + 112));
    v12 = v65 & 0xF9;
    v108 = v12;
  }
  v8 = -1073741697;
  if ( NtfsStatusDebugFlags )
  {
    v39 = 810592;
LABEL_80:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v39);
  }
LABEL_81:
  v118 = v8;
  PoolWithTag = v121;
  v116 = v119;
  v29 = v110;
  v12 = v108;
  Scb = v130;
LABEL_251:
  *(_DWORD *)(a1 + 16) &= ~0x40000u;
  if ( (v12 & 0x10) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v133 + 72) + 176LL), 0);
    v12 &= ~0x10u;
  }
  if ( PoolWithTag && (v12 & 0x40) != 0 )
  {
    NtfsDeleteMdlAndBuffer(v133, (__int64)Mdl, PoolWithTag);
    *(_QWORD *)(a2 + 8) = 0LL;
    PoolWithTag = 0LL;
    v121 = 0LL;
    Mdl = 0LL;
  }
  if ( v115 )
  {
    NtfsUnloadNtfsMcbRange(
      a3 + 384,
      *(__int64 *)(a3 + 616) >> *(_BYTE *)(*(_QWORD *)(a3 + 184) + 488LL),
      ((*(_QWORD *)(a3 + 616) + *(unsigned int *)(*(_QWORD *)(a3 + 184) + 480LL) + v116) >> *(_BYTE *)(*(_QWORD *)(a3 + 184) + 488LL))
    - 1LL,
      0LL,
      0);
    NtfsUnloadNtfsMcbRange((__int64)(Scb + 192), 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL, 0);
  }
  v17 = 2LL;
  if ( (v29 & 2) != 0 )
  {
    NtfsUnlockFsRtlHeader(a1, a3);
    v29 &= ~2u;
  }
  NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  if ( (v29 & 1) != 0 )
  {
    if ( *(_DWORD *)(a1 + 24) )
    {
      *(_OWORD *)(a1 + 64) = v147;
      *(_OWORD *)(a1 + 80) = v148;
    }
    else
    {
      NtfsReleaseRangeInternal((int *)&v147);
      *(_QWORD *)(a1 + 72) = 0LL;
    }
  }
  if ( (v12 & 6) != 0 )
  {
    if ( *(_DWORD *)(a1 + 24) )
    {
      v132 = 0;
      for ( j = 0; ; ++j )
      {
        v132 = j;
        if ( j >= 2 )
          break;
        k = *(_QWORD *)(a1 + 8LL * j + 40);
        if ( !k || k == *(_QWORD *)(a3 + 176) )
        {
          *(_QWORD *)(a1 + 8LL * j + 40) = *(_QWORD *)(a3 + 176);
          break;
        }
      }
    }
    else
    {
      v96 = *(_QWORD *)(a3 + 176);
      if ( *(_WORD *)v96 != 1794 )
        v96 = *(_QWORD *)(v96 + 176);
      ExReleaseResourceLite(*(PERESOURCE *)(v96 + 112));
      v131 = 0;
      for ( k = 0LL; ; k = (unsigned int)(k + 1) )
      {
        v131 = k;
        if ( (unsigned int)k >= 2 )
          break;
        if ( *(_QWORD *)(a1 + 8LL * (unsigned int)k + 40) == *(_QWORD *)(a3 + 176) )
          *(_QWORD *)(a1 + 8LL * (unsigned int)k + 40) = 0LL;
      }
    }
    v12 &= 0xF9u;
  }
  if ( (v12 & 1) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0);
    v12 &= ~1u;
  }
  v9 = v133;
  if ( (v12 & 8) != 0 )
  {
    NtfsReleaseVcb(k, v133);
    v12 &= ~8u;
  }
LABEL_284:
  *(_DWORD *)(a1 + 16) &= ~0x80000000;
  if ( v111 )
    NtfsCleanupAttributeContext(0LL, v150);
  NtfsFreeIoContext(a1);
  if ( PoolWithTag )
  {
    *(_QWORD *)(a2 + 8) = 0LL;
    IoFreeMdl(Mdl);
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  if ( (v12 & 6) != 0 )
  {
    if ( *(_DWORD *)(a1 + 24) )
    {
      v98 = 0;
      v97 = a1 + 40;
      while ( *(_QWORD *)v97 && *(_QWORD *)v97 != *(_QWORD *)(a3 + 176) )
      {
        ++v98;
        v97 += 8LL;
        if ( v98 >= 2 )
          goto LABEL_302;
      }
      v97 = v98;
      *(_QWORD *)(a1 + 8LL * v98 + 40) = *(_QWORD *)(a3 + 176);
    }
    else
    {
      v99 = *(_QWORD *)(a3 + 176);
      if ( *(_WORD *)v99 != 1794 )
        v99 = *(_QWORD *)(v99 + 176);
      ExReleaseResourceLite(*(PERESOURCE *)(v99 + 112));
      v97 = a1 + 40;
      do
      {
        if ( *(_QWORD *)v97 == *(_QWORD *)(a3 + 176) )
          *(_QWORD *)v97 = 0LL;
        v97 += 8LL;
        --v17;
      }
      while ( v17 );
    }
  }
LABEL_302:
  if ( (v12 & 1) != 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0);
  if ( (v12 & 8) != 0 )
    NtfsReleaseVcb(v97, v9);
  return (unsigned int)v8;
}
