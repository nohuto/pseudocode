/*
 * XREFs of NtfsPerformHotFix @ 0x1C0221380
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsLookupAllocation @ 0x1C00197B0 (NtfsLookupAllocation.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A970 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C001C7C8 (NtfsSnapshotScb.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C001E260 (NtfsAddNtfsMcbEntry.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x1C003D718 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateU0dd_EtwWriteTransfer @ 0x1C004A1D4 (McTemplateU0dd_EtwWriteTransfer.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C004BB74 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsSwapMcbs @ 0x1C0057A3C (NtfsSwapMcbs.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C0059410 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     LfsFlushToLsn @ 0x1C00D4620 (LfsFlushToLsn.c)
 *     NtfsFlushUserStream @ 0x1C00D4D20 (NtfsFlushUserStream.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00D7290 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00DC460 (NtfsCommitCurrentTransaction.c)
 *     NtfsAddAllocation @ 0x1C00F3854 (NtfsAddAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsPinStream @ 0x1C0115334 (NtfsPinStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddAttributeAllocation @ 0x1C01243FC (NtfsAddAttributeAllocation.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 *     NtfsDeleteScb @ 0x1C0133CC0 (NtfsDeleteScb.c)
 *     NtfsCreateScb @ 0x1C01357A0 (NtfsCreateScb.c)
 *     NtfsDeallocateClusters @ 0x1C014D8C8 (NtfsDeallocateClusters.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E38C (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireAllFiles @ 0x1C01837A8 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C01865C0 (NtfsReleaseAllFiles.c)
 *     NtfsAddBadCluster @ 0x1C0205328 (NtfsAddBadCluster.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsWriteBadClusterHotFixEvent @ 0x1C0224370 (NtfsWriteBadClusterHotFixEvent.c)
 */

void __fastcall NtfsPerformHotFix(__int64 a1)
{
  unsigned int v2; // esi
  void *v3; // r14
  _OWORD *v4; // rax
  __int64 **v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r9
  ULONG_PTR v8; // rax
  __int64 v9; // r14
  LARGE_INTEGER v10; // r15
  char v11; // cl
  __int64 v12; // r12
  _IRP *v13; // r13
  __int64 v14; // r15
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // r13
  __int64 v20; // rax
  _QWORD *v21; // rcx
  LONGLONG v22; // rcx
  struct _ERESOURCE *v23; // rcx
  __int16 *v24; // r13
  __int64 v25; // r12
  unsigned int j; // eax
  __int64 v27; // r13
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // r9
  _DWORD *v33; // r12
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // r13
  __int64 v37; // rcx
  __int64 v38; // rax
  int v39; // ecx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // r13
  __int16 *v43; // r15
  _IRP *v44; // r13
  PVOID v45; // r12
  __int64 v46; // r9
  PIRP Irp; // [rsp+20h] [rbp-258h]
  PIRP Irpa; // [rsp+20h] [rbp-258h]
  char v49; // [rsp+70h] [rbp-208h]
  char v50; // [rsp+72h] [rbp-206h]
  char v51[4]; // [rsp+78h] [rbp-200h] BYREF
  unsigned int v52; // [rsp+7Ch] [rbp-1FCh]
  PMDL Mdl; // [rsp+80h] [rbp-1F8h]
  LONGLONG v54; // [rsp+88h] [rbp-1F0h] BYREF
  LONGLONG v55; // [rsp+90h] [rbp-1E8h]
  __int64 v56; // [rsp+98h] [rbp-1E0h]
  PVOID Bcb; // [rsp+A0h] [rbp-1D8h] BYREF
  char v58; // [rsp+A8h] [rbp-1D0h]
  unsigned int v59; // [rsp+ACh] [rbp-1CCh]
  __int64 v60; // [rsp+B0h] [rbp-1C8h] BYREF
  PVOID VirtualAddress; // [rsp+B8h] [rbp-1C0h] BYREF
  int v62; // [rsp+C0h] [rbp-1B8h]
  unsigned int v63; // [rsp+C4h] [rbp-1B4h]
  int v64; // [rsp+C8h] [rbp-1B0h]
  _IRP *v65; // [rsp+D0h] [rbp-1A8h]
  PVOID Object; // [rsp+D8h] [rbp-1A0h]
  int v67[2]; // [rsp+E0h] [rbp-198h] BYREF
  __int64 v68; // [rsp+E8h] [rbp-190h]
  LARGE_INTEGER v69; // [rsp+F0h] [rbp-188h]
  __int16 *v70; // [rsp+F8h] [rbp-180h] BYREF
  int v71[2]; // [rsp+100h] [rbp-178h] BYREF
  __int16 *v72; // [rsp+108h] [rbp-170h]
  _IRP *v73; // [rsp+110h] [rbp-168h] BYREF
  int v74; // [rsp+118h] [rbp-160h]
  int v75; // [rsp+11Ch] [rbp-15Ch]
  signed int v76; // [rsp+120h] [rbp-158h]
  LONGLONG v77; // [rsp+128h] [rbp-150h] BYREF
  __int64 v78; // [rsp+130h] [rbp-148h]
  int v79[2]; // [rsp+138h] [rbp-140h] BYREF
  __int64 i; // [rsp+140h] [rbp-138h]
  LONGLONG QuadPart; // [rsp+148h] [rbp-130h]
  __int64 v82; // [rsp+150h] [rbp-128h]
  __int64 v83; // [rsp+158h] [rbp-120h]
  void *v84; // [rsp+160h] [rbp-118h]
  UNICODE_STRING v85; // [rsp+168h] [rbp-110h] BYREF
  __int64 v86; // [rsp+178h] [rbp-100h]
  __int64 v87; // [rsp+180h] [rbp-F8h]
  __int64 v88; // [rsp+188h] [rbp-F0h]
  LARGE_INTEGER v89; // [rsp+190h] [rbp-E8h]
  _IRP *v90; // [rsp+198h] [rbp-E0h]
  __int64 v91; // [rsp+1A0h] [rbp-D8h]
  __int128 v92; // [rsp+1A8h] [rbp-D0h] BYREF
  __int128 v93; // [rsp+1B8h] [rbp-C0h]
  __int64 v94; // [rsp+1C8h] [rbp-B0h]
  __int64 *v95[15]; // [rsp+1D0h] [rbp-A8h] BYREF

  v56 = a1;
  v88 = a1;
  v92 = 0LL;
  v93 = 0LL;
  v94 = 0LL;
  *(_QWORD *)v71 = 0LL;
  v60 = 0LL;
  v70 = 0LL;
  v73 = 0LL;
  v77 = 0LL;
  *(_QWORD *)v67 = 0LL;
  VirtualAddress = 0LL;
  Bcb = 0LL;
  v51[1] = 1;
  v50 = 0;
  v2 = 0;
  v59 = 0;
  v82 = 0LL;
  v72 = 0LL;
  Mdl = 0LL;
  v49 = 0;
  v3 = *(void **)(a1 + 104);
  Object = v3;
  v84 = v3;
  memset(&v95[12], 0, 24);
  KeEnterCriticalRegion();
  v4 = *(_OWORD **)(a1 + 112);
  if ( v4 )
  {
    *(_OWORD *)&v95[13] = *v4;
    v5 = &v95[13];
    v95[12] = (__int64 *)&v95[13];
  }
  else
  {
    v5 = 0LL;
    v95[12] = 0LL;
  }
  v91 = IoSetActivityIdThread(v5);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(Irp) = 4;
    McTemplateK0pq_EtwWriteTransfer(v6, &WORKITEM_START, (const GUID *)v95[12], v7, (__int64)Irp);
  }
  *(_QWORD *)(a1 + 168) = a1 + 160;
  *(_QWORD *)(a1 + 160) = a1 + 160;
  *(_QWORD *)(a1 + 152) = a1 + 144;
  *(_QWORD *)(a1 + 144) = a1 + 144;
  v8 = NtfsInitializeTopLevelIrp((__int64)&v92, 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel(a1, v8);
  NtfsDecodeFileObject(a1, (__int64)v3, (__int64)v71, &v60, (__int64)&v70, (__int64)&v73, 0);
  v9 = *(_QWORD *)v71;
  v68 = *(_QWORD *)(*(_QWORD *)v71 + 88LL);
  v86 = v68;
  v10 = *(LARGE_INTEGER *)(a1 + 568);
  v69 = v10;
  QuadPart = v10.QuadPart;
  v89 = v10;
  v11 = *(_BYTE *)(*(_QWORD *)v71 + 488LL);
  v12 = v10.QuadPart >> v11;
  v55 = v10.QuadPart >> v11;
  v78 = v10.QuadPart >> v11;
  v83 = *(__int64 *)(a1 + 576) >> v11;
  v54 = v83;
  v87 = v83;
  v52 = (unsigned int)(*(_DWORD *)(*(_QWORD *)v71 + 480LL) + *(_DWORD *)(a1 + 584)) >> *(_DWORD *)(*(_QWORD *)v71 + 488LL);
  v63 = v52;
  v75 = v52;
  v64 = *(_DWORD *)(a1 + 632);
  v74 = v64;
  *(_DWORD *)(a1 + 632) = 0;
  v13 = *(_IRP **)(a1 + 32);
  v65 = v13;
  v73 = v13;
  v90 = v13;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( v13 )
  {
    v2 = *((_DWORD *)v13 + 12);
    v59 = v2;
  }
  v76 = v2;
  memset(v95, 0, 0x58uLL);
  *(_DWORD *)(a1 + 12) |= 1u;
  *(_QWORD *)(a1 + 104) = 0LL;
  *((LARGE_INTEGER *)&v92 + 1) = v10;
  v14 = (__int64)v70;
  *(_QWORD *)&v93 = v70;
  NtfsAcquireExclusiveVcb(a1, v9, 1);
  if ( (*(_DWORD *)(v9 + 4) & 1) == 0 )
  {
    NtfsCleanupAttributeContext(v15, v95);
    NtfsReleaseVcb(a1, v9);
    ObfDereferenceObject(Object);
    if ( NtfsStatusDebugFlags
      && v2
      && v2 != 294
      && v2 - 298 > 1
      && v2 < 0xFFFFFFED
      && v2 != -1073741802
      && v2 + 2147483643 > 1
      && v2 != -1073741807
      && v2 != 259
      && v2 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v2, 0xC4757u);
    }
    LOBYTE(v16) = v13 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, v13, v2, v16, (v2 & 0x80000000) == 0);
    goto LABEL_123;
  }
  v19 = v60;
  if ( *(_QWORD *)(v14 + 16) && NtfsAcquirePagingResourceExclusive(a1, v60, 1u) )
  {
    v20 = 0LL;
    v21 = (_QWORD *)(a1 + 40);
    while ( *v21 && *v21 != v19 )
    {
      v20 = (unsigned int)(v20 + 1);
      ++v21;
      if ( (unsigned int)v20 >= 2 )
        goto LABEL_29;
    }
    *(_QWORD *)(a1 + 8 * v20 + 40) = v19;
  }
LABEL_29:
  NtfsAcquireAllFiles(a1, v9, 7);
  if ( v14 == *(_QWORD *)(v9 + 72) || v14 == *(_QWORD *)(v9 + 48) )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v14 + 176), v14, 8);
    if ( *(_WORD *)v19 == 1794 )
      v23 = (struct _ERESOURCE *)(*(_QWORD *)(v19 + 104) + 64LL);
    else
      v23 = *(struct _ERESOURCE **)(v19 + 8);
    ExReleaseResourceLite(v23);
  }
  if ( (*(_DWORD *)(v14 + 496) & 0x42) != 0 )
  {
    v44 = v65;
    v45 = Object;
    goto LABEL_105;
  }
  if ( (*(_DWORD *)(v19 + 4) & 4) != 0 && (*(_DWORD *)(v14 + 192) & 0x10) != 0 )
  {
    v51[0] = 0;
    i = 0LL;
    *(_QWORD *)v79 = 0LL;
    *(_QWORD *)&v85.Length = 786444LL;
    v85.Buffer = (PWCH)L"Mirror";
    v24 = NtfsCreateScb(a1, *(_QWORD *)(v14 + 176), 128, &v85, 0, 0LL, v51);
    v72 = v24;
    v24[128] = 0;
    NtfsUpdateScbFromAttribute(a1, (__int64)v24, 0LL);
    NtfsSnapshotScb(a1, (__int64)v24);
    v25 = 0LL;
    for ( i = 0LL; ; i = v25 )
    {
      LOBYTE(v22) = *(_BYTE *)(v9 + 488);
      if ( v25 >= (__int64)(*(_QWORD *)(v14 + 24) + *(unsigned int *)(v9 + 480)) >> v22
        || !NtfsLookupNtfsMcbEntryWithSyncFlag(v14 + 384, v25, (LONGLONG *)v79, (LONGLONG *)v67, 0LL, 0LL, 0LL, 0LL) )
      {
        break;
      }
      if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                               (__int64)(v24 + 192),
                               v25,
                               *(LONGLONG *)v79,
                               *(unsigned __int64 *)v67,
                               0,
                               1u) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC47C5u);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 804805LL);
      }
      v25 += *(_QWORD *)v67;
    }
    v82 = v14;
    v14 = (__int64)v24;
    v70 = v24;
    v12 = v55;
  }
  for ( j = v52; j; v63 = j )
  {
    v27 = v68;
    if ( (unsigned __int8)NtfsLookupAllocation(a1, v68, v54, &v77, (LONGLONG *)v67)
      || !(unsigned __int8)NtfsLookupAllocation(a1, v14, v12, &v77, (LONGLONG *)v67)
      || v77 != v54 )
    {
      goto LABEL_98;
    }
    v28 = *(_QWORD *)(v14 + 176);
    *(_DWORD *)(v28 + 16) |= 1u;
    if ( !v65 )
    {
      v62 = 100;
      NtfsCreateInternalAttributeStream(a1, v14, 0, 0, (__int64)&unk_1C0074260, 0LL);
      NtfsPinStream(a1, v14, v69, *(_DWORD *)(v9 + 356), &Bcb, &VirtualAddress);
      Mdl = IoAllocateMdl(VirtualAddress, *(_DWORD *)(v9 + 356), 0, 0, 0LL);
      MmProbeAndLockPages(Mdl, 0, IoWriteAccess);
      v49 = 1;
      v62 = 99;
      v12 = v55;
      v27 = v68;
    }
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x400000) != 0 )
    {
      McTemplateU0dd_EtwWriteTransfer(v28, &deviosup_c18502, v12, SHIDWORD(v78));
    }
    NtfsSnapshotScb(a1, v14);
    v29 = *(_QWORD *)(v14 + 480);
    if ( v12 < *(_QWORD *)(v29 + 64) )
      *(_QWORD *)(v29 + 64) = v12;
    v30 = *(_QWORD *)(v14 + 480);
    if ( v12 > *(_QWORD *)(v30 + 72) )
      *(_QWORD *)(v30 + 72) = v12;
    NtfsDeallocateClusters(a1, v9, v14, v12, v12, (__int64 *)(v14 + 456));
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(v27 + 176),
            (_DWORD *)(*(_QWORD *)(v27 + 176) + 8LL),
            *(_DWORD *)(v27 + 248),
            (PCUNICODE_STRING)(v27 + 256),
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v95)
      && (*(_DWORD *)(v27 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2u,
        804970,
        v32,
        (_DWORD *)(*(_QWORD *)(v27 + 176) + 8LL),
        *(_QWORD *)(v27 + 176),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000C486ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC486Au);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v27 + 176) + 8, *(_QWORD *)(v27 + 176), 804970LL);
    }
    if ( !a1 )
    {
      v33 = (_DWORD *)(v88 + 16);
LABEL_65:
      if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x400000) != 0 )
        McTemplateU0dd_EtwWriteTransfer(v31, &deviosup_c18544, v54, SHIDWORD(v54));
      v27 = v68;
      goto LABEL_68;
    }
    v33 = (_DWORD *)(a1 + 16);
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
      goto LABEL_65;
LABEL_68:
    NtfsAddBadCluster(a1, v9, v54);
    v50 = 1;
    v58 = 1;
    NtfsSnapshotScb(a1, v27);
    v34 = *(_QWORD *)(v27 + 480);
    if ( v34 )
    {
      if ( v54 < *(_QWORD *)(v34 + 64) )
        *(_QWORD *)(v34 + 64) = v54;
      *(_QWORD *)(*(_QWORD *)(v27 + 480) + 72LL) = 0x7FFFFFFFFFFFFFFFLL;
    }
    NtfsAddAttributeAllocation(a1, v27, v95, &v54, (signed __int64 *)&NtfsLarge1, 0);
    if ( (!a1 || (*v33 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x400000) != 0 )
    {
      McTemplateU0_EtwWriteTransfer(v35, &deviosup_c18597);
    }
    v36 = v55;
    NtfsAddAllocation(a1, 0LL, v14, v55, 1LL, 0, 0LL);
    NtfsCleanupAttributeContext(v37, v95);
    if ( !v65 )
    {
      v60 = v69.QuadPart;
      MmSetAddressRangeModified(VirtualAddress, *(unsigned int *)(v9 + 356));
      MmUnlockPages(Mdl);
      v49 = 0;
      IoFreeMdl(Mdl);
      Mdl = 0LL;
      CcSetDirtyPinnedData(Bcb, 0LL);
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      VirtualAddress = 0LL;
      if ( (*(_DWORD *)(v14 + 496) & 1) != 0 )
        v60 -= *(_QWORD *)(*(_QWORD *)(v14 + 184) + 1952LL);
      if ( v14 != *(_QWORD *)(v9 + 64) && (int)NtfsFlushUserStream(a1, v14, (__int64)&v60, *(_DWORD *)(v9 + 356), 0) < 0 )
      {
        v38 = *(_QWORD *)(a1 + 136);
        if ( a1 != v38 && *(_BYTE *)(a1 + 28) == 3 )
          v38 = a1;
        if ( *(int *)(v38 + 20) < 0 )
        {
          v39 = *(_DWORD *)(v38 + 16);
          if ( (v39 & 0x20000) != 0 )
          {
            *(_DWORD *)(v38 + 20) = 0;
            *(_DWORD *)(v38 + 16) = v39 & 0xFFFDFFFF;
          }
        }
      }
    }
    NtfsCommitCurrentTransaction(a1);
    if ( v14 == *(_QWORD *)(v9 + 64) )
    {
      v40 = *(_QWORD *)(v9 + 48);
      if ( *(_QWORD *)(v40 + 272) )
        CcFlushCache(
          (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v40 + 280) + 16LL),
          &NtfsLarge0,
          4 * *(_DWORD *)(v9 + 360),
          0LL);
    }
    else
    {
      NtfsWriteLog(a1, v14, 0LL, 23, 0LL, 0, 0, 0LL, 0, v36 << *(_BYTE *)(v9 + 488), 0, 0, *(_DWORD *)(v9 + 356));
      NtfsCommitCurrentTransaction(a1);
    }
    LfsFlushToLsn(*(_QWORD *)(v9 + 232), NtfsLargeMax);
    if ( (!a1 || (*v33 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x400000) != 0 )
    {
      McTemplateU0_EtwWriteTransfer(v41, &deviosup_c18736);
    }
    v12 = v55;
LABEL_98:
    v55 = ++v12;
    v78 = v12;
    ++v54;
    v22 = *(unsigned int *)(v9 + 356) + v69.QuadPart;
    v69.QuadPart = v22;
    QuadPart = v22;
    j = v52 - 1;
    v52 = j;
  }
  v42 = (__int64)v72;
  if ( v72 )
  {
    v43 = (__int16 *)v82;
    NtfsSwapMcbs((__int64)(v72 + 192), v82 + 384);
    NtfsTeardownStructures(a1, v42, 0LL, 0, 0LL);
    v70 = v43;
  }
  if ( v50 )
    NtfsWriteBadClusterHotFixEvent(a1, v75, v64);
  v44 = v65;
  v45 = Object;
LABEL_105:
  NtfsCleanupAttributeContext(v22, v95);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  VirtualAddress = 0LL;
  if ( v49 )
    MmUnlockPages(Mdl);
  if ( Mdl )
  {
    IoFreeMdl(Mdl);
    Mdl = 0LL;
  }
  NtfsReleaseAllFiles(a1, v9, 6);
  NtfsReleaseVcb(a1, v9);
  ObfDereferenceObject(v45);
  if ( NtfsStatusDebugFlags
    && v2
    && v2 != 294
    && v2 - 298 > 1
    && v2 < 0xFFFFFFED
    && v2 != -1073741802
    && v2 + 2147483643 > 1
    && v2 != -1073741807
    && v2 != 259
    && v2 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v2, 0xC49DAu);
  }
  LOBYTE(v46) = v90 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, v44, v2, v46, v76 >= 0);
LABEL_123:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(Irpa) = 4;
    McTemplateK0pq_EtwWriteTransfer(v17, &WORKITEM_COMPLETE, (const GUID *)v95[12], v18, (__int64)Irpa);
  }
  IoClearActivityIdThread(v91);
  KeLeaveCriticalRegion();
}
