/*
 * XREFs of NtfsPerformHotFix @ 0x1C0217B70
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AFD0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsLookupAllocation @ 0x1C0018FC8 (NtfsLookupAllocation.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A0E0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsSnapshotScb @ 0x1C001B73C (NtfsSnapshotScb.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C001DDB0 (NtfsAddNtfsMcbEntry.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x1C003C086 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateU0dd_EtwWriteTransfer @ 0x1C00476E8 (McTemplateU0dd_EtwWriteTransfer.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0048FE8 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsSwapMcbs @ 0x1C0055650 (NtfsSwapMcbs.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00570D4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeallocateClusters @ 0x1C00D09B8 (NtfsDeallocateClusters.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F7760 (NtfsCommitCurrentTransaction.c)
 *     LfsFlushToLsn @ 0x1C01154C0 (LfsFlushToLsn.c)
 *     NtfsFlushUserStream @ 0x1C011CF28 (NtfsFlushUserStream.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C011DAB8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsDeleteScb @ 0x1C0126830 (NtfsDeleteScb.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsPinStream @ 0x1C013F848 (NtfsPinStream.c)
 *     NtfsAddAllocation @ 0x1C0142A6C (NtfsAddAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C0143568 (NtfsAddAttributeAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireAllFiles @ 0x1C01788CC (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C017DFE0 (NtfsReleaseAllFiles.c)
 *     NtfsAddBadCluster @ 0x1C01FBBA4 (NtfsAddBadCluster.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsWriteBadClusterHotFixEvent @ 0x1C021AAE0 (NtfsWriteBadClusterHotFixEvent.c)
 */

void __fastcall NtfsPerformHotFix(__int64 a1)
{
  unsigned int v2; // esi
  void *v3; // r14
  _OWORD *v4; // rax
  _QWORD *v5; // rcx
  __int64 v6; // rcx
  ULONG_PTR v7; // rax
  __int64 v8; // r14
  LARGE_INTEGER v9; // r15
  char v10; // cl
  __int64 v11; // r12
  __int64 v12; // r13
  __int64 v13; // r15
  __int64 v14; // rcx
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
  __int64 v30; // rcx
  __int64 v31; // r9
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rax
  int v36; // ecx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // r13
  __int16 *v40; // r15
  __int64 v41; // r12
  struct _MDL *v42; // r13
  __int64 v43; // rcx
  __int64 v44; // r9
  PIRP Irp; // [rsp+20h] [rbp-268h]
  size_t v46; // [rsp+40h] [rbp-248h]
  char v47; // [rsp+70h] [rbp-218h]
  char v48; // [rsp+72h] [rbp-216h]
  char v49[4]; // [rsp+78h] [rbp-210h] BYREF
  unsigned int v50; // [rsp+7Ch] [rbp-20Ch]
  __int64 v51[2]; // [rsp+80h] [rbp-208h] BYREF
  PVOID Bcb; // [rsp+90h] [rbp-1F8h] BYREF
  PMDL Mdl; // [rsp+98h] [rbp-1F0h]
  char v54; // [rsp+A0h] [rbp-1E8h]
  unsigned int v55; // [rsp+A4h] [rbp-1E4h]
  __int64 v56; // [rsp+A8h] [rbp-1E0h] BYREF
  PVOID VirtualAddress; // [rsp+B0h] [rbp-1D8h] BYREF
  int v58; // [rsp+B8h] [rbp-1D0h]
  unsigned int v59; // [rsp+BCh] [rbp-1CCh]
  int v60; // [rsp+C0h] [rbp-1C8h]
  __int64 v61; // [rsp+C8h] [rbp-1C0h]
  PVOID Object; // [rsp+D0h] [rbp-1B8h]
  int v63[2]; // [rsp+D8h] [rbp-1B0h] BYREF
  LARGE_INTEGER v64; // [rsp+E0h] [rbp-1A8h]
  __int16 *v65; // [rsp+E8h] [rbp-1A0h] BYREF
  __int16 *v66; // [rsp+F0h] [rbp-198h]
  __int64 v67; // [rsp+F8h] [rbp-190h] BYREF
  __int64 v68; // [rsp+100h] [rbp-188h]
  __int64 v69; // [rsp+108h] [rbp-180h] BYREF
  int v70; // [rsp+110h] [rbp-178h]
  int v71; // [rsp+114h] [rbp-174h]
  LONGLONG v72; // [rsp+118h] [rbp-170h] BYREF
  __int64 v73; // [rsp+120h] [rbp-168h]
  signed int v74; // [rsp+128h] [rbp-160h]
  int v75[2]; // [rsp+130h] [rbp-158h] BYREF
  __int64 i; // [rsp+138h] [rbp-150h]
  __int64 v77; // [rsp+140h] [rbp-148h]
  __int64 v78; // [rsp+148h] [rbp-140h]
  LONGLONG QuadPart; // [rsp+150h] [rbp-138h]
  __int64 v80; // [rsp+158h] [rbp-130h]
  __int64 v81; // [rsp+160h] [rbp-128h]
  void *v82; // [rsp+168h] [rbp-120h]
  UNICODE_STRING v83; // [rsp+170h] [rbp-118h] BYREF
  __int64 v84; // [rsp+180h] [rbp-108h]
  __int64 v85; // [rsp+188h] [rbp-100h]
  LARGE_INTEGER v86; // [rsp+190h] [rbp-F8h]
  __int64 v87; // [rsp+198h] [rbp-F0h]
  __int64 v88; // [rsp+1A0h] [rbp-E8h]
  __int64 v89; // [rsp+1A8h] [rbp-E0h]
  __int128 v90; // [rsp+1B0h] [rbp-D8h] BYREF
  __int128 v91; // [rsp+1C0h] [rbp-C8h]
  __int64 v92; // [rsp+1D0h] [rbp-B8h]
  _QWORD v93[15]; // [rsp+1E0h] [rbp-A8h] BYREF

  v51[1] = a1;
  v90 = 0LL;
  v91 = 0LL;
  v92 = 0LL;
  v69 = 0LL;
  v56 = 0LL;
  v65 = 0LL;
  v67 = 0LL;
  v72 = 0LL;
  *(_QWORD *)v63 = 0LL;
  VirtualAddress = 0LL;
  Bcb = 0LL;
  v49[1] = 1;
  v48 = 0;
  v2 = 0;
  v55 = 0;
  v80 = 0LL;
  v66 = 0LL;
  Mdl = 0LL;
  v47 = 0;
  v3 = *(void **)(a1 + 104);
  Object = v3;
  v82 = v3;
  memset(&v93[12], 0, 24);
  v88 = a1;
  KeEnterCriticalRegion();
  v4 = *(_OWORD **)(a1 + 112);
  if ( v4 )
  {
    *(_OWORD *)&v93[13] = *v4;
    v5 = &v93[13];
    v93[12] = &v93[13];
  }
  else
  {
    v5 = 0LL;
    v93[12] = 0LL;
  }
  v89 = IoSetActivityIdThread(v5);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(v6, &WORKITEM_START, (const GUID *)v93[12], a1, 4);
  *(_QWORD *)(a1 + 168) = a1 + 160;
  *(_QWORD *)(a1 + 160) = a1 + 160;
  *(_QWORD *)(a1 + 152) = a1 + 144;
  *(_QWORD *)(a1 + 144) = a1 + 144;
  v7 = NtfsInitializeTopLevelIrp((__int64)&v90, 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel(a1, v7);
  NtfsDecodeFileObject(a1, (__int64)v3, (__int64)&v69, &v56, (__int64)&v65, (__int64)&v67, 0);
  v8 = v69;
  v78 = *(_QWORD *)(v69 + 88);
  v84 = v78;
  v77 = v78;
  v9 = *(LARGE_INTEGER *)(a1 + 560);
  v64 = v9;
  QuadPart = v9.QuadPart;
  v86 = v9;
  v10 = *(_BYTE *)(v69 + 488);
  v11 = v9.QuadPart >> v10;
  v68 = v9.QuadPart >> v10;
  v73 = v9.QuadPart >> v10;
  v81 = *(__int64 *)(a1 + 568) >> v10;
  v51[0] = v81;
  v85 = v81;
  v50 = (unsigned int)(*(_DWORD *)(v69 + 480) + *(_DWORD *)(a1 + 576)) >> *(_DWORD *)(v69 + 488);
  v59 = v50;
  v71 = v50;
  v60 = *(_DWORD *)(a1 + 624);
  v70 = v60;
  *(_DWORD *)(a1 + 624) = 0;
  v12 = *(_QWORD *)(a1 + 32);
  v61 = v12;
  v67 = v12;
  v87 = v12;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( v12 )
  {
    v2 = *(_DWORD *)(v12 + 48);
    v55 = v2;
  }
  v74 = v2;
  memset(v93, 0, 0x58uLL);
  *(_DWORD *)(a1 + 12) |= 1u;
  *(_QWORD *)(a1 + 104) = 0LL;
  *((LARGE_INTEGER *)&v90 + 1) = v9;
  v13 = (__int64)v65;
  *(_QWORD *)&v91 = v65;
  NtfsAcquireExclusiveVcb(a1, v8, 1);
  if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
  {
    v19 = v56;
    if ( *(_QWORD *)(v13 + 16) && NtfsAcquirePagingResourceExclusive(a1, v56, 1u) )
    {
      v20 = 0LL;
      v21 = (_QWORD *)(a1 + 40);
      while ( *v21 && *v21 != v19 )
      {
        v20 = (unsigned int)(v20 + 1);
        ++v21;
        if ( (unsigned int)v20 >= 2 )
          goto LABEL_30;
      }
      *(_QWORD *)(a1 + 8 * v20 + 40) = v19;
    }
LABEL_30:
    NtfsAcquireAllFiles(a1, v8, 7);
    if ( v13 == *(_QWORD *)(v8 + 72) || v13 == *(_QWORD *)(v8 + 48) )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v13 + 176), v13, 8);
      if ( *(_WORD *)v19 == 1794 )
        v23 = (struct _ERESOURCE *)(*(_QWORD *)(v19 + 104) + 64LL);
      else
        v23 = *(struct _ERESOURCE **)(v19 + 8);
      ExReleaseResourceLite(v23);
    }
    if ( (*(_DWORD *)(v13 + 496) & 0x42) != 0 )
    {
      v41 = v61;
    }
    else
    {
      if ( (*(_DWORD *)(v19 + 4) & 4) != 0 && (*(_DWORD *)(v13 + 192) & 0x10) != 0 )
      {
        v49[0] = 0;
        i = 0LL;
        *(_QWORD *)v75 = 0LL;
        *(_QWORD *)&v83.Length = 786444LL;
        v83.Buffer = (PWCH)L"Mirror";
        v24 = NtfsCreateScb(a1, *(_QWORD *)(v13 + 176), 128, &v83, 0, 0LL, v49);
        v66 = v24;
        v24[128] = 0;
        NtfsUpdateScbFromAttribute(a1, (__int64)v24, 0LL);
        NtfsSnapshotScb(a1, (__int64)v24);
        v25 = 0LL;
        for ( i = 0LL; ; i = v25 )
        {
          LOBYTE(v22) = *(_BYTE *)(v8 + 488);
          if ( v25 >= (__int64)(*(unsigned int *)(v8 + 480) + *(_QWORD *)(v13 + 24)) >> v22
            || !NtfsLookupNtfsMcbEntryWithSyncFlag(v13 + 384, v25, (LONGLONG *)v75, (LONGLONG *)v63, 0LL, 0LL, 0LL, 0LL) )
          {
            break;
          }
          if ( !NtfsAddNtfsMcbEntry((_QWORD *)v24 + 48, v25, *(__int64 *)v75, *(unsigned __int64 *)v63, 0, 1u) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC47D3u);
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 804819LL);
          }
          v25 += *(_QWORD *)v63;
        }
        v80 = v13;
        v13 = (__int64)v24;
        v65 = v24;
        v11 = v68;
      }
      for ( j = v50; j; v59 = j )
      {
        v27 = v77;
        if ( !NtfsLookupAllocation(a1, v77, v51[0], &v72, (LONGLONG *)v63)
          && NtfsLookupAllocation(a1, v13, v11, &v72, (LONGLONG *)v63)
          && v72 == v51[0] )
        {
          *(_DWORD *)(*(_QWORD *)(v13 + 176) + 16LL) |= 1u;
          if ( !v61 )
          {
            v58 = 100;
            NtfsCreateInternalAttributeStream(a1, v13, 0, 0, (__int64)&unk_1C0071370, 0LL);
            NtfsPinStream(a1, v13, v64, *(_DWORD *)(v8 + 356), &Bcb, &VirtualAddress);
            Mdl = IoAllocateMdl(VirtualAddress, *(_DWORD *)(v8 + 356), 0, 0, 0LL);
            MmProbeAndLockPages(Mdl, 0, IoWriteAccess);
            v47 = 1;
            v58 = 99;
            v11 = v68;
            v27 = v77;
          }
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x400000) != 0 )
          {
            McTemplateU0dd_EtwWriteTransfer(v28, &deviosup_c18516, v11, SHIDWORD(v73));
          }
          NtfsSnapshotScb(a1, v13);
          v29 = *(_QWORD *)(v13 + 480);
          if ( v11 < *(_QWORD *)(v29 + 64) )
          {
            *(_QWORD *)(v29 + 64) = v11;
            v29 = *(_QWORD *)(v13 + 480);
          }
          if ( v11 > *(_QWORD *)(v29 + 72) )
            *(_QWORD *)(v29 + 72) = v11;
          NtfsDeallocateClusters(a1, v8, v13, v11, v11, (__int64 *)(v13 + 456));
          LODWORD(v46) = 0;
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *(_QWORD *)(v27 + 176),
                  (_DWORD *)(*(_QWORD *)(v27 + 176) + 8LL),
                  *(_DWORD *)(v27 + 248),
                  (PCUNICODE_STRING)(v27 + 256),
                  0LL,
                  0,
                  0LL,
                  v46,
                  (__int64)v93)
            && (*(_DWORD *)(v27 + 496) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2u,
              804984,
              v31,
              (int *)(*(_QWORD *)(v27 + 176) + 8LL),
              *(_QWORD *)(v27 + 176),
              0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000C4878LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC4878u);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v27 + 176) + 8, *(_QWORD *)(v27 + 176), 804984LL);
          }
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x400000) != 0 )
          {
            McTemplateU0dd_EtwWriteTransfer(v30, &deviosup_c18558, v51[0], SHIDWORD(v51[0]));
          }
          NtfsAddBadCluster((_QWORD *)a1, v8, v51[0]);
          v48 = 1;
          v54 = 1;
          NtfsSnapshotScb(a1, v27);
          v32 = *(_QWORD *)(v27 + 480);
          if ( v32 )
          {
            if ( v51[0] < *(_QWORD *)(v32 + 64) )
            {
              *(_QWORD *)(v32 + 64) = v51[0];
              v32 = *(_QWORD *)(v78 + 480);
            }
            *(_QWORD *)(v32 + 72) = 0x7FFFFFFFFFFFFFFFLL;
          }
          NtfsAddAttributeAllocation(a1, v27, (__int64)v93, v51, &NtfsLarge1, 0);
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x400000) != 0 )
          {
            McTemplateU0_EtwWriteTransfer(v33, &deviosup_c18611);
          }
          NtfsAddAllocation(a1, 0LL, v13, v11, 1LL, 0, 0LL);
          NtfsCleanupAttributeContext(v34, v93);
          if ( !v61 )
          {
            v56 = v64.QuadPart;
            MmSetAddressRangeModified(VirtualAddress, *(unsigned int *)(v8 + 356));
            MmUnlockPages(Mdl);
            v47 = 0;
            IoFreeMdl(Mdl);
            Mdl = 0LL;
            CcSetDirtyPinnedData(Bcb, 0LL);
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
            VirtualAddress = 0LL;
            if ( (*(_DWORD *)(v13 + 496) & 1) != 0 )
              v56 -= *(_QWORD *)(*(_QWORD *)(v13 + 184) + 1952LL);
            if ( v13 != *(_QWORD *)(v8 + 64)
              && (int)NtfsFlushUserStream(a1, v13, (__int64)&v56, *(_DWORD *)(v8 + 356), 0) < 0 )
            {
              v35 = *(_QWORD *)(a1 + 136);
              if ( a1 != v35 && *(_BYTE *)(a1 + 28) == 3 )
                v35 = a1;
              if ( *(int *)(v35 + 20) < 0 )
              {
                v36 = *(_DWORD *)(v35 + 16);
                if ( (v36 & 0x20000) != 0 )
                {
                  *(_DWORD *)(v35 + 20) = 0;
                  *(_DWORD *)(v35 + 16) = v36 & 0xFFFDFFFF;
                }
              }
            }
          }
          NtfsCommitCurrentTransaction(a1);
          if ( v13 == *(_QWORD *)(v8 + 64) )
          {
            v37 = *(_QWORD *)(v8 + 48);
            if ( *(_QWORD *)(v37 + 272) )
              CcFlushCache(
                (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v37 + 280) + 16LL),
                &NtfsLarge0,
                4 * *(_DWORD *)(v8 + 360),
                0LL);
          }
          else
          {
            NtfsWriteLog(a1, v13, 0LL, 23, 0LL, 0, 0, 0LL, 0, v11 << *(_BYTE *)(v8 + 488), 0, 0, *(_DWORD *)(v8 + 356));
            NtfsCommitCurrentTransaction(a1);
          }
          LfsFlushToLsn(*(_QWORD *)(v8 + 232), NtfsLargeMax);
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x400000) != 0 )
          {
            McTemplateU0_EtwWriteTransfer(v38, &deviosup_c18750);
          }
        }
        v68 = ++v11;
        v73 = v11;
        ++v51[0];
        v22 = *(unsigned int *)(v8 + 356) + v64.QuadPart;
        v64.QuadPart = v22;
        QuadPart = v22;
        j = v50 - 1;
        v50 = j;
      }
      v39 = (__int64)v66;
      if ( v66 )
      {
        v40 = (__int16 *)v80;
        NtfsSwapMcbs((__int64)(v66 + 192), v80 + 384);
        NtfsTeardownStructures(a1, v39, 0LL, 0, 0LL);
        v65 = v40;
      }
      if ( v48 )
        NtfsWriteBadClusterHotFixEvent(a1, v71, v60);
      v41 = v61;
    }
    NtfsCleanupAttributeContext(v22, v93);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    VirtualAddress = 0LL;
    v42 = Mdl;
    if ( v47 )
      MmUnlockPages(Mdl);
    if ( v42 )
    {
      IoFreeMdl(v42);
      Mdl = 0LL;
    }
    NtfsReleaseAllFiles(a1, v8, 6);
    NtfsReleaseVcb(v43, v8);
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
      NtfsStatusTraceAndDebugInternal(a1, v2, 0xC49E8u);
    }
    LOBYTE(v44) = v87 != 0;
    NtfsExtendedCompleteRequestInternal(a1, v41, v2, v44, v74 >= 0);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      v18 = v88;
      goto LABEL_121;
    }
  }
  else
  {
    NtfsCleanupAttributeContext(v14, v93);
    NtfsReleaseVcb(v15, v8);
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
      NtfsStatusTraceAndDebugInternal(a1, v2, 0xC4765u);
    }
    LOBYTE(v16) = v12 != 0;
    NtfsExtendedCompleteRequestInternal(a1, v12, v2, v16, (v2 & 0x80000000) == 0);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      v18 = a1;
LABEL_121:
      LODWORD(Irp) = 4;
      McTemplateK0pq_EtwWriteTransfer(v17, &WORKITEM_COMPLETE, (const GUID *)v93[12], v18, Irp);
    }
  }
  IoClearActivityIdThread(v89);
  KeLeaveCriticalRegion();
}
