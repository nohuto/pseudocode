/*
 * XREFs of NtfsConsolidateAllFileRecords @ 0x1C01FF8E0
 * Callers:
 *     NtfsInitiateFileMetadataOptimization @ 0x1C0231710 (NtfsInitiateFileMetadataOptimization.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C001C0AC (NtfsFreeSnapshotsForFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTelemetryGuard @ 0x1C001DB30 (NtfsTelemetryGuard.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateK0jqzr1x_EtwWriteTransfer @ 0x1C0048E20 (McTemplateK0jqzr1x_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C004900C (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0pppd_EtwWriteTransfer @ 0x1C0049274 (McTemplateU0pppd_EtwWriteTransfer.c)
 *     McTemplateU0pppi_EtwWriteTransfer @ 0x1C00493D4 (McTemplateU0pppi_EtwWriteTransfer.c)
 *     McTemplateU0pppid_EtwWriteTransfer @ 0x1C0049474 (McTemplateU0pppid_EtwWriteTransfer.c)
 *     McTemplateU0pppidwiddidd_EtwWriteTransfer @ 0x1C0049664 (McTemplateU0pppidwiddidd_EtwWriteTransfer.c)
 *     McTemplateU0pppip_EtwWriteTransfer @ 0x1C0049D94 (McTemplateU0pppip_EtwWriteTransfer.c)
 *     McTemplateU0ppwwwd_EtwWriteTransfer @ 0x1C0049E4C (McTemplateU0ppwwwd_EtwWriteTransfer.c)
 *     NtfsHasPagingResourceWaiters @ 0x1C0049F5C (NtfsHasPagingResourceWaiters.c)
 *     NtfsHasResourceWaiters @ 0x1C0049FB0 (NtfsHasResourceWaiters.c)
 *     NtfsMergeFileRecords2 @ 0x1C00CA714 (NtfsMergeFileRecords2.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00D7290 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00DC460 (NtfsCommitCurrentTransaction.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00FCEE0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C0135860 (NtfsCreateScb.c)
 *     NtfsAcquireSharedVcb @ 0x1C01367EC (NtfsAcquireSharedVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C016BF88 (NtfsRepairGetVolumeId.c)
 *     NtfsTryOpenFcb @ 0x1C0181508 (NtfsTryOpenFcb.c)
 *     NtfsFixupQuota @ 0x1C01DF416 (NtfsFixupQuota.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1C0201CF0 (NtfsIsFrsConsolidationAllowedOnFile.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C020471C (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsTelemetryCompactFrs @ 0x1C0270118 (NtfsTelemetryCompactFrs.c)
 */

__int64 __fastcall NtfsConsolidateAllFileRecords(__int64 a1)
{
  __int64 v2; // r14
  __int64 v3; // rcx
  __int64 v4; // r13
  char v5; // di
  __int128 *ActivityIdThread; // rax
  int v7; // eax
  unsigned __int8 v8; // bl
  unsigned __int8 v9; // di
  int v10; // r10d
  __int64 v11; // rdi
  __int64 v12; // rdx
  unsigned int v13; // eax
  unsigned __int16 v14; // cx
  char v15; // di
  int v16; // eax
  int v17; // ebx
  LARGE_INTEGER v18; // rcx
  unsigned __int8 v19; // di
  __int64 v20; // rdx
  bool v21; // bl
  char v22; // di
  _DWORD *v23; // r8
  int v24; // r12d
  int v25; // edi
  __int64 v26; // rdi
  __int16 *v27; // r12
  struct _ERESOURCE *v28; // rcx
  unsigned int v29; // r12d
  int v30; // eax
  unsigned int *v31; // rdi
  __int64 v32; // rcx
  unsigned __int16 v33; // ax
  void *v34; // rcx
  __int16 v35; // di
  __int64 v36; // r12
  unsigned __int16 v37; // di
  void *v38; // rcx
  int v39; // edi
  char v40; // al
  char v41; // al
  __int64 v42; // rcx
  __int64 v43; // rax
  _QWORD *v44; // rdx
  _QWORD *v45; // rax
  int v46; // eax
  LARGE_INTEGER v47; // rdi
  LONGLONG v48; // rdi
  int v50; // ebx
  int v51[2]; // [rsp+B8h] [rbp-1E8h]
  unsigned int v52; // [rsp+C8h] [rbp-1D8h]
  unsigned int v53; // [rsp+C8h] [rbp-1D8h]
  __int64 v54; // [rsp+C8h] [rbp-1D8h]
  size_t v55; // [rsp+D0h] [rbp-1D0h]
  unsigned int v56; // [rsp+D8h] [rbp-1C8h]
  int v57; // [rsp+108h] [rbp-198h]
  unsigned __int8 v58; // [rsp+118h] [rbp-188h]
  __int64 v59; // [rsp+120h] [rbp-180h] BYREF
  char v60; // [rsp+128h] [rbp-178h] BYREF
  char v61; // [rsp+129h] [rbp-177h]
  char v62; // [rsp+12Bh] [rbp-175h] BYREF
  unsigned int v63; // [rsp+12Ch] [rbp-174h]
  unsigned __int16 v64; // [rsp+130h] [rbp-170h]
  int v65; // [rsp+134h] [rbp-16Ch]
  unsigned int v66; // [rsp+138h] [rbp-168h]
  unsigned int updated; // [rsp+13Ch] [rbp-164h]
  int v68; // [rsp+140h] [rbp-160h]
  __int64 v69; // [rsp+148h] [rbp-158h]
  PVOID P[2]; // [rsp+150h] [rbp-150h] BYREF
  __int64 v71; // [rsp+160h] [rbp-140h]
  __int64 v72; // [rsp+168h] [rbp-138h]
  int v73; // [rsp+170h] [rbp-130h]
  LARGE_INTEGER PerformanceCounter; // [rsp+178h] [rbp-128h]
  _QWORD v75[12]; // [rsp+188h] [rbp-118h] BYREF
  LARGE_INTEGER Interval; // [rsp+1E8h] [rbp-B8h] BYREF
  __int64 v77; // [rsp+1F0h] [rbp-B0h]
  __int16 *v78; // [rsp+1F8h] [rbp-A8h]
  __int64 v79; // [rsp+200h] [rbp-A0h]
  __int128 v80; // [rsp+208h] [rbp-98h]
  UNICODE_STRING v81; // [rsp+218h] [rbp-88h] BYREF
  unsigned int *v82; // [rsp+228h] [rbp-78h]
  __int128 v83; // [rsp+238h] [rbp-68h]
  struct _KTHREAD *CurrentThread; // [rsp+248h] [rbp-58h]
  struct _KTHREAD *v85; // [rsp+250h] [rbp-50h]
  const GUID *v86; // [rsp+258h] [rbp-48h]
  __int128 v87; // [rsp+260h] [rbp-40h] BYREF

  v79 = a1;
  v2 = *(_QWORD *)(a1 + 472);
  v69 = v2;
  memset(v75, 0, 0x58uLL);
  v63 = 0;
  v81 = 0LL;
  v59 = 0LL;
  v4 = *(_QWORD *)(a1 + 96);
  v71 = v4;
  PerformanceCounter.QuadPart = 0LL;
  *(_OWORD *)P = 0LL;
  v87 = 0LL;
  v5 = 0;
  v58 = 0;
  v60 = 0;
  v62 = 0;
  updated = 0;
  v72 = 0LL;
  v65 = 0;
  v61 = 0;
  ActivityIdThread = *(__int128 **)(a1 + 112);
  if ( ActivityIdThread || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v3)) != 0LL )
  {
    v87 = *ActivityIdThread;
    v86 = (const GUID *)&v87;
  }
  else
  {
    v86 = 0LL;
  }
  v7 = *(_DWORD *)(a1 + 16);
  if ( !v4 )
  {
    if ( (v7 & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
    {
      CurrentThread = KeGetCurrentThread();
      McTemplateU0p_EtwWriteTransfer(v3, &attrsup_c27976, (__int64)CurrentThread);
    }
    *(_DWORD *)(v2 + 48) &= ~1u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x36D50u);
    v63 = -1073741790;
    goto LABEL_12;
  }
  *(_DWORD *)(a1 + 16) = v7 | 0x2000000;
  if ( *(_DWORD *)(v2 + 8) )
  {
    Interval.QuadPart = -(__int64)(unsigned int)dword_1C00A85B8;
    if ( dword_1C00A85B8 )
      KeDelayExecutionThread(0, 0, &Interval);
  }
  else
  {
    v5 = 64;
    if ( !(unsigned __int8)NtfsIsFrsConsolidationAllowedOnFile(v2) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x36D65u);
      NtfsRaiseStatusInternal(a1, -1073741637, 0, 0, 224613LL);
    }
  }
  NtfsRepairGetVolumeId(a1, v4, 1, (__int64)P, &v62);
  NtfsAcquireSharedVcb(a1, v4, 1);
  v9 = v5 | 8;
  v58 = v9;
  v10 = *(_DWORD *)(v4 + 4);
  if ( (v10 & 0x8000823) == 1 )
  {
    v15 = v9 | 1;
    v16 = *(_DWORD *)(a1 + 4);
    if ( (v16 & 0x10000) == 0 )
    {
      *(_DWORD *)(a1 + 4) = v16 | 0x10000;
      v15 |= 0x20u;
    }
    v17 = NtfsTryOpenFcb(a1, (LARGE_INTEGER)v4, 13, &v59, *(_QWORD *)v2);
    v63 = v17;
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    if ( v17 < 0 )
    {
      if ( !v59 )
        *(_DWORD *)(v2 + 48) &= ~1u;
      v50 = v63;
      if ( NtfsStatusDebugFlags
        && v63 < 0xFFFFFFED
        && v63 != -1073741802
        && v63 + 2147483643 > 1
        && v63 != -1073741807
        && v63 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v63, 0x36DBFu);
      }
      NtfsRaiseStatusInternal(a1, v50, 0, 0, 224703LL);
    }
    v19 = v15 | 0x12;
    v58 = v19;
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x10) != 0 )
    {
      v53 = (v19 >> 6) & 1;
      McTemplateU0pppid_EtwWriteTransfer(v59, v53, v4, a1, v59, *(_QWORD *)(v59 + 8), v53);
    }
    v20 = v59;
    if ( (*(_DWORD *)(v59 + 4) & 1) == 0 )
    {
      v21 = (v19 & 0x40) != 0;
      if ( (v19 & 0x40) != 0 )
      {
        if ( (*(_DWORD *)(v2 + 48) & 1) == 0 && (*(_DWORD *)(v59 + 16) & 4) != 0 )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x10) != 0 )
          {
            McTemplateU0pppi_EtwWriteTransfer(v18.QuadPart, &attrsup_c28133, v4, a1, v59, *(_QWORD *)(v59 + 8));
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00001AB, 0x36DEBu);
          v63 = -1073741397;
          goto LABEL_12;
        }
        if ( (*(_DWORD *)(v59 + 16) & 4) == 0 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v4 + 260), 1u);
          _InterlockedAdd((volatile signed __int32 *)(v59 + 24), 1u);
          *(_DWORD *)(v59 + 16) |= 4u;
          *(_DWORD *)(v59 + 16) &= ~8u;
          *(_DWORD *)(v2 + 48) |= 1u;
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x10) != 0 )
          {
            McTemplateU0pppi_EtwWriteTransfer(v59, &attrsup_c28158, v4, a1, v59, *(_QWORD *)(v59 + 8));
          }
          if ( (Microsoft_Windows_NtfsEnableBits & 0x800000) != 0 )
            McTemplateK0jqzr1x_EtwWriteTransfer(
              *(_QWORD *)(v59 + 8),
              &FILE_METADATA_OPTIMIZATION_START,
              v86,
              v4 + 7872,
              LOWORD(P[0]) >> 1,
              (__int64)P[1],
              *(_QWORD *)(v59 + 8));
          v20 = v59;
        }
      }
      if ( (*(_DWORD *)(v20 + 4) & 8) == 0 )
      {
        NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v20, 0LL, 0LL);
        v20 = v59;
        if ( (*(_DWORD *)(*(_QWORD *)(v59 + 96) + 4504LL) & 0x10) != 0 )
        {
          NtfsFixupQuota(a1, v59);
          v20 = v59;
        }
      }
      v22 = v19 & 0xFB;
      v23 = (_DWORD *)(v20 + 8);
      if ( v21 )
      {
        v8 = v22 | (4 * (NtfsLookupInFileRecord(a1, v20, v23, 0, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v75) & 1));
        v58 = v8;
        if ( v75[5] && *(_BYTE *)(v75[6] + 8LL) == 1 )
          *(_QWORD *)(v2 + 64) = *(_QWORD *)(v75[6] + 56LL);
      }
      else
      {
        v8 = v22 | (4
                  * (NtfsLookupInFileRecord(
                       a1,
                       v20,
                       v23,
                       *(_DWORD *)(v2 + 8),
                       (PCUNICODE_STRING)(v2 + 16),
                       (_QWORD *)(v2 + 32),
                       0,
                       0LL,
                       0,
                       (unsigned __int64)v75) & 1));
        v58 = v8;
      }
      if ( (v8 & 4) != 0 && v75[5] && *(_BYTE *)(v75[6] + 8LL) == 1 )
      {
        if ( (v8 & 0x40) == 0 )
        {
          v24 = *(_DWORD *)(v2 + 40);
          v25 = LODWORD(v75[4]) - LODWORD(v75[7]) - v24;
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x10) != 0 )
          {
            v57 = LODWORD(v75[4]) - LODWORD(v75[7]) - v24;
            LODWORD(v55) = *(unsigned __int16 *)(v2 + 16) >> 1;
            LODWORD(v54) = *(_DWORD *)(v2 + 8);
            McTemplateU0pppidwiddidd_EtwWriteTransfer(
              (unsigned int)v55,
              *(_QWORD *)(v2 + 32),
              v4,
              a1,
              v59,
              *(_QWORD *)(v59 + 8),
              v54,
              v55,
              *(_QWORD *)(v2 + 24),
              *(_QWORD *)(v2 + 32),
              *(_DWORD *)(v2 + 40),
              LODWORD(v75[4]) - LODWORD(v75[7]),
              *(_QWORD *)(v75[6] + 56LL),
              v57,
              v57);
          }
          *(_DWORD *)(v2 + 44) = v25;
          if ( v25 < 0 )
            *(_DWORD *)(v2 + 44) = 0;
          *(_QWORD *)(v2 + 32) = *(_QWORD *)(v75[4] + 8LL);
        }
        while ( (v8 & 4) != 0 )
        {
          v26 = v75[0];
          v77 = v75[0];
          if ( *(_BYTE *)(v75[0] + 8LL) && *(_DWORD *)v75[0] != 32 )
          {
            v81.Buffer = (PWCH)(v75[0] + *(unsigned __int16 *)(v75[0] + 10LL));
            v81.MaximumLength = 2 * *(unsigned __int8 *)(v75[0] + 9LL);
            v81.Length = v81.MaximumLength;
            v8 = v8 & 0x7F | (*(_QWORD *)(v59 + 112) == 0LL ? 0x80 : 0);
            v58 = v8;
            v27 = NtfsCreateScb(a1, v59, *(_DWORD *)v75[0], &v81, 0, 0LL, 0LL);
            v78 = v27;
            v28 = *(struct _ERESOURCE **)(v59 + 112);
            if ( v28 && !ExIsResourceAcquiredExclusiveLite(v28) && !NtfsAcquirePagingResourceExclusive(a1, v59, 0) )
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 224923LL);
            if ( (*((_DWORD *)v27 + 48) & 0x20) == 0 )
              NtfsUpdateScbFromAttribute(a1, (__int64)v27, v26);
            if ( (__int64)(*((_QWORD *)v27 + 3) + *(unsigned int *)(v4 + 480)) >> *(_BYTE *)(v4 + 488) > 1 )
            {
              NtfsPreloadAllocationInternal(a1, (__int64)v27, 0, *(_QWORD *)(v2 + 32), 0x7FFFFFFFFFFFFFFFLL, 0LL);
              v29 = 0;
              v66 = 0;
              do
              {
                v30 = NtfsMergeFileRecords2(a1, (__int64)v78, 0xAu, v75);
                v73 = v30;
                v66 = ++v29;
                v31 = (unsigned int *)(v2 + 44);
                if ( v29 >= dword_1C00A85BC )
                {
                  v82 = (unsigned int *)(v2 + 44);
                  NtfsUpdateAttributeListLastCompactedSize(a1, v59, v75, *v31);
                  NtfsCheckpointCurrentTransaction(a1);
                  v29 = 0;
                  v66 = 0;
                  v32 = v75[0];
                  *(_QWORD *)&v83 = v75[0];
                  v77 = v75[0];
                  if ( v75[4] >= v75[8] )
                    break;
                  if ( *(_BYTE *)(v75[0] + 8LL) == 1 )
                    *(_QWORD *)(v2 + 32) = *(_QWORD *)(v75[0] + 16LL);
                  else
                    *(_QWORD *)(v2 + 32) = 0LL;
                  *(_DWORD *)(v2 + 40) = LODWORD(v75[4]) - LODWORD(v75[7]);
                  *(_DWORD *)(v2 + 8) = *(_DWORD *)v32;
                  v33 = 2 * *(unsigned __int8 *)(v32 + 9);
                  v64 = v33;
                  if ( *(_WORD *)(v2 + 18) >= v33 )
                  {
                    *(_WORD *)(v2 + 16) = v33;
                  }
                  else
                  {
                    v34 = *(void **)(v2 + 24);
                    if ( v34 )
                    {
                      ExFreePoolWithTag(v34, 0);
                      *(_QWORD *)(v2 + 24) = 0LL;
                      v33 = v64;
                    }
                    v35 = v33 + 7;
                    *(_QWORD *)(v2 + 24) = ExAllocatePoolWithTag(
                                             (POOL_TYPE)(PoolType | 0x10),
                                             (v33 + 7) & 0xFFFFFFF8,
                                             0x4146744Eu);
                    *(_WORD *)(v2 + 18) = v35 & 0xFFF8;
                    v33 = v64;
                    *(_WORD *)(v2 + 16) = v64;
                    v31 = v82;
                    v32 = v83;
                  }
                  memmove(*(void **)(v2 + 24), (const void *)(v32 + *(unsigned __int16 *)(v32 + 10)), v33);
                  if ( *(_QWORD *)(v59 + 112) && NtfsHasPagingResourceWaiters(v59) || NtfsHasResourceWaiters(v59) )
                    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 225051LL);
                  LOBYTE(v30) = v73;
                }
              }
              while ( (v30 & 1) == 0 );
              if ( v29 )
              {
                updated = NtfsUpdateAttributeListLastCompactedSize(a1, v59, v75, *v31);
                NtfsCheckpointCurrentTransaction(a1);
                v66 = 0;
                v36 = v75[0];
                v77 = v75[0];
                if ( v75[4] >= v75[8] )
                  goto LABEL_132;
                if ( *(_BYTE *)(v75[0] + 8LL) == 1 )
                  *(_QWORD *)(v2 + 32) = *(_QWORD *)(v75[0] + 16LL);
                else
                  *(_QWORD *)(v2 + 32) = 0LL;
                *(_DWORD *)(v2 + 40) = LODWORD(v75[4]) - LODWORD(v75[7]);
                *(_DWORD *)(v2 + 8) = *(_DWORD *)v36;
                v37 = 2 * *(unsigned __int8 *)(v36 + 9);
                v64 = v37;
                if ( *(_WORD *)(v2 + 18) < v37 )
                {
                  v38 = *(void **)(v2 + 24);
                  if ( v38 )
                  {
                    ExFreePoolWithTag(v38, 0);
                    *(_QWORD *)(v2 + 24) = 0LL;
                  }
                  v39 = v37 + 7;
                  *(_QWORD *)(v2 + 24) = ExAllocatePoolWithTag(
                                           (POOL_TYPE)(PoolType | 0x10),
                                           v39 & 0xFFFFFFF8,
                                           0x4146744Eu);
                  *(_WORD *)(v2 + 18) = v39 & 0xFFF8;
                  v37 = v64;
                }
                *(_WORD *)(v2 + 16) = v37;
                memmove(*(void **)(v2 + 24), (const void *)(v36 + *(unsigned __int16 *)(v36 + 10)), v37);
                if ( *(_QWORD *)(v59 + 112) && NtfsHasPagingResourceWaiters(v59) || NtfsHasResourceWaiters(v59) )
                  NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 225157LL);
              }
              if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x10) != 0 )
              {
                McTemplateU0pppip_EtwWriteTransfer(v59, (__int64)v78, v4, a1, v59, *(_QWORD *)(v59 + 8), v78);
              }
            }
          }
          if ( v75[4] < v75[8]
            && (v75[5]
              ? (LODWORD(v55) = 0, v40 = NtfsLookupExternalAttribute(a1, v59, 0, 0LL, 0LL, 0, 0LL, v55, (__int64)v75))
              : (v40 = NtfsLookupInFileRecord(a1, v59, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v75)),
                v40) )
          {
            v41 = 4;
          }
          else
          {
            v41 = 0;
          }
          v8 = v41 | v8 & 0xFB;
          v58 = v8;
        }
        v31 = (unsigned int *)(v2 + 44);
LABEL_132:
        NtfsUpdateAttributeListLastCompactedSize(a1, v59, v75, *v31);
        NtfsCommitCurrentTransaction(a1);
        NtfsFreeSnapshotsForFcb(a1, v59);
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x10) != 0 )
        {
          McTemplateU0pppi_EtwWriteTransfer(v59, &attrsup_c28574, v4, a1, v59, *(_QWORD *)(v59 + 8));
        }
      }
      goto LABEL_136;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x36DD5u);
    v63 = -1073741533;
LABEL_12:
    v8 = v58;
LABEL_136:
    v11 = 2LL;
    goto LABEL_137;
  }
  if ( (v10 & 0x20) != 0 )
  {
    *(_DWORD *)(v2 + 48) &= ~1u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x36D82u);
    v63 = -1073741431;
    goto LABEL_12;
  }
  v11 = 2LL;
  if ( (v10 & 2) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
    {
      v12 = *(_QWORD *)(v4 + 248);
      v13 = *(unsigned __int16 *)(v12 + 6);
      if ( v13 > 0x40 || (v13 & 1) != 0 )
      {
        v14 = 0;
        v68 = 0;
      }
      else
      {
        v14 = *(_WORD *)(v12 + 6);
        v68 = v14;
      }
      *(_QWORD *)&v80 = v14;
      *((_QWORD *)&v80 + 1) = v12 + 32;
      v83 = v80;
      v85 = KeGetCurrentThread();
      v56 = LOWORD(P[0]) >> 1;
      v52 = (unsigned __int16)v68 >> 1;
      v51[0] = *(unsigned __int16 *)(v4 + 7952) >> 1;
      McTemplateU0ppwwwd_EtwWriteTransfer(
        v56,
        v52,
        v85,
        v4,
        *(_QWORD *)v51,
        *(_QWORD *)(v4 + 7960),
        v52,
        v12 + 32,
        v56,
        P[1],
        v10);
    }
    *(_DWORD *)(v2 + 48) &= ~1u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x36D96u);
    v63 = -1073741790;
  }
  else
  {
    *(_DWORD *)(v2 + 48) &= ~1u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x36D9Fu);
    v63 = -1073741202;
  }
  v8 = v58;
LABEL_137:
  v42 = v59;
  if ( v59 )
  {
    if ( (*(_DWORD *)(v2 + 48) & 1) != 0 && (*(_DWORD *)(v59 + 16) & 4) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v59 + 24));
      _InterlockedDecrement((volatile signed __int32 *)(v4 + 260));
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x10) != 0 )
      {
        McTemplateU0pppi_EtwWriteTransfer(v59, &attrsup_c28701, v4, a1, v59, *(_QWORD *)(v59 + 8));
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x800000) != 0 )
        McTemplateK0jqzr1x_EtwWriteTransfer(
          *(_QWORD *)(v59 + 8),
          &FILE_METADATA_OPTIMIZATION_COMPLETED,
          v86,
          v4 + 7872,
          LOWORD(P[0]) >> 1,
          (__int64)P[1],
          *(_QWORD *)(v59 + 8));
      v42 = v59;
      v72 = *(_QWORD *)(v59 + 168);
      v65 = *(_DWORD *)(v59 + 176);
      v61 = 1;
      v8 = v58;
    }
    if ( (v8 & 0x10) != 0 )
    {
      ExAcquirePushLockSharedEx(v4 + 656, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v59 + 28));
      ExReleasePushLockEx(v4 + 656, 0LL);
      v8 = v58 & 0xEF;
      v42 = v59;
    }
    if ( (*(_DWORD *)(v42 + 4) & 0x100) == 0 )
    {
      if ( (v8 & 1) != 0 )
      {
        NtfsCleanupAttributeContext(v42, v75);
        v8 &= ~1u;
        v42 = v59;
      }
      NtfsTeardownStructures(a1, v42, 0LL, 0, &v60);
      v42 = v59;
    }
    if ( v60 || (v8 & 2) == 0 )
    {
      v47 = KeQueryPerformanceCounter(0LL);
    }
    else
    {
      if ( *(_QWORD *)(v42 + 112) )
      {
        if ( a1 && *(_DWORD *)(a1 + 24) )
        {
          v43 = 0LL;
          v44 = (_QWORD *)(a1 + 40);
          while ( *v44 && *v44 != v42 )
          {
            v43 = (unsigned int)(v43 + 1);
            ++v44;
            if ( (unsigned int)v43 >= 2 )
              goto LABEL_171;
          }
          *(_QWORD *)(a1 + 8 * v43 + 40) = v42;
        }
        else
        {
          if ( *(_WORD *)v42 != 1794 )
            v42 = *(_QWORD *)(v42 + 176);
          ExReleaseResourceLite(*(PERESOURCE *)(v42 + 112));
          v42 = v59;
          if ( a1 )
          {
            v45 = (_QWORD *)(a1 + 40);
            do
            {
              if ( *v45 == v42 )
                *v45 = 0LL;
              ++v45;
              --v11;
            }
            while ( v11 );
          }
        }
      }
LABEL_171:
      if ( (*(_DWORD *)(v2 + 48) & 1) != 0 )
      {
        v46 = *(_DWORD *)(v42 + 16);
        if ( (v46 & 4) != 0 )
        {
          *(_DWORD *)(v42 + 16) = v46 & 0xFFFFFFFB;
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x10) != 0 )
          {
            McTemplateU0pppi_EtwWriteTransfer(v59, &attrsup_c28760, v4, a1, v59, *(_QWORD *)(v59 + 8));
          }
        }
      }
      v47 = KeQueryPerformanceCounter(0LL);
      NtfsReleaseFcbEx(a1, v59, 0);
    }
    v48 = v47.QuadPart - PerformanceCounter.QuadPart;
    *(_QWORD *)(v2 + 56) += v48;
    if ( v61 && NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryCompactFrs(
        a1 + 112,
        v4,
        v63,
        v72,
        v65,
        *(_QWORD *)(v2 + 64),
        updated,
        (unsigned __int64)(1000LL * *(_QWORD *)(v2 + 56)) / NtfsPerformanceFrequency.QuadPart);
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x10) != 0 )
    {
      McTemplateU0pppi_EtwWriteTransfer(
        v42,
        &attrsup_c28839,
        v4,
        a1,
        1000 * v48 / NtfsPerformanceFrequency.QuadPart,
        (unsigned __int64)(1000LL * *(_QWORD *)(v2 + 56)) / NtfsPerformanceFrequency.QuadPart);
    }
  }
  if ( (v8 & 0x20) != 0 )
    *(_DWORD *)(a1 + 4) &= ~0x10000u;
  if ( (v8 & 8) != 0 )
    NtfsReleaseVcb(a1, v4);
  if ( (v8 & 1) != 0 )
    NtfsCleanupAttributeContext(v42, v75);
  *(_DWORD *)(a1 + 16) &= ~0x2000000u;
  if ( v62 )
    ExFreePoolWithTag(P[1], 0);
  return v63;
}
