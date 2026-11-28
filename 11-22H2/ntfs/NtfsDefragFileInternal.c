/*
 * XREFs of NtfsDefragFileInternal @ 0x1C021B928
 * Callers:
 *     NtfsDefragFile @ 0x1C021B1BC (NtfsDefragFile.c)
 * Callees:
 *     NtfsWaitOnIo @ 0x1C0001C80 (NtfsWaitOnIo.c)
 *     NtfsSingleAsync @ 0x1C0002560 (NtfsSingleAsync.c)
 *     NtfsCallStorageDriver @ 0x1C0002680 (NtfsCallStorageDriver.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0004F68 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsInitializeIoContext @ 0x1C00102D0 (NtfsInitializeIoContext.c)
 *     NtfsFreeIoContext @ 0x1C00155F8 (NtfsFreeIoContext.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C0018C74 (NtfsReleaseDelayedAllocation.c)
 *     NtfsLookupAllocation @ 0x1C00197B0 (NtfsLookupAllocation.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C001D444 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C00212B0 (NtfsCreateMdlAndBuffer.c)
 *     NtfsReleaseRangeInternal @ 0x1C0021614 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireRange @ 0x1C00217C8 (NtfsAcquireRange.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0021D98 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0025FBC (NtfsAcquireCheckpointSynchronization.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     LfsSetDefragLsn @ 0x1C003E34C (LfsSetDefragLsn.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C0048FCC (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer @ 0x1C004D500 (McTemplateU0ppwwpipdwdd_EtwWriteTransfer.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C004E62C (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeviceIoControl @ 0x1C00D1828 (NtfsDeviceIoControl.c)
 *     LfsFlushToLsn @ 0x1C00D4620 (LfsFlushToLsn.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00D7290 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquirePagingShared @ 0x1C00D7A10 (NtfsAcquirePagingShared.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C013F640 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsCheckpointVolume @ 0x1C014A4A0 (NtfsCheckpointVolume.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C014C504 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsPreAllocateClusters @ 0x1C014F470 (NtfsPreAllocateClusters.c)
 *     NtfsPersistDelayedAllocation @ 0x1C0153800 (NtfsPersistDelayedAllocation.c)
 *     NtfsReallocateRange @ 0x1C0153A70 (NtfsReallocateRange.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E38C (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireAllFiles @ 0x1C01837A8 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C01865C0 (NtfsReleaseAllFiles.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C0210080 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C0219968 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C021A4E8 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsPushIndexRoot @ 0x1C024CD2C (NtfsPushIndexRoot.c)
 */

__int64 __fastcall NtfsDefragFileInternal(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r15
  __int64 v8; // r12
  __int64 *v9; // rbx
  __int64 v10; // r13
  char v11; // r14
  __int64 i; // rcx
  __int64 v13; // rax
  int Clusters; // r12d
  char v15; // di
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  struct _KEVENT *PoolWithTag; // rbx
  __int64 v24; // rdx
  __int64 v25; // rax
  char v26; // r14
  int v27; // eax
  int v28; // eax
  unsigned int v29; // r8d
  unsigned int v30; // r8d
  _QWORD *v31; // rax
  __int64 v32; // rdx
  unsigned __int16 v33; // ax
  unsigned __int16 v34; // cx
  __int64 v35; // rcx
  int v36; // eax
  __int64 v37; // rcx
  unsigned __int64 v38; // rdx
  unsigned __int64 v39; // rax
  ULONG v40; // r12d
  PVOID v41; // rbx
  struct _MDL *v42; // rax
  struct _MDL *v43; // rbx
  unsigned int v44; // ecx
  __int64 v45; // rcx
  char v46; // r14
  char v47; // di
  int v48; // ecx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rcx
  int v52; // eax
  unsigned int v53; // r8d
  unsigned int v54; // r8d
  unsigned int v55; // ecx
  BOOLEAN v56; // r8
  int v57; // eax
  __int64 v58; // rcx
  unsigned __int32 v59; // edx
  __int64 v60; // r10
  int v61; // eax
  __int64 v62; // rdx
  unsigned __int16 v63; // ax
  unsigned __int16 v64; // cx
  char v65; // al
  __int64 v66; // r8
  __int64 v67; // rax
  __int64 v68; // rdx
  char v69; // cl
  ULONG v70; // r12d
  __int64 v71; // rbx
  unsigned __int64 *v72; // r12
  unsigned int v73; // r13d
  __int64 v74; // rdx
  __int64 v75; // r13
  __int64 v76; // rax
  __int64 v77; // r13
  char v78; // al
  char v79; // cl
  unsigned __int16 v80; // ax
  __int64 v81; // rbx
  LONGLONG v82; // rcx
  LONGLONG v83; // rax
  unsigned int v84; // eax
  __int64 *v85; // rbx
  __int64 v86; // rcx
  _QWORD *v87; // rdx
  _QWORD *v88; // rax
  __int64 v89; // r8
  bool v90; // zf
  _IRP *v91; // r14
  PVOID v92; // rbx
  NTSTATUS Status; // edx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-318h]
  unsigned int v96; // [rsp+30h] [rbp-308h]
  char v97; // [rsp+80h] [rbp-2B8h]
  char v98; // [rsp+81h] [rbp-2B7h]
  char v99; // [rsp+84h] [rbp-2B4h]
  int v100; // [rsp+88h] [rbp-2B0h]
  bool v101[4]; // [rsp+8Ch] [rbp-2ACh] BYREF
  __int64 *v102; // [rsp+90h] [rbp-2A8h]
  PVOID P; // [rsp+A0h] [rbp-298h] BYREF
  ULONG v104; // [rsp+A8h] [rbp-290h] BYREF
  unsigned int v105; // [rsp+ACh] [rbp-28Ch]
  int v106; // [rsp+B0h] [rbp-288h]
  __int64 v107; // [rsp+B8h] [rbp-280h]
  PMDL Mdl; // [rsp+C0h] [rbp-278h] BYREF
  unsigned __int32 v109; // [rsp+C8h] [rbp-270h] BYREF
  int v110; // [rsp+CCh] [rbp-26Ch]
  __int64 v111; // [rsp+D0h] [rbp-268h]
  int v112; // [rsp+D8h] [rbp-260h]
  _IRP *v113; // [rsp+E0h] [rbp-258h]
  __int64 v114; // [rsp+E8h] [rbp-250h]
  __int64 v115; // [rsp+F0h] [rbp-248h]
  __int64 v116; // [rsp+F8h] [rbp-240h]
  LONGLONG v117; // [rsp+100h] [rbp-238h] BYREF
  LONGLONG v118; // [rsp+108h] [rbp-230h] BYREF
  __int64 v119; // [rsp+110h] [rbp-228h]
  __int64 v120; // [rsp+118h] [rbp-220h]
  __int64 v121; // [rsp+120h] [rbp-218h]
  __int128 v122; // [rsp+130h] [rbp-208h]
  __int64 v123; // [rsp+140h] [rbp-1F8h]
  _IRP *v124; // [rsp+148h] [rbp-1F0h]
  PVOID v125; // [rsp+150h] [rbp-1E8h]
  __int64 v126[2]; // [rsp+160h] [rbp-1D8h]
  __int128 v127; // [rsp+170h] [rbp-1C8h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+180h] [rbp-1B8h] BYREF
  __int128 v129; // [rsp+190h] [rbp-1A8h] BYREF
  __int128 v130; // [rsp+1A0h] [rbp-198h]
  __int64 v131[12]; // [rsp+1B0h] [rbp-188h] BYREF
  _OWORD v132[3]; // [rsp+210h] [rbp-128h] BYREF
  __int64 v133; // [rsp+240h] [rbp-F8h]
  __int128 v134; // [rsp+250h] [rbp-E8h]
  _BYTE v135[96]; // [rsp+260h] [rbp-D8h] BYREF
  __int128 v136; // [rsp+2C0h] [rbp-78h] BYREF
  __int64 v137; // [rsp+2D0h] [rbp-68h]
  __int128 v138; // [rsp+2D8h] [rbp-60h] BYREF
  __int128 v139; // [rsp+2E8h] [rbp-50h]

  v116 = a4;
  v5 = a3;
  v113 = a2;
  v123 = a1;
  v124 = a2;
  v111 = a3;
  v8 = a5;
  v107 = a5;
  v9 = (__int64 *)(a3 + 176);
  v102 = (__int64 *)(a3 + 176);
  v10 = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 96LL);
  v114 = v10;
  v121 = v10;
  Mdl = 0LL;
  IoStatus = 0LL;
  P = 0LL;
  memset(v135, 0, 0x5CuLL);
  v129 = 0LL;
  v130 = 0LL;
  v120 = 0LL;
  v125 = 0LL;
  v97 = 0;
  v11 = 9;
  if ( !v116 )
    v11 = 1;
  v98 = v11;
  memset(v131, 0, 0x58uLL);
  v13 = *(unsigned int *)(a5 + 24);
  if ( !(_DWORD)v13 )
  {
    Clusters = 0;
LABEL_5:
    v11 = v98;
    v15 = v97;
    goto LABEL_296;
  }
  v16 = *(unsigned int *)(a5 + 24);
  v119 = v16;
  v126[0] = a5 + 16;
  v17 = *(_QWORD *)(a5 + 16);
  v18 = *(_QWORD *)(v10 + 296);
  if ( v17 + v13 > v18 )
  {
    v16 = v18 - v17;
    v119 = v18 - v17;
  }
  if ( !*(_BYTE *)(v5 + 444) || *(_DWORD *)(v5 + 248) != 128 )
  {
    v19 = (__int64)(*(_QWORD *)(v5 + 40) + *(unsigned int *)(v10 + 480)) >> *(_BYTE *)(v10 + 488);
    v20 = *(_QWORD *)(a5 + 8);
    if ( v20 >= v19 )
    {
      v119 = 0LL;
      v16 = 0LL;
    }
    else
    {
      v21 = v19 - v20;
      if ( v16 >= v21 )
        v16 = v21;
      v119 = v16;
    }
  }
  if ( v16 > 0 )
  {
    v109 = 0;
    v137 = 0LL;
    v136 = 0x100000002uLL;
    v22 = *(_QWORD *)(v5 + 184);
    *((_QWORD *)&v136 + 1) = v17 << *(_BYTE *)(v22 + 488);
    v137 = v16 << *(_BYTE *)(v22 + 488);
    PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x4446744Eu);
    v125 = PoolWithTag;
    KeInitializeEvent(PoolWithTag, SynchronizationEvent, 0);
    v24 = *((_QWORD *)a2 + 23);
    *(_BYTE *)(v24 - 72) = 14;
    *(_QWORD *)(v24 - 24) = *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL);
    v25 = *((_QWORD *)a2 + 23);
    *(_QWORD *)(v25 - 16) = NtfsSimpleCompletionRoutine;
    *(_QWORD *)(v25 - 8) = PoolWithTag;
    *(_BYTE *)(v25 - 69) = 0;
    *(_BYTE *)(v25 - 69) = 64;
    *(_BYTE *)(v25 - 69) = -64;
    *(_BYTE *)(v25 - 69) = -32;
    v120 = *((_QWORD *)a2 + 3);
    *((_QWORD *)a2 + 3) = &v136;
    v26 = v11 | 4;
    *(_DWORD *)(v24 - 64) = 0;
    *(_DWORD *)(v24 - 56) = 24;
    *(_DWORD *)(v24 - 48) = 5685324;
    *(_QWORD *)(v24 - 40) = 0LL;
    v27 = NtfsCallStorageDriver(
            a1,
            *(_DEVICE_OBJECT **)(*(_QWORD *)(v5 + 184) + 224LL),
            a2,
            *(_QWORD *)(v5 + 184),
            v5,
            0LL,
            &v109);
    if ( v27 >= 0 )
      v27 = v109;
    if ( v27 == 259 )
      KeWaitForSingleObject(PoolWithTag, Executive, 0, 0, 0LL);
    *((_QWORD *)a2 + 3) = v120;
    v11 = v26 & 0xFB;
    v98 = v11;
    v9 = v102;
  }
  if ( (*(_DWORD *)(*v9 + 4) & 0x20100) != 0 )
  {
    v11 &= ~8u;
    v98 = v11;
    NtfsAcquireExclusiveVcb(a1, v10, 1);
    v97 = 32;
    v28 = *(_DWORD *)(v10 + 4);
    if ( (v28 & 1) == 0 )
    {
      i = 0LL;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_26:
        Clusters = -1073741202;
        goto LABEL_5;
      }
      v29 = 806160;
LABEL_25:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v29);
      goto LABEL_26;
    }
    if ( (v28 & 0x20) != 0 )
    {
      i = 0LL;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_31:
        Clusters = -1073741431;
        goto LABEL_5;
      }
      v30 = 806170;
LABEL_30:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, v30);
      goto LABEL_31;
    }
  }
  v31 = (_QWORD *)(v5 + 16);
  if ( *(_DWORD *)(v5 + 248) != 160 && (*(_QWORD *)&v122 = v5 + 16, *v31)
    || (*(_QWORD *)&v122 = v5 + 16, v11 &= ~8u, v98 = v11, *v31) )
  {
    if ( (v11 & 8) != 0 && (*(_DWORD *)(v116 + 8) & 0x100) != 0 )
    {
      NtfsAcquirePagingShared(a1, v5, *(_BYTE *)(a1 + 12) & 1, 0LL);
      v97 |= 0x10u;
    }
    else
    {
      NtfsAcquirePagingResourceExclusive(a1, v5, *(_BYTE *)(a1 + 12) & 1);
      v97 |= 8u;
    }
  }
  NtfsAcquireExclusiveFcb(a1, *v9, v5, 8);
  v15 = v97 | 4;
  v97 |= 4u;
  v110 = *(_DWORD *)(v5 + 496);
  i = v116;
  if ( (v110 & 2) != 0 && v116 )
  {
    if ( (*(_DWORD *)(v116 + 4) & 0x8000000) == 0 )
    {
      if ( (!a1 || !_bittest((const signed __int32 *)(a1 + 16), 0x14u))
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
      {
        v32 = *(_QWORD *)(*(_QWORD *)(v5 + 184) + 248LL);
        v33 = *(_WORD *)(v32 + 6);
        if ( v33 > 0x40u || (v33 & 1) != 0 )
        {
          v34 = 0;
          LODWORD(v115) = 0;
        }
        else
        {
          v34 = *(_WORD *)(v32 + 6);
          LODWORD(v115) = v34;
        }
        *(_QWORD *)&v122 = v34;
        *((_QWORD *)&v122 + 1) = v32 + 32;
        *(_OWORD *)v126 = v122;
        McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
          *(unsigned __int16 *)(v5 + 256) >> 1,
          &deviosup_c19789,
          KeGetCurrentThread());
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xC4D5Fu);
      Clusters = -1073741790;
      goto LABEL_5;
    }
    v8 = v107;
  }
  if ( (*(_DWORD *)(v5 + 192) & 0x20) == 0 )
  {
    v11 &= ~8u;
    v98 = v11;
  }
  if ( (v15 & 0x10) != 0 && ((v11 & 8) == 0 || (*(_DWORD *)(v116 + 8) & 0x100) == 0) )
  {
    v35 = v5;
    if ( *(_WORD *)v5 != 1794 )
      v35 = *v9;
    ExReleaseResourceLite(*(PERESOURCE *)(v35 + 112));
    NtfsReleaseFcbEx(a1, *v9, 0);
    NtfsAcquirePagingResourceExclusive(a1, v5, *(_BYTE *)(a1 + 12) & 1);
    NtfsAcquireExclusiveFcb(a1, *v9, v5, 8);
    v15 = v15 & 0xE3 | 0xC;
    v97 = v15;
    if ( (*(_DWORD *)(v5 + 192) & 0x20) == 0 )
    {
      v11 &= ~8u;
      v98 = v11;
    }
  }
  if ( (v11 & 8) != 0 )
  {
    if ( (*(_DWORD *)(v116 + 8) & 0x100) == 0 )
    {
      SetFlagInterlocked((unsigned int *)(v116 + 8), 0x100u);
      ++*(_DWORD *)(v5 + 432);
    }
    if ( (v15 & 8) != 0 )
    {
      ExConvertExclusiveToSharedLite(*(PERESOURCE *)v122);
      v15 = v15 & 0xE7 | 0x10;
    }
    NtfsReleaseFcbEx(a1, *v9, 0);
    v15 &= ~4u;
    v97 = v15;
  }
  v36 = *(_DWORD *)(v5 + 496);
  if ( (v36 & 0x10000) != 0 )
  {
    i = 0LL;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_26;
    v29 = 806336;
    goto LABEL_25;
  }
  if ( (v36 & 0x4000000) != 0 )
  {
    i = 0LL;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_31;
    v30 = 806346;
    goto LABEL_30;
  }
  v37 = v5 + 256;
  if ( (*(_DWORD *)(v5 + 192) & 0x20) == 0 )
  {
    if ( !NtfsLookupInFileRecord(
            a1,
            *v9,
            (_DWORD *)(*v9 + 8),
            *(_DWORD *)(v5 + 248),
            (PCUNICODE_STRING)(v5 + 256),
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v131) )
    {
      Clusters = 0;
      goto LABEL_296;
    }
    NtfsUpdateScbFromAttribute(a1, v5, v131[0]);
  }
  if ( *(_DWORD *)(v5 + 248) == 160 )
  {
    if ( !*(_DWORD *)(v5 + 720) )
    {
      NtfsCleanupAttributeContext(v37, v131);
      memset(v131, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *v9,
              (_DWORD *)(*v9 + 8),
              0x90u,
              (PCUNICODE_STRING)(v5 + 256),
              0LL,
              0,
              0LL,
              0,
              (unsigned __int64)v131) )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          *v9 + 8,
          806414,
          0,
          (_DWORD *)(*v9 + 8),
          *v9,
          *(_DWORD *)(v5 + 248),
          *(_WORD *)(v5 + 256) >> 1,
          *(void **)(v5 + 264));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x77000C4E0ELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC4E0Eu);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)v9 + 8, *v9, 806414LL);
      }
      NtfsUpdateIndexScbFromAttribute(a1, v5, v131[0], 0);
    }
    if ( (*(_DWORD *)(a1 + 12) & 0x2000) != 0 )
      NtfsPushIndexRoot(a1, v5);
    *(_DWORD *)(a1 + 4) |= 0x8000u;
    v11 = v98;
    v15 = v97;
  }
  NtfsCleanupAttributeContext(v37, v131);
  i = (unsigned int)*(char *)(v10 + 488);
  if ( (*(_DWORD *)(v5 + 192) & 8) == 0 && *(_QWORD *)(v5 + 24) >= *(_QWORD *)(v8 + 8) << *(_BYTE *)(v10 + 488) )
  {
    v38 = (unsigned __int64)*(unsigned int *)(v8 + 24) << *(_BYTE *)(v10 + 488);
    v39 = v38;
    if ( v38 > 0x100000 )
      v39 = 0x100000LL;
    if ( v39 <= *(unsigned int *)(v10 + 356) )
    {
      LODWORD(v38) = *(_DWORD *)(v10 + 356);
    }
    else if ( v38 > 0x100000 )
    {
      LODWORD(v38) = 0x100000;
    }
    v40 = v38;
    v104 = v38;
    v41 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v38, 0x4446744Eu);
    P = v41;
    if ( v41 )
    {
      v42 = IoAllocateMdl(v41, v40, 0, 0, 0LL);
      v43 = v42;
      Mdl = v42;
      if ( v42 )
      {
        MmBuildMdlForNonPagedPool(v42);
        MmMdlPageContentsState(v43, 1LL);
      }
      else
      {
        ExFreePoolWithTag(P, 0);
        P = 0LL;
      }
    }
    if ( !P )
    {
      v11 |= 2u;
      v98 = v11;
      if ( (*(_DWORD *)(v5 + 496) & 8) != 0 || (v15 & 1) != 0 )
        v44 = *(_DWORD *)(*(_QWORD *)(v10 + 5592) + 144LL);
      else
        v44 = dword_1C00A8488;
      v104 = v44;
      if ( v44 < *(_DWORD *)(v10 + 356) )
        v44 = *(_DWORD *)(v10 + 356);
      v104 = v44;
    }
    NtfsInitializeIoContext(a1, v135, 0);
    v112 = 10;
    if ( (v15 & 0x18) != 0 )
    {
      v45 = v5;
      if ( *(_WORD *)v5 != 1794 )
        v45 = *v102;
      ExReleaseResourceLite(*(PERESOURCE *)(v45 + 112));
      v15 &= 0xE7u;
      v97 = v15;
    }
    if ( (v15 & 4) != 0 )
    {
      NtfsReleaseFcbEx(a1, *v102, 0);
      v15 &= ~4u;
      v97 = v15;
    }
    if ( (v15 & 0x20) != 0 )
    {
      NtfsReleaseVcb(a1, v10);
      v15 &= ~0x20u;
      v97 = v15;
    }
    if ( *(_DWORD *)(a1 + 24) )
    {
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
      v11 = v98;
      v15 = v97;
    }
    Clusters = 0;
    v100 = 0;
    while ( 1 )
    {
      if ( Clusters || !*(_DWORD *)(v107 + 24) )
        goto LABEL_296;
      v117 = 0LL;
      v118 = 0LL;
      NtfsPurgeFileRecordCache(a1);
      if ( v15 < 0 )
      {
        memset(v132, 0, sizeof(v132));
        v133 = 0LL;
        v101[0] = 0;
        v46 = v11 & 0xDF;
        NtfsAcquireCheckpointSynchronization(a1, v10, 18);
        v99 = 0;
        NtfsAcquireSharedVcb(a1, v10, 1);
        v47 = v15 & 0x5F | 0x20;
        v48 = *(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL);
        if ( (v48 & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0xC4EF1u);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 806641LL);
        }
        if ( (v48 & 0x20) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0xC4EFAu);
          NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 806650LL);
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 1064), 1u);
        *(_BYTE *)(v10 + 1281) = 1;
        if ( *(_WORD *)(*(_QWORD *)(v10 + 1272) + 4LL) )
        {
          KeClearEvent((PRKEVENT)(v10 + 5408));
          v99 = 1;
        }
        ExReleaseResourceLite((PERESOURCE)(v10 + 1064));
        if ( v99 )
          KeWaitForSingleObject((PVOID)(v10 + 5408), Executive, 0, 0, 0LL);
        NtfsCheckpointVolume((_DWORD *)a1, v10, 1, 0, 0, 0, *(_QWORD *)(a1 + 192));
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x40) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v49, &deviosup_c20250, v10);
        }
        NtfsFreeRecentlyDeallocated((int *)a1, *(_QWORD *)(a1 + 96), &NtfsLargeMax, 1u);
        NtfsMarkUnusedContextPreTrimProcessing(a1);
        NtfsPrepareToWaitForDeallocatedClustersToDrain(a1, (__int64)v132);
        v11 = v46 | 0x20;
        v98 = v11;
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x40) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v50, &deviosup_c20265, v10);
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 1064), 1u);
        *(_BYTE *)(v10 + 1281) = 0;
        ExReleaseResourceLite((PERESOURCE)(v10 + 1064));
        NtfsReleaseCheckpointSynchronization(v51, v10, 18);
        v101[0] = (v47 & 0x20) != 0;
        NtfsWaitForDeallocatedClustersToDrainAfterPrepare(a1, (__int64)v132, v101);
        if ( v101[0] )
          NtfsReleaseVcb(a1, v10);
        v15 = v47 & 0xDF;
        v97 = v15;
      }
      if ( (*(_DWORD *)(*v102 + 4) & 0x20100) != 0 )
      {
        v11 &= ~8u;
        v98 = v11;
        NtfsAcquireExclusiveVcb(a1, v10, 1);
        v15 |= 0x20u;
        v97 = v15;
        v52 = *(_DWORD *)(v10 + 4);
        if ( (v52 & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v53 = 806754;
            goto LABEL_140;
          }
          goto LABEL_141;
        }
        if ( (v52 & 0x20) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v54 = 806764;
            goto LABEL_146;
          }
          goto LABEL_147;
        }
      }
      v55 = *(_DWORD *)(*v102 + 8);
      if ( v55 <= 1 || v55 == 6 )
      {
        v11 &= ~8u;
        v98 = v11;
        ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 2328), 1u);
        NtfsAcquireAllFiles(a1, v10, 7);
        v15 |= 3u;
        v97 = v15;
      }
      else
      {
        while ( 1 )
        {
          if ( (*(_DWORD *)(v5 + 496) & 0x400000) != 0 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 2328), 1u);
            v15 |= 2u;
            v97 = v15;
            v11 &= ~8u;
            v98 = v11;
          }
          if ( *(_QWORD *)v122 )
          {
            v56 = *(_BYTE *)(a1 + 12) & 1;
            if ( (v11 & 8) != 0 )
            {
              NtfsAcquirePagingShared(a1, v5, v56, 0LL);
              v15 |= 0x10u;
            }
            else
            {
              NtfsAcquirePagingResourceExclusive(a1, v5, v56);
              v15 |= 8u;
            }
            v97 = v15;
          }
          else
          {
            v11 &= ~8u;
            v98 = v11;
          }
          if ( (v11 & 8) == 0 )
          {
            NtfsAcquireExclusiveFcb(a1, *v102, v5, 8);
            v15 |= 4u;
            v97 = v15;
          }
          v57 = *(_DWORD *)(v5 + 496);
          if ( (v57 & 0x400000) == 0 || (v15 & 2) != 0 )
            break;
          if ( (v15 & 4) != 0 )
          {
            NtfsReleaseFcbEx(a1, *v102, 0);
            v15 &= ~4u;
            v97 = v15;
          }
          if ( (v15 & 0x18) != 0 )
          {
            if ( *(_WORD *)v5 == 1794 )
              v58 = v5;
            else
              v58 = *v102;
            ExReleaseResourceLite(*(PERESOURCE *)(v58 + 112));
            v15 &= 0xE7u;
            v97 = v15;
          }
        }
        if ( (v57 & 0x10000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v53 = 806903;
LABEL_140:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v53);
          }
LABEL_141:
          Clusters = -1073741202;
          v100 = -1073741202;
LABEL_142:
          v11 = v98;
          v15 = v97;
          goto LABEL_251;
        }
        if ( (v57 & 0x4000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v54 = 806913;
LABEL_146:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, v54);
          }
LABEL_147:
          Clusters = -1073741431;
LABEL_148:
          v100 = Clusters;
          goto LABEL_142;
        }
      }
      v59 = *(_DWORD *)(v5 + 496);
      v109 = v59;
      if ( (v59 & 0x40) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0xC5035u);
        Clusters = -1073741533;
        goto LABEL_148;
      }
      v60 = v107;
      if ( *(_QWORD *)(v107 + 8) > (__int64)(*(_QWORD *)(v5 + 24) + *(unsigned int *)(v10 + 480)) >> *(_BYTE *)(v10 + 488) )
        break;
      if ( (v59 & 2) != 0 )
      {
        if ( v116 )
        {
          LODWORD(v115) = *(_DWORD *)(v116 + 4);
          if ( (v115 & 0x8000000) == 0 )
          {
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
            {
              v62 = *(_QWORD *)(*(_QWORD *)(v5 + 184) + 248LL);
              v63 = *(_WORD *)(v62 + 6);
              if ( v63 > 0x40u || (v63 & 1) != 0 )
              {
                v64 = 0;
                v110 = 0;
              }
              else
              {
                v64 = *(_WORD *)(v62 + 6);
                v110 = v64;
              }
              *(_QWORD *)&v127 = v64;
              *((_QWORD *)&v127 + 1) = v62 + 32;
              v134 = v127;
              McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
                *(unsigned __int16 *)(v5 + 256) >> 1,
                &deviosup_c20556,
                KeGetCurrentThread());
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xC505Eu);
            Clusters = -1073741790;
            goto LABEL_148;
          }
        }
      }
      if ( (*(_DWORD *)(*v102 + 4) & 0x100) != 0 || *(_DWORD *)(v5 + 248) != 128 )
      {
        CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v5 + 280) + 16LL), 0LL, 0, &IoStatus);
        if ( IoStatus.Status < 0 )
        {
          Status = IoStatus.Status;
          if ( NtfsStatusDebugFlags
            && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
            && IoStatus.Status < 0xFFFFFFED
            && IoStatus.Status != -1073741802
            && (unsigned int)(IoStatus.Status + 2147483643) > 1
            && IoStatus.Status != -1073741807
            && IoStatus.Status != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, IoStatus.Status, 0xC506Bu);
            Status = IoStatus.Status;
          }
          NtfsRaiseStatusInternal(a1, Status, 0, 0, 807019LL);
        }
        v60 = v107;
      }
      if ( (v11 & 8) != 0 )
      {
        NtfsAcquireRange(
          a1,
          v5,
          *(_QWORD *)(v60 + 8) << *(_BYTE *)(v10 + 488),
          (unsigned __int64)*(unsigned int *)(v60 + 24) << *(_BYTE *)(v10 + 488),
          0,
          (__int64)&v129);
        v11 |= 0x10u;
        v98 = v11;
      }
      v65 = NtfsLookupAllocation(a1, v5, *(_QWORD *)(v107 + 8), &v117, &v118);
      v60 = v107;
      if ( !v65 )
      {
        v82 = v118;
        *(_QWORD *)(v107 + 8) += v118;
        v83 = *(unsigned int *)(v60 + 24);
        if ( v82 > v83 )
        {
          *(_DWORD *)(v60 + 24) = 0;
          goto LABEL_251;
        }
        v61 = v83 - v82;
        goto LABEL_250;
      }
      v66 = v118;
      while ( 1 )
      {
        v67 = *(unsigned int *)(v60 + 24);
        if ( !(_DWORD)v67 || v66 <= 0 )
          break;
        v68 = v66;
        if ( v67 < v66 )
          v68 = *(unsigned int *)(v60 + 24);
        v69 = *(_BYTE *)(v10 + 488);
        v70 = v104;
        if ( v104 >= (unsigned __int64)(v68 << v69) )
        {
          if ( v67 < v66 )
            v66 = *(unsigned int *)(v60 + 24);
          v70 = v66 << v69;
        }
        v71 = (__int64)v70 >> v69;
        v115 = v71;
        v119 = v71;
        v72 = (unsigned __int64 *)(v60 + 16);
        if ( v71 + *(_QWORD *)(v60 + 16) > *(_QWORD *)(v10 + 296)
          || v71 + *(_QWORD *)(v60 + 16) > *(_QWORD *)(v10 + 5448) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000021, 0xC509Eu);
          NtfsRaiseStatusInternal(a1, -1073741791, 0, 0, 807070LL);
        }
        NtfsPurgeFileRecordCache(a1);
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v10 + 72), 0);
        Clusters = NtfsPreAllocateClusters(a1, (_QWORD *)v10, *v72, v71, 0LL, (v11 & 8) != 0, *(_QWORD *)(v107 + 8), v5);
        v100 = Clusters;
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 176LL), 0);
        v15 &= ~0x40u;
        v97 = v15;
        if ( Clusters < 0 )
        {
          if ( Clusters != -1073741267 || !v112 )
          {
            if ( Clusters == -1073741267 )
              Clusters = -1073741791;
            if ( NtfsStatusDebugFlags
              && (unsigned int)(Clusters - 298) > 1
              && (unsigned int)Clusters < 0xFFFFFFED
              && Clusters != -1073741802
              && (unsigned int)(Clusters + 2147483643) > 1
              && Clusters != -1073741807
              && Clusters != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, Clusters, 0xC50C9u);
            }
            NtfsRaiseStatusInternal(a1, Clusters, 0, 0, 807113LL);
          }
          --v112;
          v15 |= 0x80u;
          v97 = v15;
          Clusters = 0;
          v100 = 0;
          break;
        }
        if ( *(_BYTE *)(v5 + 444) && *(_DWORD *)(v5 + 248) == 128 )
        {
          v73 = (_DWORD)v71 << *(_DWORD *)(v10 + 488);
          v74 = v114;
        }
        else
        {
          v74 = v114;
          v75 = (__int64)(*(unsigned int *)(v10 + 480) + *(_QWORD *)(v5 + 40)) >> *(_BYTE *)(v114 + 488);
          v76 = *(_QWORD *)(v107 + 8);
          if ( v76 >= v75 )
          {
            v73 = 0;
          }
          else
          {
            v77 = v75 - v76;
            if ( v71 < v77 )
              LODWORD(v77) = v71;
            v73 = (_DWORD)v77 << *(_DWORD *)(v114 + 488);
          }
        }
        if ( !v73 )
          goto LABEL_242;
        v78 = v11 & 1;
        if ( (v11 & 1) != 0 )
        {
          v138 = 0LL;
          v139 = 0LL;
          v79 = *(_BYTE *)(v74 + 488);
          *(_QWORD *)&v138 = v117 << v79;
          *((_QWORD *)&v138 + 1) = *(_QWORD *)v126[0] << v79;
          v139 = v73;
          Clusters = NtfsDeviceIoControl(a1, *(_DEVICE_OBJECT **)(v74 + 224), 0x7C064u, 0, &v138, 0x20u, 0LL, 0, 0LL);
          v100 = Clusters;
          v78 = v11 & 1;
        }
        if ( v78 && Clusters >= 0 )
        {
LABEL_242:
          v10 = v114;
        }
        else
        {
          Clusters = 0;
          v100 = 0;
          v11 &= ~1u;
          v98 = v11;
          if ( (v11 & 2) != 0 )
          {
            if ( (*(_DWORD *)(v5 + 496) & 8) != 0 || (v15 & 1) != 0 )
              v80 = 1;
            else
              v80 = 2;
            NtfsCreateMdlAndBuffer(a1, v74, v80, (POOL_TYPE)516, &v104, &Mdl, &P);
          }
          v81 = (__int64)v113;
          *((_QWORD *)v113 + 1) = Mdl;
          NtfsSingleAsync(a1, *(_QWORD *)(v114 + 224), v114, v5, 0LL, v117 << *(_BYTE *)(v114 + 488), v73, v81, 3, 0, 4);
          NtfsWaitOnIo(a1, (_IRP *)v81, v5);
          NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(v81 + 48));
          *(_QWORD *)(v81 + 56) = 0LL;
          v96 = v73;
          v10 = v114;
          NtfsSingleAsync(
            a1,
            *(_QWORD *)(v114 + 224),
            v114,
            v5,
            0LL,
            *(_QWORD *)v126[0] << *(_BYTE *)(v114 + 488),
            v96,
            v81,
            4,
            0,
            4);
          NtfsWaitOnIo(a1, (_IRP *)v81, v5);
          NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(v81 + 48));
          *(_QWORD *)(v81 + 56) = 0LL;
          if ( (v11 & 2) != 0 )
          {
            NtfsDeleteMdlAndBuffer(v10, (__int64)Mdl, P);
            P = 0LL;
            Mdl = 0LL;
          }
          *(_QWORD *)(v81 + 8) = 0LL;
          v71 = v115;
        }
        LfsSetDefragLsn(*(_QWORD *)(v10 + 232));
        if ( (v11 & 8) != 0 )
        {
          NtfsPurgeFileRecordCache(a1);
          NtfsPersistDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, (LONGLONG)Timeout);
        }
        else
        {
          NtfsReallocateRange((_QWORD *)a1, v5, *(_QWORD *)(v107 + 8), v71, *(_QWORD *)(v107 + 8), v71, v126[0], 1, 0);
          NtfsCheckpointCurrentTransaction(a1);
        }
        ++NtfsTrackDefragActivity;
        *(_QWORD *)v126[0] += v71;
        v60 = v107;
        *(_QWORD *)(v107 + 8) += v71;
        *(_DWORD *)(v60 + 24) -= v71;
        v66 = v118 - v71;
        v118 -= v71;
        v117 += v71;
      }
LABEL_251:
      NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
      if ( (v15 & 0x40) != 0 )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 176LL), 0);
      if ( P && (v11 & 2) != 0 )
      {
        NtfsDeleteMdlAndBuffer(v10, (__int64)Mdl, P);
        *((_QWORD *)v113 + 1) = 0LL;
        P = 0LL;
        Mdl = 0LL;
      }
      if ( (v11 & 0x10) != 0 )
      {
        if ( a1 && *(_DWORD *)(a1 + 24) )
        {
          *(_OWORD *)(a1 + 64) = v129;
          *(_OWORD *)(a1 + 80) = v130;
        }
        else
        {
          NtfsReleaseRangeInternal((int *)&v129);
          if ( a1 )
            *(_QWORD *)(a1 + 72) = 0LL;
        }
        v11 &= ~0x10u;
        v98 = v11;
      }
      if ( (v15 & 0x18) != 0 )
      {
        if ( a1 && *(_DWORD *)(a1 + 24) )
        {
          v105 = 0;
          v84 = 0;
          v85 = v102;
          while ( 1 )
          {
            v105 = v84;
            if ( v84 >= 2 )
              break;
            i = *(_QWORD *)(a1 + 8LL * v84 + 40);
            if ( !i || i == *v102 )
            {
              *(_QWORD *)(a1 + 8LL * v84 + 40) = *v102;
              break;
            }
            ++v84;
          }
        }
        else
        {
          v85 = v102;
          v86 = *v102;
          if ( *(_WORD *)*v102 != 1794 )
            v86 = *(_QWORD *)(v86 + 176);
          ExReleaseResourceLite(*(PERESOURCE *)(v86 + 112));
          if ( a1 )
          {
            v106 = 0;
            for ( i = 0LL; ; i = (unsigned int)(i + 1) )
            {
              v106 = i;
              if ( (unsigned int)i >= 2 )
                break;
              if ( *(_QWORD *)(a1 + 8LL * (unsigned int)i + 40) == *v85 )
                *(_QWORD *)(a1 + 8LL * (unsigned int)i + 40) = 0LL;
            }
          }
        }
        v15 &= 0xE7u;
        v97 = v15;
      }
      else
      {
        v85 = v102;
      }
      if ( (v15 & 4) != 0 )
      {
        NtfsReleaseFcbEx(a1, *v85, 0);
        v15 &= ~4u;
        v97 = v15;
      }
      if ( (v15 & 1) != 0 )
      {
        v87 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 48) + 176LL) + 80LL);
        if ( !*v87 )
        {
          v88 = (_QWORD *)(a1 + 144);
          v89 = *(_QWORD *)(a1 + 144);
          if ( *(_QWORD *)(v89 + 8) != a1 + 144 )
            __fastfail(3u);
          *v87 = v89;
          v87[1] = v88;
          *(_QWORD *)(v89 + 8) = v87;
          *v88 = v87;
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 48) + 176LL) + 32LL) = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 48) + 176LL) + 104LL) + 64LL));
        }
        NtfsReleaseAllFiles(a1, v10, 6);
        v15 = v97 & 0xFE;
        v97 &= ~1u;
        Clusters = v100;
        v11 = v98;
      }
      if ( (v15 & 2) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(v10 + 2328));
        v15 &= ~2u;
        v97 = v15;
      }
      if ( (v15 & 0x20) != 0 )
      {
        NtfsReleaseVcb(a1, v10);
        v15 &= ~0x20u;
        v97 = v15;
      }
    }
    v61 = 0;
LABEL_250:
    *(_DWORD *)(v60 + 24) = v61;
    goto LABEL_251;
  }
  Clusters = 0;
LABEL_296:
  v90 = (v11 & 4) == 0;
  v91 = v113;
  if ( !v90 )
    *((_QWORD *)v113 + 3) = v120;
  NtfsCleanupAttributeContext(i, v131);
  NtfsFreeIoContext(a1);
  v92 = P;
  if ( P )
  {
    *((_QWORD *)v91 + 1) = 0LL;
    IoFreeMdl(Mdl);
    ExFreePoolWithTag(v92, 0);
  }
  if ( (v15 & 0x18) != 0 )
  {
    if ( *(_WORD *)v5 != 1794 )
      v5 = *v102;
    ExReleaseResourceLite(*(PERESOURCE *)(v5 + 112));
  }
  if ( (v15 & 4) != 0 )
    NtfsReleaseFcbEx(a1, *v102, 0);
  if ( (v15 & 0x20) != 0 )
    NtfsReleaseVcb(a1, v10);
  if ( v125 )
    ExFreePoolWithTag(v125, 0);
  return (unsigned int)Clusters;
}
