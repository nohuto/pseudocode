/*
 * XREFs of NtfsDefragFileInternal @ 0x1C0212264
 * Callers:
 *     NtfsDefragFile @ 0x1C0211B3C (NtfsDefragFile.c)
 * Callees:
 *     NtfsDeleteMdlAndBuffer @ 0x1C0003BB0 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C00044D0 (NtfsCreateMdlAndBuffer.c)
 *     NtfsReleaseRangeInternal @ 0x1C00047D4 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireRange @ 0x1C0004B48 (NtfsAcquireRange.c)
 *     NtfsCallStorageDriver @ 0x1C0005ED0 (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsFreeIoContext @ 0x1C0010DC4 (NtfsFreeIoContext.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0011844 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C00118C8 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C00184E4 (NtfsReleaseDelayedAllocation.c)
 *     NtfsLookupAllocation @ 0x1C0018FC8 (NtfsLookupAllocation.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsInitializeIoContext @ 0x1C001FFE0 (NtfsInitializeIoContext.c)
 *     NtfsWaitOnIo @ 0x1C00299F0 (NtfsWaitOnIo.c)
 *     NtfsSingleAsync @ 0x1C0029ABC (NtfsSingleAsync.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0035428 (NtfsAcquireCheckpointSynchronization.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     LfsSetDefragLsn @ 0x1C003C90C (LfsSetDefragLsn.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C0046400 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer @ 0x1C004A730 (McTemplateU0ppwwpipdwdd_EtwWriteTransfer.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C004B794 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquirePagingShared @ 0x1C00C5F34 (NtfsAcquirePagingShared.c)
 *     NtfsPersistDelayedAllocation @ 0x1C00CCC90 (NtfsPersistDelayedAllocation.c)
 *     NtfsReallocateRange @ 0x1C00CCF04 (NtfsReallocateRange.c)
 *     NtfsDeviceIoControl @ 0x1C00D1A74 (NtfsDeviceIoControl.c)
 *     NtfsPreAllocateClusters @ 0x1C00D1C50 (NtfsPreAllocateClusters.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C010D6D4 (NtfsUpdateIndexScbFromAttribute.c)
 *     LfsFlushToLsn @ 0x1C01154C0 (LfsFlushToLsn.c)
 *     NtfsCheckpointVolume @ 0x1C0117050 (NtfsCheckpointVolume.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C01194C8 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C011DAB8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireAllFiles @ 0x1C01788CC (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C017DFE0 (NtfsReleaseAllFiles.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C02068F8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C0210370 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C0210EA8 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsPushIndexRoot @ 0x1C024342C (NtfsPushIndexRoot.c)
 */

__int64 __fastcall NtfsDefragFileInternal(__int64 a1, _IRP *a2, unsigned __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v9; // r12
  __int64 v10; // r13
  char v11; // si
  __int64 v12; // rcx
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
  char v26; // si
  int v27; // eax
  int v28; // eax
  unsigned int v29; // r8d
  unsigned int v30; // r8d
  __int64 v31; // rsi
  int v32; // eax
  char v33; // bl
  unsigned __int64 v34; // rcx
  char v35; // di
  int v36; // eax
  unsigned __int64 v37; // rdx
  unsigned __int64 v38; // rax
  ULONG v39; // r12d
  PVOID v40; // rbx
  struct _MDL *v41; // rax
  struct _MDL *v42; // rbx
  unsigned int v43; // ecx
  unsigned __int64 v44; // rcx
  char v45; // si
  char v46; // di
  int v47; // ecx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rcx
  int v52; // eax
  unsigned int v53; // r8d
  unsigned int v54; // r8d
  unsigned int v55; // ecx
  BOOLEAN v56; // r8
  int v57; // r9d
  unsigned __int64 v58; // rcx
  __int64 v59; // r10
  __int64 v60; // r12
  __int64 v61; // rsi
  int v62; // eax
  char v63; // al
  __int64 v64; // r10
  LONGLONG v65; // rcx
  __int64 v66; // r8
  __int64 v67; // r9
  __int64 v68; // rdx
  char v69; // cl
  ULONG v70; // r12d
  __int64 v71; // rbx
  unsigned __int64 *v72; // r12
  __int64 v73; // rcx
  __int64 v74; // rbx
  __int64 v75; // rdx
  __int64 v76; // rbx
  __int64 v77; // rax
  __int64 v78; // rbx
  char v79; // al
  char v80; // cl
  unsigned __int16 v81; // ax
  _IRP *v82; // rdx
  _IRP *v83; // rbx
  __int64 v84; // rbx
  LONGLONG v85; // rdx
  unsigned int v86; // eax
  _QWORD *v87; // rdx
  _QWORD *v88; // rax
  __int64 v89; // r8
  __int64 v90; // rcx
  bool v91; // zf
  _IRP *v92; // rsi
  __int64 v93; // rcx
  PVOID v94; // rbx
  unsigned __int64 v95; // rcx
  NTSTATUS Status; // edx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-2F8h]
  int v99[2]; // [rsp+30h] [rbp-2E8h]
  void *v100; // [rsp+40h] [rbp-2D8h]
  __int64 v101; // [rsp+58h] [rbp-2C0h]
  __int64 v102; // [rsp+60h] [rbp-2B8h]
  __int64 v103; // [rsp+70h] [rbp-2A8h]
  __int64 v104; // [rsp+78h] [rbp-2A0h]
  char v105; // [rsp+80h] [rbp-298h]
  char v106; // [rsp+81h] [rbp-297h]
  char v107; // [rsp+84h] [rbp-294h]
  int v108; // [rsp+88h] [rbp-290h]
  bool v109[4]; // [rsp+8Ch] [rbp-28Ch] BYREF
  PVOID P; // [rsp+90h] [rbp-288h] BYREF
  ULONG v111; // [rsp+98h] [rbp-280h] BYREF
  unsigned int v112; // [rsp+9Ch] [rbp-27Ch]
  int v113; // [rsp+A0h] [rbp-278h]
  PMDL Mdl; // [rsp+A8h] [rbp-270h] BYREF
  int v115; // [rsp+B0h] [rbp-268h]
  __int64 v116; // [rsp+B8h] [rbp-260h]
  __int64 v117; // [rsp+C0h] [rbp-258h]
  _IRP *v118; // [rsp+C8h] [rbp-250h]
  int v119; // [rsp+D0h] [rbp-248h]
  __int128 v120; // [rsp+E0h] [rbp-238h]
  unsigned __int64 v121; // [rsp+F0h] [rbp-228h]
  int v122; // [rsp+F8h] [rbp-220h] BYREF
  LONGLONG v123; // [rsp+100h] [rbp-218h] BYREF
  LONGLONG v124; // [rsp+108h] [rbp-210h] BYREF
  __int128 v125; // [rsp+110h] [rbp-208h]
  __int64 v126; // [rsp+120h] [rbp-1F8h]
  __int64 v127; // [rsp+128h] [rbp-1F0h]
  _IRP *v128; // [rsp+130h] [rbp-1E8h]
  __int64 v129; // [rsp+138h] [rbp-1E0h]
  PVOID v130; // [rsp+140h] [rbp-1D8h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+148h] [rbp-1D0h] BYREF
  __int128 v132; // [rsp+160h] [rbp-1B8h]
  __int128 v133; // [rsp+170h] [rbp-1A8h] BYREF
  __int128 v134; // [rsp+180h] [rbp-198h]
  __int64 v135[12]; // [rsp+190h] [rbp-188h] BYREF
  _OWORD v136[3]; // [rsp+1F0h] [rbp-128h] BYREF
  __int64 v137; // [rsp+220h] [rbp-F8h]
  __int128 v138; // [rsp+230h] [rbp-E8h]
  _SLIST_ENTRY v139[6]; // [rsp+240h] [rbp-D8h] BYREF
  __int128 v140; // [rsp+2A0h] [rbp-78h] BYREF
  __int64 v141; // [rsp+2B0h] [rbp-68h]
  __int128 v142; // [rsp+2B8h] [rbp-60h] BYREF
  __int128 v143; // [rsp+2C8h] [rbp-50h]

  *(_QWORD *)&v125 = a4;
  v118 = a2;
  v129 = a1;
  v128 = a2;
  v121 = a3;
  v9 = a5;
  *(_QWORD *)&v120 = a5;
  v10 = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 96LL);
  v127 = v10;
  Mdl = 0LL;
  IoStatus = 0LL;
  P = 0LL;
  memset(v139, 0, 0x5CuLL);
  v133 = 0LL;
  v134 = 0LL;
  v126 = 0LL;
  v130 = 0LL;
  v105 = 0;
  v11 = 9;
  if ( !a4 )
    v11 = 1;
  v106 = v11;
  memset(v135, 0, 0x58uLL);
  v13 = *(unsigned int *)(a5 + 24);
  if ( !(_DWORD)v13 )
  {
    Clusters = 0;
LABEL_5:
    v11 = v106;
    v15 = v105;
    goto LABEL_290;
  }
  v16 = *(unsigned int *)(a5 + 24);
  v116 = v16;
  v17 = *(_QWORD *)(a5 + 16);
  v18 = *(_QWORD *)(v10 + 296);
  if ( v17 + v13 > v18 )
  {
    v16 = v18 - v17;
    v116 = v18 - v17;
  }
  if ( !*(_BYTE *)(a3 + 444) || *(_DWORD *)(a3 + 248) != 128 )
  {
    v19 = (__int64)(*(_QWORD *)(a3 + 40) + *(unsigned int *)(v10 + 480)) >> *(_BYTE *)(v10 + 488);
    v20 = *(_QWORD *)(a5 + 8);
    if ( v20 >= v19 )
    {
      v116 = 0LL;
      v16 = 0LL;
    }
    else
    {
      v21 = v19 - v20;
      if ( v16 >= v21 )
        v16 = v21;
      v116 = v16;
    }
  }
  if ( v16 > 0 )
  {
    v122 = 0;
    v141 = 0LL;
    v140 = 0x100000002uLL;
    v22 = *(_QWORD *)(a3 + 184);
    *((_QWORD *)&v140 + 1) = v17 << *(_BYTE *)(v22 + 488);
    v141 = v16 << *(_BYTE *)(v22 + 488);
    PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x4446744Eu);
    v130 = PoolWithTag;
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
    v126 = *((_QWORD *)a2 + 3);
    *((_QWORD *)a2 + 3) = &v140;
    v26 = v11 | 4;
    *(_DWORD *)(v24 - 64) = 0;
    *(_DWORD *)(v24 - 56) = 24;
    *(_DWORD *)(v24 - 48) = 5685324;
    *(_QWORD *)(v24 - 40) = 0LL;
    v27 = NtfsCallStorageDriver(
            a1,
            *(_DEVICE_OBJECT **)(*(_QWORD *)(a3 + 184) + 224LL),
            a2,
            *(_QWORD *)(a3 + 184),
            a3,
            0LL,
            (unsigned __int32 *)&v122);
    if ( v27 >= 0 )
      v27 = v122;
    if ( v27 == 259 )
      KeWaitForSingleObject(PoolWithTag, Executive, 0, 0, 0LL);
    *((_QWORD *)a2 + 3) = v126;
    v11 = v26 & 0xFB;
    v106 = v11;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a3 + 176) + 4LL) & 0x20100) != 0 )
  {
    v11 &= ~8u;
    v106 = v11;
    NtfsAcquireExclusiveVcb(a1, v10, 1);
    v105 = 32;
    v28 = *(_DWORD *)(v10 + 4);
    if ( (v28 & 1) == 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_26:
        Clusters = -1073741202;
        goto LABEL_5;
      }
      v29 = 806174;
LABEL_25:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v29);
      goto LABEL_26;
    }
    if ( (v28 & 0x20) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_31:
        Clusters = -1073741431;
        goto LABEL_5;
      }
      v30 = 806184;
LABEL_30:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, v30);
      goto LABEL_31;
    }
  }
  if ( *(_DWORD *)(a3 + 248) != 160 && *(_QWORD *)(a3 + 16) || (v11 &= ~8u, v106 = v11, *(_QWORD *)(a3 + 16)) )
  {
    if ( (v11 & 8) != 0 && (*(_DWORD *)(v125 + 8) & 0x100) != 0 )
    {
      NtfsAcquirePagingShared(a1, a3, *(_BYTE *)(a1 + 12) & 1, 0LL);
      v105 |= 0x10u;
    }
    else
    {
      NtfsAcquirePagingResourceExclusive(a1, a3, *(_BYTE *)(a1 + 12) & 1);
      v105 |= 8u;
    }
  }
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 176), a3, 8);
  v15 = v105 | 4;
  v105 |= 4u;
  v115 = *(_DWORD *)(a3 + 496);
  v12 = v125;
  if ( (v115 & 2) != 0 && (_QWORD)v125 )
  {
    if ( (*(_DWORD *)(v125 + 4) & 0x8000000) == 0 )
    {
      if ( (!a1 || !_bittest((const signed __int32 *)(a1 + 16), 0x14u))
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        v31 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 248LL);
        v32 = *(unsigned __int16 *)(v31 + 6);
        if ( (unsigned __int16)v32 > 0x40u || (v32 & 1) != 0 )
          v32 = 0;
        LODWORD(v117) = v32;
        *(_QWORD *)&v125 = (unsigned __int16)v32;
        *((_QWORD *)&v125 + 1) = v31 + 32;
        v120 = v125;
        McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
          *(unsigned __int16 *)(a3 + 256) >> 1,
          &deviosup_c19803,
          KeGetCurrentThread());
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xC4D6Du);
      Clusters = -1073741790;
      goto LABEL_5;
    }
    v9 = v120;
  }
  if ( (*(_DWORD *)(a3 + 192) & 0x20) == 0 )
  {
    v11 &= ~8u;
    v106 = v11;
  }
  v33 = v15;
  if ( (v15 & 0x10) != 0 && ((v11 & 8) == 0 || (*(_DWORD *)(v125 + 8) & 0x100) == 0) )
  {
    v34 = a3;
    if ( *(_WORD *)a3 != 1794 )
      v34 = *(_QWORD *)(a3 + 176);
    ExReleaseResourceLite(*(PERESOURCE *)(v34 + 112));
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0);
    NtfsAcquirePagingResourceExclusive(a1, a3, *(_BYTE *)(a1 + 12) & 1);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 176), a3, 8);
    v15 = v15 & 0xE3 | 0xC;
    v105 = v15;
    v33 = v15;
    if ( (*(_DWORD *)(a3 + 192) & 0x20) == 0 )
    {
      v11 &= ~8u;
      v106 = v11;
    }
  }
  if ( (v11 & 8) != 0 )
  {
    if ( (*(_DWORD *)(v125 + 8) & 0x100) == 0 )
    {
      SetFlagInterlocked((unsigned int *)(v125 + 8), 0x100u);
      ++*(_DWORD *)(a3 + 432);
    }
    v35 = v33;
    if ( (v33 & 8) != 0 )
    {
      ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a3 + 16));
      v35 = v33 & 0xE7 | 0x10;
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0);
    v15 = v35 & 0xFB;
    v105 = v15;
  }
  v36 = *(_DWORD *)(a3 + 496);
  if ( (v36 & 0x10000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_26;
    v29 = 806350;
    goto LABEL_25;
  }
  if ( (v36 & 0x4000000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_31;
    v30 = 806360;
    goto LABEL_30;
  }
  if ( (*(_DWORD *)(a3 + 192) & 0x20) == 0 )
  {
    LODWORD(v100) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a3 + 176),
            (_DWORD *)(*(_QWORD *)(a3 + 176) + 8LL),
            *(_DWORD *)(a3 + 248),
            (PCUNICODE_STRING)(a3 + 256),
            0LL,
            0,
            0LL,
            (size_t)v100,
            (__int64)v135) )
    {
      Clusters = 0;
      goto LABEL_290;
    }
    NtfsUpdateScbFromAttribute(a1, a3, v135[0]);
  }
  if ( *(_DWORD *)(a3 + 248) == 160 )
  {
    if ( !*(_DWORD *)(a3 + 720) )
    {
      NtfsCleanupAttributeContext(v12, v135);
      memset(v135, 0, 0x58uLL);
      LODWORD(v100) = 0;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a3 + 176),
              (_DWORD *)(*(_QWORD *)(a3 + 176) + 8LL),
              144,
              (PCUNICODE_STRING)(a3 + 256),
              0LL,
              0,
              0LL,
              (size_t)v100,
              (__int64)v135) )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          *(_QWORD *)(a3 + 176) + 8LL,
          806428,
          0,
          (_DWORD *)(*(_QWORD *)(a3 + 176) + 8LL),
          *(_QWORD *)(a3 + 176),
          *(_DWORD *)(a3 + 248),
          *(_WORD *)(a3 + 256) >> 1,
          *(void **)(a3 + 264));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x77000C4E1CLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC4E1Cu);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 176) + 8, *(_QWORD *)(a3 + 176), 806428LL);
      }
      NtfsUpdateIndexScbFromAttribute(a1, a3, v135[0], 0);
    }
    if ( (*(_DWORD *)(a1 + 12) & 0x2000) != 0 )
      NtfsPushIndexRoot(a1, a3);
    *(_DWORD *)(a1 + 4) |= 0x8000u;
  }
  NtfsCleanupAttributeContext(v12, v135);
  v12 = (unsigned int)*(char *)(v10 + 488);
  if ( (*(_DWORD *)(a3 + 192) & 8) == 0 && *(_QWORD *)(a3 + 24) >= *(_QWORD *)(v9 + 8) << *(_BYTE *)(v10 + 488) )
  {
    v37 = (unsigned __int64)*(unsigned int *)(v9 + 24) << *(_BYTE *)(v10 + 488);
    v38 = v37;
    if ( v37 > 0x100000 )
      v38 = 0x100000LL;
    if ( v38 <= *(unsigned int *)(v10 + 356) )
    {
      LODWORD(v37) = *(_DWORD *)(v10 + 356);
    }
    else if ( v37 > 0x100000 )
    {
      LODWORD(v37) = 0x100000;
    }
    v39 = v37;
    v111 = v37;
    v40 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v37, 0x4446744Eu);
    P = v40;
    if ( v40 )
    {
      v41 = IoAllocateMdl(v40, v39, 0, 0, 0LL);
      v42 = v41;
      Mdl = v41;
      if ( v41 )
      {
        MmBuildMdlForNonPagedPool(v41);
        MmMdlPageContentsState(v42, 1LL);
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
      v106 = v11;
      if ( (*(_DWORD *)(a3 + 496) & 8) != 0 || (v15 & 1) != 0 )
        v43 = *(_DWORD *)(*(_QWORD *)(v10 + 5576) + 144LL);
      else
        v43 = dword_1C00A44A0;
      v111 = v43;
      if ( v43 < *(_DWORD *)(v10 + 356) )
        v43 = *(_DWORD *)(v10 + 356);
      v111 = v43;
    }
    NtfsInitializeIoContext(a1, v139, 0);
    v119 = 10;
    if ( (v15 & 0x18) != 0 )
    {
      v44 = a3;
      if ( *(_WORD *)a3 != 1794 )
        v44 = *(_QWORD *)(a3 + 176);
      ExReleaseResourceLite(*(PERESOURCE *)(v44 + 112));
      v15 &= 0xE7u;
      v105 = v15;
    }
    if ( (v15 & 4) != 0 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0);
      v15 &= ~4u;
      v105 = v15;
    }
    if ( (v15 & 0x20) != 0 )
    {
      NtfsReleaseVcb(v12, v10);
      v15 &= ~0x20u;
      v105 = v15;
    }
    if ( *(_DWORD *)(a1 + 24) )
    {
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
      v11 = v106;
      v15 = v105;
    }
    Clusters = 0;
    v108 = 0;
    while ( 1 )
    {
      if ( Clusters || !*(_DWORD *)(v120 + 24) )
        goto LABEL_290;
      v123 = 0LL;
      v124 = 0LL;
      NtfsPurgeFileRecordCache(a1);
      if ( v15 < 0 )
      {
        memset(v136, 0, sizeof(v136));
        v137 = 0LL;
        v109[0] = 0;
        v45 = v11 & 0xDF;
        NtfsAcquireCheckpointSynchronization(a1, v10, 18);
        v107 = 0;
        NtfsAcquireSharedVcb(a1, v10, 1);
        v46 = v15 & 0x5F | 0x20;
        v47 = *(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL);
        if ( (v47 & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0xC4EFFu);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 806655LL);
        }
        if ( (v47 & 0x20) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0xC4F08u);
          NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 806664LL);
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 1064), 1u);
        *(_BYTE *)(v10 + 1281) = 1;
        if ( *(_WORD *)(*(_QWORD *)(v10 + 1272) + 4LL) )
        {
          KeClearEvent((PRKEVENT)(v10 + 5392));
          v107 = 1;
        }
        ExReleaseResourceLite((PERESOURCE)(v10 + 1064));
        if ( v107 )
          KeWaitForSingleObject((PVOID)(v10 + 5392), Executive, 0, 0, 0LL);
        NtfsCheckpointVolume((_DWORD *)a1, v10, 1, 0, 0, 0, *(_QWORD *)(a1 + 192));
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v48, &deviosup_c20264, v10);
        }
        NtfsFreeRecentlyDeallocated((_DWORD *)a1, *(_QWORD *)(a1 + 96), &NtfsLargeMax, 1u);
        NtfsMarkUnusedContextPreTrimProcessing(a1);
        NtfsPrepareToWaitForDeallocatedClustersToDrain(a1, (__int64)v136);
        v11 = v45 | 0x20;
        v106 = v11;
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v49, &deviosup_c20279, v10);
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 1064), 1u);
        *(_BYTE *)(v10 + 1281) = 0;
        ExReleaseResourceLite((PERESOURCE)(v10 + 1064));
        NtfsReleaseCheckpointSynchronization(v50, v10, 18);
        v109[0] = (v46 & 0x20) != 0;
        NtfsWaitForDeallocatedClustersToDrainAfterPrepare(a1, (__int64)v136, v109);
        if ( v109[0] )
          NtfsReleaseVcb(v51, v10);
        v15 = v46 & 0xDF;
        v105 = v15;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 176) + 4LL) & 0x20100) != 0 )
      {
        v11 &= ~8u;
        v106 = v11;
        NtfsAcquireExclusiveVcb(a1, v10, 1);
        v15 |= 0x20u;
        v105 = v15;
        v52 = *(_DWORD *)(v10 + 4);
        if ( (v52 & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v53 = 806768;
            goto LABEL_139;
          }
          goto LABEL_140;
        }
        if ( (v52 & 0x20) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v54 = 806778;
            goto LABEL_145;
          }
          goto LABEL_146;
        }
      }
      v55 = *(_DWORD *)(*(_QWORD *)(a3 + 176) + 8LL);
      if ( v55 <= 1 || v55 == 6 )
      {
        v11 &= ~8u;
        v106 = v11;
        ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 2312), 1u);
        NtfsAcquireAllFiles(a1, v10, 7);
        v15 |= 3u;
        v105 = v15;
        v57 = *(_DWORD *)(a3 + 496);
      }
      else
      {
        while ( 1 )
        {
          if ( (*(_DWORD *)(a3 + 496) & 0x400000) != 0 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 2312), 1u);
            v15 |= 2u;
            v105 = v15;
            v11 &= ~8u;
            v106 = v11;
          }
          if ( *(_QWORD *)(a3 + 16) )
          {
            v56 = *(_DWORD *)(a1 + 12) & 1;
            if ( (v11 & 8) != 0 )
            {
              NtfsAcquirePagingShared(a1, a3, v56, 0LL);
              v15 |= 0x10u;
            }
            else
            {
              NtfsAcquirePagingResourceExclusive(a1, a3, v56);
              v15 |= 8u;
            }
            v105 = v15;
          }
          else
          {
            v11 &= ~8u;
            v106 = v11;
          }
          if ( (v11 & 8) == 0 )
          {
            NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 176), a3, 8);
            v15 |= 4u;
            v105 = v15;
          }
          v57 = *(_DWORD *)(a3 + 496);
          if ( (v57 & 0x400000) == 0 || (v15 & 2) != 0 )
            break;
          if ( (v15 & 4) != 0 )
          {
            NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0);
            v15 &= ~4u;
            v105 = v15;
          }
          if ( (v15 & 0x18) != 0 )
          {
            v58 = a3;
            if ( *(_WORD *)a3 != 1794 )
              v58 = *(_QWORD *)(a3 + 176);
            ExReleaseResourceLite(*(PERESOURCE *)(v58 + 112));
            v15 &= 0xE7u;
            v105 = v15;
          }
        }
        if ( (v57 & 0x10000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v53 = 806917;
LABEL_139:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v53);
          }
LABEL_140:
          Clusters = -1073741202;
          v108 = -1073741202;
LABEL_141:
          v11 = v106;
          v15 = v105;
          goto LABEL_246;
        }
        if ( (v57 & 0x4000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v54 = 806927;
LABEL_145:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, v54);
          }
LABEL_146:
          Clusters = -1073741431;
LABEL_147:
          v108 = Clusters;
          goto LABEL_141;
        }
      }
      if ( (v57 & 0x40) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0xC5043u);
        Clusters = -1073741533;
        goto LABEL_147;
      }
      v59 = v120;
      if ( *(_QWORD *)(v120 + 8) <= (__int64)(*(_QWORD *)(a3 + 24) + *(unsigned int *)(v10 + 480)) >> *(_BYTE *)(v10 + 488) )
      {
        if ( (v57 & 2) != 0 )
        {
          if ( (_QWORD)v125 )
          {
            LODWORD(v117) = *(_DWORD *)(v125 + 4);
            if ( (v117 & 0x8000000) == 0 )
            {
              if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
              {
                v60 = *(_QWORD *)(a3 + 184);
                v61 = *(_QWORD *)(v60 + 248);
                v62 = *(unsigned __int16 *)(v61 + 6);
                if ( (unsigned __int16)v62 > 0x40u || (v62 & 1) != 0 )
                  v62 = 0;
                v115 = v62;
                *(_QWORD *)&v132 = (unsigned __int16)v62;
                *((_QWORD *)&v132 + 1) = v61 + 32;
                v138 = v132;
                LODWORD(v104) = v117;
                LODWORD(v103) = v57;
                LODWORD(v102) = *(unsigned __int16 *)(a3 + 256) >> 1;
                LODWORD(v101) = *(_DWORD *)(a3 + 248);
                v99[0] = (unsigned __int16)v62 >> 1;
                LODWORD(Timeout) = *(unsigned __int16 *)(v60 + 7936) >> 1;
                McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
                  (unsigned int)v102,
                  &deviosup_c20570,
                  KeGetCurrentThread(),
                  v60,
                  Timeout,
                  *(_QWORD *)(v60 + 7944),
                  *(_QWORD *)v99,
                  v61 + 32,
                  *(_QWORD *)(a3 + 176),
                  *(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL),
                  a3,
                  v101,
                  v102,
                  *(_QWORD *)(a3 + 264),
                  v103,
                  v104);
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xC506Cu);
              Clusters = -1073741790;
              goto LABEL_147;
            }
          }
        }
        if ( (*(_DWORD *)(*(_QWORD *)(a3 + 176) + 4LL) & 0x100) != 0 || *(_DWORD *)(a3 + 248) != 128 )
        {
          CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 280) + 16LL), 0LL, 0, &IoStatus);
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
              NtfsStatusTraceAndDebugInternal(a1, IoStatus.Status, 0xC5079u);
              Status = IoStatus.Status;
            }
            NtfsRaiseStatusInternal(a1, Status, 0, 0, 807033LL);
          }
          v59 = v120;
        }
        if ( (v11 & 8) != 0 )
        {
          NtfsAcquireRange(
            a1,
            a3,
            *(_QWORD *)(v59 + 8) << *(_BYTE *)(v10 + 488),
            (unsigned __int64)*(unsigned int *)(v59 + 24) << *(_BYTE *)(v10 + 488),
            0,
            (__int64)&v133);
          v11 |= 0x10u;
          v106 = v11;
        }
        v63 = NtfsLookupAllocation(a1, a3, *(_QWORD *)(v120 + 8), &v123, &v124);
        v64 = v120;
        v65 = *(unsigned int *)(v120 + 24);
        if ( v63 )
        {
          v66 = v124;
          while ( (_DWORD)v65 && v66 > 0 )
          {
            v67 = (unsigned int)v65;
            v68 = v66;
            if ( (unsigned int)v65 < v66 )
              v68 = (unsigned int)v65;
            v69 = *(_BYTE *)(v10 + 488);
            v70 = v111;
            if ( v111 >= (unsigned __int64)(v68 << v69) )
            {
              if ( v67 < v66 )
                v66 = v67;
              v70 = v66 << v69;
            }
            v71 = (__int64)v70 >> v69;
            v117 = v71;
            v116 = v71;
            v72 = (unsigned __int64 *)(v64 + 16);
            v73 = v71 + *(_QWORD *)(v64 + 16);
            if ( v73 > *(_QWORD *)(v10 + 296) || v73 > *(_QWORD *)(v10 + 5432) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000021, 0xC50ACu);
              NtfsRaiseStatusInternal(a1, -1073741791, 0, 0, 807084LL);
            }
            NtfsPurgeFileRecordCache(a1);
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v10 + 72), 0);
            Clusters = NtfsPreAllocateClusters(
                         a1,
                         (_QWORD *)v10,
                         *v72,
                         v71,
                         0LL,
                         (v11 & 8) != 0,
                         *(_QWORD *)(v120 + 8),
                         a3);
            v108 = Clusters;
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 176LL), 0);
            v15 &= ~0x40u;
            v105 = v15;
            if ( Clusters < 0 )
            {
              if ( Clusters != -1073741267 || !v119 )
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
                  NtfsStatusTraceAndDebugInternal(a1, Clusters, 0xC50D7u);
                }
                NtfsRaiseStatusInternal(a1, Clusters, 0, 0, 807127LL);
              }
              --v119;
              v15 |= 0x80u;
              v105 = v15;
              Clusters = 0;
              v108 = 0;
              break;
            }
            if ( *(_BYTE *)(a3 + 444) && *(_DWORD *)(a3 + 248) == 128 )
            {
              v74 = (unsigned int)((_DWORD)v71 << *(_DWORD *)(v10 + 488));
              v75 = v120;
            }
            else
            {
              v76 = (__int64)(*(_QWORD *)(a3 + 40) + *(unsigned int *)(v10 + 480)) >> *(_BYTE *)(v10 + 488);
              v75 = v120;
              v77 = *(_QWORD *)(v120 + 8);
              if ( v77 >= v76 )
              {
                v74 = 0LL;
              }
              else
              {
                v78 = v76 - v77;
                if ( v117 < v78 )
                  LODWORD(v78) = v117;
                v74 = (unsigned int)((_DWORD)v78 << *(_DWORD *)(v10 + 488));
              }
            }
            v116 = v74;
            if ( (_DWORD)v74 )
            {
              v79 = v11 & 1;
              if ( (v11 & 1) != 0 )
              {
                v142 = 0LL;
                v143 = 0LL;
                v80 = *(_BYTE *)(v10 + 488);
                *(_QWORD *)&v142 = v123 << v80;
                *((_QWORD *)&v142 + 1) = *(_QWORD *)(v75 + 16) << v80;
                v143 = (unsigned int)v74;
                Clusters = NtfsDeviceIoControl(
                             a1,
                             *(_DEVICE_OBJECT **)(v10 + 224),
                             0x7C064u,
                             0,
                             &v142,
                             0x20u,
                             0LL,
                             0,
                             0LL);
                v108 = Clusters;
                v79 = v11 & 1;
              }
              if ( !v79 || Clusters < 0 )
              {
                Clusters = 0;
                v108 = 0;
                v11 &= ~1u;
                v106 = v11;
                if ( (v11 & 2) != 0 )
                {
                  if ( (*(_DWORD *)(a3 + 496) & 8) != 0 || (v15 & 1) != 0 )
                    v81 = 1;
                  else
                    v81 = 2;
                  NtfsCreateMdlAndBuffer(a1, v75, v81, (POOL_TYPE)516, &v111, &Mdl, &P);
                }
                v82 = v118;
                *((_QWORD *)v118 + 1) = Mdl;
                NtfsSingleAsync(
                  a1,
                  *(_DEVICE_OBJECT **)(v10 + 224),
                  v10,
                  a3,
                  0LL,
                  v123 << *(_BYTE *)(v10 + 488),
                  v74,
                  v82,
                  3,
                  0,
                  4);
                v83 = v118;
                NtfsWaitOnIo(a1, v118, a3);
                NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)v83 + 12);
                *((_QWORD *)v83 + 7) = 0LL;
                NtfsSingleAsync(
                  a1,
                  *(_DEVICE_OBJECT **)(v10 + 224),
                  v10,
                  a3,
                  0LL,
                  *(_QWORD *)(v120 + 16) << *(_BYTE *)(v10 + 488),
                  v116,
                  v83,
                  4,
                  0,
                  4);
                NtfsWaitOnIo(a1, v83, a3);
                NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)v83 + 12);
                *((_QWORD *)v83 + 7) = 0LL;
                if ( (v11 & 2) != 0 )
                {
                  NtfsDeleteMdlAndBuffer(v10, (__int64)Mdl, P);
                  P = 0LL;
                  Mdl = 0LL;
                }
                *((_QWORD *)v83 + 1) = 0LL;
              }
            }
            LfsSetDefragLsn(*(_QWORD *)(v10 + 232));
            if ( (v11 & 8) != 0 )
            {
              NtfsPurgeFileRecordCache(a1);
              NtfsPersistDelayedAllocation((_QWORD *)a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, (LONGLONG)Timeout);
              v84 = v117;
            }
            else
            {
              v84 = v117;
              NtfsReallocateRange(a1, a3, *(_QWORD *)(v120 + 8), v117, *(_QWORD *)(v120 + 8), v117, v120 + 16, 1, 0);
              NtfsCheckpointCurrentTransaction(a1);
            }
            ++NtfsTrackDefragActivity;
            v64 = v120;
            *(_QWORD *)(v120 + 16) += v84;
            *(_QWORD *)(v64 + 8) += v84;
            LODWORD(v65) = *(_DWORD *)(v64 + 24) - v84;
            *(_DWORD *)(v64 + 24) = v65;
            v66 = v124 - v84;
            v124 -= v84;
            v123 += v84;
          }
        }
        else
        {
          v85 = v124;
          *(_QWORD *)(v120 + 8) += v124;
          if ( v85 <= v65 )
            *(_DWORD *)(v64 + 24) = v65 - v85;
          else
            *(_DWORD *)(v64 + 24) = 0;
        }
      }
      else
      {
        *(_DWORD *)(v120 + 24) = 0;
      }
LABEL_246:
      NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
      if ( (v15 & 0x40) != 0 )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 176LL), 0);
      if ( P && (v11 & 2) != 0 )
      {
        NtfsDeleteMdlAndBuffer(v10, (__int64)Mdl, P);
        *((_QWORD *)v118 + 1) = 0LL;
        P = 0LL;
        Mdl = 0LL;
      }
      if ( (v11 & 0x10) != 0 )
      {
        if ( a1 && *(_DWORD *)(a1 + 24) )
        {
          *(_OWORD *)(a1 + 64) = v133;
          *(_OWORD *)(a1 + 80) = v134;
        }
        else
        {
          NtfsReleaseRangeInternal((int *)&v133);
          if ( a1 )
            *(_QWORD *)(a1 + 72) = 0LL;
        }
        v11 &= ~0x10u;
        v106 = v11;
      }
      if ( (v15 & 0x18) != 0 )
      {
        if ( a1 && *(_DWORD *)(a1 + 24) )
        {
          v86 = 0;
          v112 = 0;
          while ( v86 < 2 )
          {
            v12 = *(_QWORD *)(a1 + 8LL * v86 + 40);
            if ( !v12 || v12 == *(_QWORD *)(a3 + 176) )
            {
              *(_QWORD *)(a1 + 8LL * v86 + 40) = *(_QWORD *)(a3 + 176);
              break;
            }
            v112 = ++v86;
          }
        }
        else
        {
          v90 = *(_QWORD *)(a3 + 176);
          if ( *(_WORD *)v90 != 1794 )
            v90 = *(_QWORD *)(v90 + 176);
          ExReleaseResourceLite(*(PERESOURCE *)(v90 + 112));
          if ( a1 )
          {
            v12 = 0LL;
            v113 = 0;
            while ( (unsigned int)v12 < 2 )
            {
              if ( *(_QWORD *)(a1 + 8LL * (unsigned int)v12 + 40) == *(_QWORD *)(a3 + 176) )
                *(_QWORD *)(a1 + 8LL * (unsigned int)v12 + 40) = 0LL;
              v12 = (unsigned int)(v12 + 1);
              v113 = v12;
            }
          }
        }
        v15 &= 0xE7u;
        v105 = v15;
      }
      if ( (v15 & 4) != 0 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0);
        v15 &= ~4u;
        v105 = v15;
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
        v15 = v105 & 0xFE;
        v105 &= ~1u;
        Clusters = v108;
        v11 = v106;
      }
      if ( (v15 & 2) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(v10 + 2312));
        v15 &= ~2u;
        v105 = v15;
      }
      if ( (v15 & 0x20) != 0 )
      {
        NtfsReleaseVcb(v12, v10);
        v15 &= ~0x20u;
        v105 = v15;
      }
    }
  }
  Clusters = 0;
LABEL_290:
  v91 = (v11 & 4) == 0;
  v92 = v118;
  if ( !v91 )
    *((_QWORD *)v118 + 3) = v126;
  NtfsCleanupAttributeContext(v12, v135);
  NtfsFreeIoContext(a1);
  v94 = P;
  if ( P )
  {
    *((_QWORD *)v92 + 1) = 0LL;
    IoFreeMdl(Mdl);
    ExFreePoolWithTag(v94, 0);
  }
  if ( (v15 & 0x18) != 0 )
  {
    v95 = a3;
    if ( *(_WORD *)a3 != 1794 )
      v95 = *(_QWORD *)(a3 + 176);
    ExReleaseResourceLite(*(PERESOURCE *)(v95 + 112));
  }
  if ( (v15 & 4) != 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0);
  if ( (v15 & 0x20) != 0 )
    NtfsReleaseVcb(v93, v10);
  if ( v130 )
    ExFreePoolWithTag(v130, 0);
  return (unsigned int)Clusters;
}
