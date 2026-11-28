/*
 * XREFs of NtfsConsolidateAllFileRecords @ 0x1C01F4D00
 * Callers:
 *     NtfsInitiateFileMetadataOptimization @ 0x1C0228918 (NtfsInitiateFileMetadataOptimization.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsTelemetryGuard @ 0x1C0011BB8 (NtfsTelemetryGuard.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C001B02C (NtfsFreeSnapshotsForFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     McTemplateU0pppd_EtwWriteTransfer @ 0x1C0037D7C (McTemplateU0pppd_EtwWriteTransfer.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateK0jqzr1x_EtwWriteTransfer @ 0x1C0046214 (McTemplateK0jqzr1x_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C0046400 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0pppi_EtwWriteTransfer @ 0x1C0046728 (McTemplateU0pppi_EtwWriteTransfer.c)
 *     McTemplateU0pppid_EtwWriteTransfer @ 0x1C00467C8 (McTemplateU0pppid_EtwWriteTransfer.c)
 *     McTemplateU0pppidwiddidd_EtwWriteTransfer @ 0x1C00469B8 (McTemplateU0pppidwiddidd_EtwWriteTransfer.c)
 *     McTemplateU0pppip_EtwWriteTransfer @ 0x1C00470E8 (McTemplateU0pppip_EtwWriteTransfer.c)
 *     McTemplateU0ppwwwd_EtwWriteTransfer @ 0x1C00471A0 (McTemplateU0ppwwwd_EtwWriteTransfer.c)
 *     NtfsHasPagingResourceWaiters @ 0x1C004737C (NtfsHasPagingResourceWaiters.c)
 *     NtfsHasResourceWaiters @ 0x1C00473D0 (NtfsHasResourceWaiters.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00EFAF0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F7760 (NtfsCommitCurrentTransaction.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C011DAB8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsRepairGetVolumeId @ 0x1C015BE1C (NtfsRepairGetVolumeId.c)
 *     NtfsTryOpenFcb @ 0x1C01773E0 (NtfsTryOpenFcb.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1C01F73F0 (NtfsIsFrsConsolidationAllowedOnFile.c)
 *     NtfsMergeFileRecords2 @ 0x1C01F7F90 (NtfsMergeFileRecords2.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C01FB1A8 (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsFixupQuota @ 0x1C0249D4C (NtfsFixupQuota.c)
 *     NtfsTelemetryCompactFrs @ 0x1C0266BDC (NtfsTelemetryCompactFrs.c)
 */

__int64 __fastcall NtfsConsolidateAllFileRecords(__int64 a1)
{
  __int64 v2; // r14
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r13
  char v6; // di
  __int128 *ActivityIdThread; // rax
  unsigned int v8; // r8d
  unsigned __int8 v9; // bl
  unsigned __int8 v10; // di
  int v11; // r11d
  __int64 v12; // r10
  unsigned int v13; // eax
  char v14; // di
  int v15; // eax
  int v16; // ebx
  LARGE_INTEGER v17; // rcx
  int v18; // ebx
  unsigned __int8 v19; // di
  __int64 v20; // rdx
  bool v21; // bl
  char v22; // di
  _DWORD *v23; // r8
  int v24; // r12d
  int v25; // edi
  __int64 v26; // r12
  __int16 *v27; // rdi
  struct _ERESOURCE *v28; // rcx
  unsigned int v29; // edi
  int v30; // eax
  __int64 v31; // r12
  unsigned __int16 v32; // ax
  void *v33; // rcx
  __int16 v34; // di
  __int64 v35; // r12
  unsigned __int16 v36; // di
  void *v37; // rcx
  int v38; // edi
  char v39; // al
  char v40; // al
  __int64 v41; // rcx
  __int64 i; // rax
  __int64 v43; // r8
  int v44; // eax
  LARGE_INTEGER v45; // rdi
  __int64 j; // rax
  LONGLONG v47; // rdi
  __int64 v49; // [rsp+90h] [rbp-1C8h]
  unsigned int v50; // [rsp+A0h] [rbp-1B8h]
  unsigned int v51; // [rsp+A0h] [rbp-1B8h]
  void *v52; // [rsp+A0h] [rbp-1B8h]
  size_t Size; // [rsp+A8h] [rbp-1B0h]
  size_t v54; // [rsp+B0h] [rbp-1A8h]
  unsigned int v55; // [rsp+B0h] [rbp-1A8h]
  size_t v56; // [rsp+B0h] [rbp-1A8h]
  int v57; // [rsp+E0h] [rbp-178h]
  unsigned __int8 v58; // [rsp+F0h] [rbp-168h]
  __int64 v59; // [rsp+F8h] [rbp-160h] BYREF
  char v60; // [rsp+100h] [rbp-158h] BYREF
  char v61; // [rsp+101h] [rbp-157h]
  _BYTE v62[2]; // [rsp+102h] [rbp-156h] BYREF
  unsigned int v63; // [rsp+104h] [rbp-154h]
  unsigned __int16 v64; // [rsp+108h] [rbp-150h]
  __int64 v65; // [rsp+110h] [rbp-148h]
  unsigned int v66; // [rsp+118h] [rbp-140h]
  int v67; // [rsp+11Ch] [rbp-13Ch]
  unsigned int updated; // [rsp+124h] [rbp-134h]
  unsigned int v69; // [rsp+128h] [rbp-130h]
  PVOID P[2]; // [rsp+130h] [rbp-128h] BYREF
  __int64 v71; // [rsp+140h] [rbp-118h]
  __int64 v72; // [rsp+148h] [rbp-110h]
  int v73; // [rsp+150h] [rbp-108h]
  LARGE_INTEGER PerformanceCounter; // [rsp+158h] [rbp-100h]
  __int64 v75[12]; // [rsp+160h] [rbp-F8h] BYREF
  LARGE_INTEGER Interval; // [rsp+1C0h] [rbp-98h] BYREF
  __int64 v77; // [rsp+1C8h] [rbp-90h]
  void *v78; // [rsp+1D0h] [rbp-88h]
  __int64 v79; // [rsp+1D8h] [rbp-80h]
  __int128 v80; // [rsp+1E0h] [rbp-78h]
  UNICODE_STRING v81; // [rsp+1F0h] [rbp-68h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+200h] [rbp-58h]
  struct _KTHREAD *v83; // [rsp+208h] [rbp-50h]
  __int128 v84; // [rsp+210h] [rbp-48h]
  const GUID *v85; // [rsp+220h] [rbp-38h]
  __int128 v86; // [rsp+228h] [rbp-30h] BYREF

  v79 = a1;
  v2 = *(_QWORD *)(a1 + 464);
  v71 = v2;
  memset(v75, 0, 0x58uLL);
  v63 = 0;
  v81 = 0LL;
  v59 = 0LL;
  v5 = *(_QWORD *)(a1 + 96);
  v65 = v5;
  PerformanceCounter.QuadPart = 0LL;
  *(_OWORD *)P = 0LL;
  v86 = 0LL;
  v6 = 0;
  v58 = 0;
  v60 = 0;
  v62[0] = 0;
  updated = 0;
  v72 = 0LL;
  v67 = 0;
  v61 = 0;
  ActivityIdThread = *(__int128 **)(a1 + 112);
  if ( ActivityIdThread || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v4, v3)) != 0LL )
  {
    v86 = *ActivityIdThread;
    v85 = (const GUID *)&v86;
  }
  else
  {
    v85 = 0LL;
  }
  if ( !v5 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      CurrentThread = KeGetCurrentThread();
      McTemplateU0p_EtwWriteTransfer(v4, &attrsup_c27962, (__int64)CurrentThread);
    }
    *(_DWORD *)(v2 + 48) &= ~1u;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_12;
    v8 = 224578;
    goto LABEL_11;
  }
  *(_DWORD *)(a1 + 16) |= 0x2000000u;
  if ( *(_DWORD *)(v2 + 8) )
  {
    Interval.QuadPart = -(__int64)(unsigned int)dword_1C00A45D0;
    if ( dword_1C00A45D0 )
      KeDelayExecutionThread(0, 0, &Interval);
  }
  else
  {
    v6 = 64;
    if ( !(unsigned __int8)NtfsIsFrsConsolidationAllowedOnFile(v2) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x36D57u);
      NtfsRaiseStatusInternal(a1, -1073741637, 0, 0, 224599LL);
    }
  }
  NtfsRepairGetVolumeId(a1, v5, 1, (__int64)P, v62);
  NtfsAcquireSharedVcb(a1, v5, 1);
  v10 = v6 | 8;
  v58 = v10;
  v11 = *(_DWORD *)(v5 + 4);
  if ( (v11 & 0x8000823) != 1 )
  {
    if ( (v11 & 0x20) != 0 )
    {
      *(_DWORD *)(v2 + 48) &= ~1u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x36D74u);
      v63 = -1073741431;
      goto LABEL_13;
    }
    if ( (v11 & 2) == 0 )
    {
      *(_DWORD *)(v2 + 48) &= ~1u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x36D91u);
      v63 = -1073741202;
      goto LABEL_13;
    }
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      v12 = *(_QWORD *)(v5 + 248);
      v13 = *(unsigned __int16 *)(v12 + 6);
      if ( v13 > 0x40 || (v13 & 1) != 0 )
        v13 = 0;
      v69 = v13;
      *(_QWORD *)&v80 = (unsigned __int16)v13;
      *((_QWORD *)&v80 + 1) = v12 + 32;
      v84 = v80;
      v83 = KeGetCurrentThread();
      v55 = LOWORD(P[0]) >> 1;
      v50 = (unsigned __int16)v13 >> 1;
      LODWORD(v49) = *(unsigned __int16 *)(v5 + 7936) >> 1;
      McTemplateU0ppwwwd_EtwWriteTransfer(v50, v55, v83, v5, v49, *(_QWORD *)(v5 + 7944), v50, v12 + 32, v55, P[1], v11);
    }
    *(_DWORD *)(v2 + 48) &= ~1u;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_12:
      v63 = -1073741790;
LABEL_13:
      v9 = v58;
      goto LABEL_148;
    }
    v8 = 224648;
LABEL_11:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v8);
    goto LABEL_12;
  }
  v14 = v10 | 1;
  v15 = *(_DWORD *)(a1 + 4);
  if ( (v15 & 0x10000) == 0 )
  {
    *(_DWORD *)(a1 + 4) = v15 | 0x10000;
    v14 |= 0x20u;
  }
  v16 = NtfsTryOpenFcb(a1, (LARGE_INTEGER)v5, 13, &v59, *(_QWORD *)v2);
  v63 = v16;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( v16 < 0 )
  {
    if ( !v59 )
      *(_DWORD *)(v2 + 48) &= ~1u;
    v18 = v63;
    if ( NtfsStatusDebugFlags
      && v63 < 0xFFFFFFED
      && v63 != -1073741802
      && v63 != -1073741807
      && v63 + 2147483643 > 1
      && v63 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v63, 0x36DB1u);
    }
    NtfsRaiseStatusInternal(a1, v18, 0, 0, 224689LL);
  }
  v19 = v14 | 0x12;
  v58 = v19;
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10) != 0 )
  {
    v51 = (v19 >> 6) & 1;
    McTemplateU0pppid_EtwWriteTransfer(v59, v51, v5, a1, v59, *(_QWORD *)(v59 + 8), v51);
  }
  v20 = v59;
  if ( (*(_DWORD *)(v59 + 4) & 1) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x36DC7u);
    v63 = -1073741533;
    goto LABEL_13;
  }
  v21 = (v19 & 0x40) != 0;
  if ( (v19 & 0x40) != 0 )
  {
    if ( (*(_DWORD *)(v2 + 48) & 1) == 0 && (*(_DWORD *)(v59 + 16) & 4) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10) != 0 )
      {
        McTemplateU0pppi_EtwWriteTransfer(v17.QuadPart, &attrsup_c28119, v5, a1, v59, *(_QWORD *)(v59 + 8));
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00001AB, 0x36DDDu);
      v63 = -1073741397;
      goto LABEL_13;
    }
    if ( (*(_DWORD *)(v59 + 16) & 4) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 260));
      _InterlockedIncrement((volatile signed __int32 *)(v59 + 24));
      *(_DWORD *)(v59 + 16) |= 4u;
      *(_DWORD *)(v59 + 16) &= ~8u;
      *(_DWORD *)(v2 + 48) |= 1u;
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10) != 0 )
      {
        McTemplateU0pppi_EtwWriteTransfer(v59, &attrsup_c28144, v5, a1, v59, *(_QWORD *)(v59 + 8));
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x800000) != 0 )
        McTemplateK0jqzr1x_EtwWriteTransfer(
          *(_QWORD *)(v59 + 8),
          &FILE_METADATA_OPTIMIZATION_START,
          v85,
          v5 + 7856,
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
    if ( (*(_DWORD *)(*(_QWORD *)(v59 + 96) + 4488LL) & 0x10) != 0 )
    {
      NtfsFixupQuota(a1, v59);
      v20 = v59;
    }
  }
  v22 = v19 & 0xFB;
  v23 = (_DWORD *)(v20 + 8);
  if ( v21 )
  {
    LODWORD(v54) = 0;
    v9 = v22 | (4 * (NtfsLookupInFileRecord(a1, v20, v23, 0, 0LL, 0LL, 0, 0LL, v54, (__int64)v75) & 1));
    v58 = v9;
    if ( v75[5] && *(_BYTE *)(v75[6] + 8) == 1 )
      *(_QWORD *)(v2 + 64) = *(_QWORD *)(v75[6] + 56);
  }
  else
  {
    LODWORD(v54) = 0;
    v9 = v22 | (4
              * (NtfsLookupInFileRecord(
                   a1,
                   v20,
                   v23,
                   *(_DWORD *)(v2 + 8),
                   (PCUNICODE_STRING)(v2 + 16),
                   v2 + 32,
                   0,
                   0LL,
                   v54,
                   (__int64)v75) & 1));
    v58 = v9;
  }
  if ( (v9 & 4) != 0 && v75[5] && *(_BYTE *)(v75[6] + 8) == 1 )
  {
    if ( (v9 & 0x40) == 0 )
    {
      v24 = *(_DWORD *)(v2 + 40);
      v25 = LODWORD(v75[4]) - LODWORD(v75[7]) - v24;
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10) != 0 )
      {
        v57 = LODWORD(v75[4]) - LODWORD(v75[7]) - v24;
        LODWORD(Size) = *(unsigned __int16 *)(v2 + 16) >> 1;
        LODWORD(v52) = *(_DWORD *)(v2 + 8);
        McTemplateU0pppidwiddidd_EtwWriteTransfer(
          (unsigned int)Size,
          *(_QWORD *)(v2 + 32),
          v5,
          a1,
          v59,
          *(_QWORD *)(v59 + 8),
          v52,
          Size,
          *(_QWORD *)(v2 + 24),
          *(_QWORD *)(v2 + 32),
          *(_DWORD *)(v2 + 40),
          LODWORD(v75[4]) - LODWORD(v75[7]),
          *(_QWORD *)(v75[6] + 56),
          v57,
          v57);
      }
      *(_DWORD *)(v2 + 44) = v25;
      if ( v25 < 0 )
        *(_DWORD *)(v2 + 44) = 0;
      *(_QWORD *)(v2 + 32) = *(_QWORD *)(v75[4] + 8);
    }
    while ( (v9 & 4) != 0 )
    {
      v26 = v75[0];
      v77 = v75[0];
      if ( *(_BYTE *)(v75[0] + 8) && *(_DWORD *)v75[0] != 32 )
      {
        v81.Buffer = (PWCH)(v75[0] + *(unsigned __int16 *)(v75[0] + 10));
        v81.MaximumLength = 2 * *(unsigned __int8 *)(v75[0] + 9);
        v81.Length = v81.MaximumLength;
        v9 = v9 & 0x7F | (*(_QWORD *)(v59 + 112) == 0LL ? 0x80 : 0);
        v58 = v9;
        v27 = NtfsCreateScb(a1, v59, *(_DWORD *)v75[0], &v81, 0, 0LL, 0LL);
        v78 = v27;
        v28 = *(struct _ERESOURCE **)(v59 + 112);
        if ( v28 && !ExIsResourceAcquiredExclusiveLite(v28) && !NtfsAcquirePagingResourceExclusive(a1, v59, 0) )
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 224909LL);
        if ( (*((_DWORD *)v27 + 48) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1, (__int64)v27, v26);
        if ( (__int64)(*((_QWORD *)v27 + 3) + *(unsigned int *)(v5 + 480)) >> *(_BYTE *)(v5 + 488) > 1 )
        {
          NtfsPreloadAllocationInternal(a1, (__int64)v27, 0, *(_QWORD *)(v2 + 32), 0x7FFFFFFFFFFFFFFFLL, 0LL);
          v29 = 0;
          v66 = 0;
          do
          {
            v30 = NtfsMergeFileRecords2(a1);
            v73 = v30;
            v66 = ++v29;
            if ( v29 >= dword_1C00A45D4 )
            {
              NtfsUpdateAttributeListLastCompactedSize(a1, v59, v75, *(unsigned int *)(v2 + 44));
              NtfsCheckpointCurrentTransaction(a1);
              v29 = 0;
              v66 = 0;
              v31 = v75[0];
              v77 = v75[0];
              if ( v75[4] >= (unsigned __int64)v75[8] )
                break;
              if ( *(_BYTE *)(v75[0] + 8) == 1 )
                *(_QWORD *)(v2 + 32) = *(_QWORD *)(v75[0] + 16);
              else
                *(_QWORD *)(v2 + 32) = 0LL;
              *(_DWORD *)(v2 + 40) = LODWORD(v75[4]) - LODWORD(v75[7]);
              *(_DWORD *)(v2 + 8) = *(_DWORD *)v31;
              v32 = 2 * *(unsigned __int8 *)(v31 + 9);
              v64 = v32;
              if ( *(_WORD *)(v2 + 18) >= v32 )
              {
                *(_WORD *)(v2 + 16) = v32;
              }
              else
              {
                v33 = *(void **)(v2 + 24);
                if ( v33 )
                {
                  ExFreePoolWithTag(v33, 0);
                  *(_QWORD *)(v2 + 24) = 0LL;
                  v32 = v64;
                }
                v34 = v32 + 7;
                *(_QWORD *)(v2 + 24) = ExAllocatePoolWithTag(
                                         (POOL_TYPE)(PoolType | 0x10),
                                         (v32 + 7) & 0xFFFFFFF8,
                                         0x4146744Eu);
                *(_WORD *)(v2 + 18) = v34 & 0xFFF8;
                v32 = v64;
                *(_WORD *)(v2 + 16) = v64;
                v29 = v66;
              }
              memmove(*(void **)(v2 + 24), (const void *)(v31 + *(unsigned __int16 *)(v31 + 10)), v32);
              if ( *(_QWORD *)(v59 + 112) && NtfsHasPagingResourceWaiters(v59) || NtfsHasResourceWaiters(v59) )
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 225037LL);
              LOBYTE(v30) = v73;
            }
          }
          while ( (v30 & 1) == 0 );
          if ( v29 )
          {
            updated = NtfsUpdateAttributeListLastCompactedSize(a1, v59, v75, *(unsigned int *)(v2 + 44));
            NtfsCheckpointCurrentTransaction(a1);
            v66 = 0;
            v35 = v75[0];
            v77 = v75[0];
            if ( v75[4] >= (unsigned __int64)v75[8] )
              break;
            if ( *(_BYTE *)(v75[0] + 8) == 1 )
              *(_QWORD *)(v2 + 32) = *(_QWORD *)(v75[0] + 16);
            else
              *(_QWORD *)(v2 + 32) = 0LL;
            *(_DWORD *)(v2 + 40) = LODWORD(v75[4]) - LODWORD(v75[7]);
            *(_DWORD *)(v2 + 8) = *(_DWORD *)v35;
            v36 = 2 * *(unsigned __int8 *)(v35 + 9);
            v64 = v36;
            if ( *(_WORD *)(v2 + 18) < v36 )
            {
              v37 = *(void **)(v2 + 24);
              if ( v37 )
              {
                ExFreePoolWithTag(v37, 0);
                *(_QWORD *)(v2 + 24) = 0LL;
              }
              v38 = v36 + 7;
              *(_QWORD *)(v2 + 24) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v38 & 0xFFFFFFF8, 0x4146744Eu);
              *(_WORD *)(v2 + 18) = v38 & 0xFFF8;
              v36 = v64;
            }
            *(_WORD *)(v2 + 16) = v36;
            memmove(*(void **)(v2 + 24), (const void *)(v35 + *(unsigned __int16 *)(v35 + 10)), v36);
            if ( *(_QWORD *)(v59 + 112) && NtfsHasPagingResourceWaiters(v59) || NtfsHasResourceWaiters(v59) )
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 225143LL);
          }
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10) != 0 )
          {
            McTemplateU0pppip_EtwWriteTransfer(v59, (__int64)v78, v5, a1, v59, *(_QWORD *)(v59 + 8), v78);
          }
        }
      }
      if ( v75[4] < (unsigned __int64)v75[8]
        && (v75[5]
          ? (LODWORD(Size) = 0, v39 = NtfsLookupExternalAttribute(a1, v59, 0, 0LL, 0LL, 0, 0LL, Size, (__int64)v75))
          : (LODWORD(v56) = 0, v39 = NtfsLookupInFileRecord(a1, v59, 0LL, 0, 0LL, 0LL, 0, 0LL, v56, (__int64)v75)),
            v39) )
      {
        v40 = 4;
      }
      else
      {
        v40 = 0;
      }
      v9 = v40 | v9 & 0xFB;
      v58 = v9;
    }
    NtfsUpdateAttributeListLastCompactedSize(a1, v59, v75, *(unsigned int *)(v2 + 44));
    NtfsCommitCurrentTransaction(a1);
    NtfsFreeSnapshotsForFcb(a1, v59);
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10) != 0 )
    {
      McTemplateU0pppi_EtwWriteTransfer(v59, &attrsup_c28560, v5, a1, v59, *(_QWORD *)(v59 + 8));
    }
  }
LABEL_148:
  v41 = v59;
  if ( v59 )
  {
    if ( (*(_DWORD *)(v2 + 48) & 1) != 0 && (*(_DWORD *)(v59 + 16) & 4) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v59 + 24));
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 260));
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10) != 0 )
      {
        McTemplateU0pppi_EtwWriteTransfer(v59, &attrsup_c28687, v5, a1, v59, *(_QWORD *)(v59 + 8));
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x800000) != 0 )
        McTemplateK0jqzr1x_EtwWriteTransfer(
          *(_QWORD *)(v59 + 8),
          &FILE_METADATA_OPTIMIZATION_COMPLETED,
          v85,
          v5 + 7856,
          LOWORD(P[0]) >> 1,
          (__int64)P[1],
          *(_QWORD *)(v59 + 8));
      v41 = v59;
      v72 = *(_QWORD *)(v59 + 168);
      v67 = *(_DWORD *)(v59 + 176);
      v61 = 1;
      v9 = v58;
    }
    if ( (v9 & 0x10) != 0 )
    {
      ExAcquirePushLockSharedEx(v5 + 656, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v59 + 28));
      ExReleasePushLockEx(v5 + 656, 0LL);
      v9 = v58 & 0xEF;
      v41 = v59;
    }
    if ( (*(_DWORD *)(v41 + 4) & 0x100) == 0 )
    {
      if ( (v9 & 1) != 0 )
      {
        NtfsCleanupAttributeContext(v41, v75);
        v9 &= ~1u;
        v41 = v59;
      }
      NtfsTeardownStructures(a1, v41, 0LL, 0, &v60);
      v41 = v59;
    }
    if ( v60 || (v9 & 2) == 0 )
    {
      v45 = KeQueryPerformanceCounter(0LL);
    }
    else
    {
      if ( *(_QWORD *)(v41 + 112) )
      {
        if ( a1 && *(_DWORD *)(a1 + 24) )
        {
          for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
          {
            v43 = *(_QWORD *)(a1 + 8 * i + 40);
            if ( !v43 || v43 == v41 )
            {
              *(_QWORD *)(a1 + 8 * i + 40) = v41;
              break;
            }
          }
        }
        else
        {
          if ( *(_WORD *)v41 != 1794 )
            v41 = *(_QWORD *)(v41 + 176);
          ExReleaseResourceLite(*(PERESOURCE *)(v41 + 112));
          v41 = v59;
          if ( a1 )
          {
            for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
            {
              if ( *(_QWORD *)(a1 + 8 * j + 40) == v41 )
                *(_QWORD *)(a1 + 8 * j + 40) = 0LL;
            }
          }
        }
      }
      if ( (*(_DWORD *)(v2 + 48) & 1) != 0 )
      {
        v44 = *(_DWORD *)(v41 + 16);
        if ( (v44 & 4) != 0 )
        {
          *(_DWORD *)(v41 + 16) = v44 & 0xFFFFFFFB;
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10) != 0 )
          {
            McTemplateU0pppi_EtwWriteTransfer(v59, &attrsup_c28746, v5, a1, v59, *(_QWORD *)(v59 + 8));
          }
        }
      }
      v45 = KeQueryPerformanceCounter(0LL);
      NtfsReleaseFcbEx(a1, v59, 0);
    }
    v47 = v45.QuadPart - PerformanceCounter.QuadPart;
    *(_QWORD *)(v2 + 56) += v47;
    if ( v61 && NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryCompactFrs(
        a1 + 112,
        v5,
        v63,
        v72,
        v67,
        *(_QWORD *)(v2 + 64),
        updated,
        (unsigned __int64)(1000LL * *(_QWORD *)(v2 + 56)) / NtfsPerformanceFrequency.QuadPart);
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10) != 0 )
    {
      McTemplateU0pppi_EtwWriteTransfer(
        v41,
        &attrsup_c28825,
        v5,
        a1,
        1000 * v47 / NtfsPerformanceFrequency.QuadPart,
        (unsigned __int64)(1000LL * *(_QWORD *)(v2 + 56)) / NtfsPerformanceFrequency.QuadPart);
    }
  }
  if ( (v9 & 0x20) != 0 )
    *(_DWORD *)(a1 + 4) &= ~0x10000u;
  if ( (v9 & 8) != 0 )
    NtfsReleaseVcb(v41, v5);
  if ( (v9 & 1) != 0 )
    NtfsCleanupAttributeContext(v41, v75);
  *(_DWORD *)(a1 + 16) &= ~0x2000000u;
  if ( v62[0] )
    ExFreePoolWithTag(P[1], 0);
  return v63;
}
