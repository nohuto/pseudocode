/*
 * XREFs of NtfsConsolidateAllFileRecords
 * Callers:
 *     NtfsInitiateFileMetadataOptimization
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0jqzr1x_EtwWriteTransfer
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0pppd_EtwWriteTransfer
 *     McTemplateU0pppi_EtwWriteTransfer
 *     McTemplateU0pppid_EtwWriteTransfer
 *     McTemplateU0pppidwiddidd_EtwWriteTransfer
 *     McTemplateU0pppip_EtwWriteTransfer
 *     McTemplateU0ppwwwd_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquireSharedVcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCommitCurrentTransaction
 *     NtfsCreateScb
 *     NtfsFixupQuota
 *     NtfsFreeSnapshotsForFcb
 *     NtfsHasPagingResourceWaiters
 *     NtfsHasResourceWaiters
 *     NtfsIsFrsConsolidationAllowedOnFile
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsMergeFileRecords2
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsRepairGetVolumeId
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsTelemetryCompactFrs
 *     NtfsTelemetryGuard
 *     NtfsTryOpenFcb
 *     NtfsUpdateAttributeListLastCompactedSize
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateScbFromAttribute
 */

__int64 __fastcall NtfsConsolidateAllFileRecords(__int64 a1)
{
  _QWORD *v2; // r14
  __int64 v3; // rcx
  __int64 v4; // r13
  char v5; // di
  LPCGUID ActivityIdThread; // rax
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
  int *v23; // r8
  int v24; // r12d
  int v25; // edi
  unsigned int *v26; // rdi
  __int16 *v27; // r12
  _ERESOURCE *v28; // rcx
  unsigned int v29; // r12d
  int v30; // eax
  unsigned int *v31; // rdi
  unsigned int *v32; // rcx
  unsigned __int16 v33; // ax
  void *v34; // rcx
  __int16 v35; // di
  unsigned int *v36; // r12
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
  unsigned int v50; // ebx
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
  _QWORD *v69; // [rsp+148h] [rbp-158h]
  PVOID P[2]; // [rsp+150h] [rbp-150h] BYREF
  __int64 v71; // [rsp+160h] [rbp-140h]
  __int64 v72; // [rsp+168h] [rbp-138h]
  int v73; // [rsp+170h] [rbp-130h]
  LARGE_INTEGER PerformanceCounter; // [rsp+178h] [rbp-128h]
  unsigned int *v75[12]; // [rsp+188h] [rbp-118h] BYREF
  LARGE_INTEGER Interval; // [rsp+1E8h] [rbp-B8h] BYREF
  unsigned int *v77; // [rsp+1F0h] [rbp-B0h]
  __int16 *v78; // [rsp+1F8h] [rbp-A8h]
  __int64 v79; // [rsp+200h] [rbp-A0h]
  __int128 v80; // [rsp+208h] [rbp-98h]
  UNICODE_STRING v81; // [rsp+218h] [rbp-88h] BYREF
  unsigned int *v82; // [rsp+228h] [rbp-78h]
  __int128 v83; // [rsp+238h] [rbp-68h]
  struct _KTHREAD *CurrentThread; // [rsp+248h] [rbp-58h]
  struct _KTHREAD *v85; // [rsp+250h] [rbp-50h]
  const GUID *v86; // [rsp+258h] [rbp-48h]
  GUID v87; // [rsp+260h] [rbp-40h] BYREF

  v79 = a1;
  v2 = *(_QWORD **)(a1 + 472);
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
  ActivityIdThread = *(LPCGUID *)(a1 + 112);
  if ( ActivityIdThread || (ActivityIdThread = IoGetActivityIdThread()) != 0LL )
  {
    v87 = *ActivityIdThread;
    v86 = &v87;
  }
  else
  {
    v86 = 0LL;
  }
  v7 = *(_DWORD *)(a1 + 16);
  if ( !v4 )
  {
    if ( (v7 & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      CurrentThread = KeGetCurrentThread();
      McTemplateU0p_EtwWriteTransfer(v3, &attrsup_c27990, (__int64)CurrentThread);
    }
    *((_DWORD *)v2 + 12) &= ~1u;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x36D5Eu);
    }
    v63 = -1073741790;
    goto LABEL_12;
  }
  *(_DWORD *)(a1 + 16) = v7 | 0x2000000;
  if ( *((_DWORD *)v2 + 2) )
  {
    Interval.QuadPart = -(__int64)(unsigned int)dword_1C00A85B8;
    if ( dword_1C00A85B8 )
    {
      KeDelayExecutionThread(0, 0, &Interval);
    }
  }
  else
  {
    v5 = 64;
    if ( !NtfsIsFrsConsolidationAllowedOnFile((int *)v2) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000BB, 0x36D73u);
      }
      NtfsRaiseStatusInternal(a1, 0xC00000BB, 0LL, 0LL, 224627LL);
    }
  }
  NtfsRepairGetVolumeId(a1, v4, 1, (UNICODE_STRING *)P, &v62);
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
    v17 = NtfsTryOpenFcb(a1, v4, 13, &v59, *v2);
    v63 = v17;
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    if ( v17 < 0 )
    {
      if ( !v59 )
      {
        *((_DWORD *)v2 + 12) &= ~1u;
      }
      v50 = v63;
      if ( NtfsStatusDebugFlags
        && v63 < 0xFFFFFFED
        && v63 != -1073741802
        && v63 + 2147483643 > 1
        && v63 != -1073741807
        && v63 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v63, 0x36DCDu);
      }
      NtfsRaiseStatusInternal(a1, v50, 0LL, 0LL, 224717LL);
    }
    v19 = v15 | 0x12;
    v58 = v19;
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10) != 0 )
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
        if ( (v2[6] & 1) == 0 && (*(_DWORD *)(v59 + 16) & 4) != 0 )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10) != 0 )
          {
            McTemplateU0pppi_EtwWriteTransfer(v18.QuadPart, &attrsup_c28147, v4, a1, v59, *(_QWORD *)(v59 + 8));
          }
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00001AB, 0x36DF9u);
          }
          v63 = -1073741397;
          goto LABEL_12;
        }
        if ( (*(_DWORD *)(v59 + 16) & 4) == 0 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v4 + 260), 1u);
          _InterlockedAdd((volatile signed __int32 *)(v59 + 24), 1u);
          *(_DWORD *)(v59 + 16) |= 4u;
          *(_DWORD *)(v59 + 16) &= ~8u;
          *((_DWORD *)v2 + 12) |= 1u;
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10) != 0 )
          {
            McTemplateU0pppi_EtwWriteTransfer(v59, &attrsup_c28172, v4, a1, v59, *(_QWORD *)(v59 + 8));
          }
          if ( (Microsoft_Windows_NtfsEnableBits & 0x800000) != 0 )
          {
            McTemplateK0jqzr1x_EtwWriteTransfer(
              *(_QWORD *)(v59 + 8),
              &FILE_METADATA_OPTIMIZATION_START,
              v86,
              v4 + 7872,
              LOWORD(P[0]) >> 1,
              (__int64)P[1],
              *(_QWORD *)(v59 + 8));
          }
          v20 = v59;
        }
      }
      if ( (*(_DWORD *)(v20 + 4) & 8) == 0 )
      {
        NtfsUpdateFcbInfoFromDisk((_LIST_ENTRY *)a1, 1, 0, v20, 0LL, 0LL);
        v20 = v59;
        if ( (*(_DWORD *)(*(_QWORD *)(v59 + 96) + 4504LL) & 0x10) != 0 )
        {
          NtfsFixupQuota((_LIST_ENTRY *)a1, v59);
          v20 = v59;
        }
      }
      v22 = v19 & 0xFB;
      v23 = (int *)(v20 + 8);
      if ( v21 )
      {
        v8 = v22 | (4
                  * (NtfsLookupInFileRecord(
                       (_LIST_ENTRY *)a1,
                       v20,
                       v23,
                       0LL,
                       0LL,
                       0LL,
                       0,
                       0LL,
                       0,
                       (unsigned __int64)v75) & 1));
        v58 = v8;
        if ( v75[5] && *((_BYTE *)v75[6] + 8) == 1 )
        {
          v2[8] = *((_QWORD *)v75[6] + 7);
        }
      }
      else
      {
        v8 = v22 | (4
                  * (NtfsLookupInFileRecord(
                       (_LIST_ENTRY *)a1,
                       v20,
                       v23,
                       *((unsigned int *)v2 + 2),
                       (PCUNICODE_STRING)v2 + 1,
                       v2 + 4,
                       0,
                       0LL,
                       0,
                       (unsigned __int64)v75) & 1));
        v58 = v8;
      }
      if ( (v8 & 4) != 0 && v75[5] && *((_BYTE *)v75[6] + 8) == 1 )
      {
        if ( (v8 & 0x40) == 0 )
        {
          v24 = *((_DWORD *)v2 + 10);
          v25 = LODWORD(v75[4]) - LODWORD(v75[7]) - v24;
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10) != 0 )
          {
            v57 = LODWORD(v75[4]) - LODWORD(v75[7]) - v24;
            LODWORD(v55) = *((unsigned __int16 *)v2 + 8) >> 1;
            LODWORD(v54) = *((_DWORD *)v2 + 2);
            McTemplateU0pppidwiddidd_EtwWriteTransfer(
              (unsigned int)v55,
              v2[4],
              v4,
              a1,
              v59,
              *(_QWORD *)(v59 + 8),
              v54,
              v55,
              v2[3],
              v2[4],
              *((_DWORD *)v2 + 10),
              LODWORD(v75[4]) - LODWORD(v75[7]),
              *((_QWORD *)v75[6] + 7),
              v57,
              v57);
          }
          *((_DWORD *)v2 + 11) = v25;
          if ( v25 < 0 )
          {
            *((_DWORD *)v2 + 11) = 0;
          }
          v2[4] = *((_QWORD *)v75[4] + 1);
        }
        while ( (v8 & 4) != 0 )
        {
          v26 = v75[0];
          v77 = v75[0];
          if ( *((_BYTE *)v75[0] + 8) && *v75[0] != 32 )
          {
            v81.Buffer = (PWCH)((char *)v75[0] + *((unsigned __int16 *)v75[0] + 5));
            v81.MaximumLength = 2 * *((unsigned __int8 *)v75[0] + 9);
            v81.Length = v81.MaximumLength;
            v8 = v8 & 0x7F | (*(_QWORD *)(v59 + 112) == 0LL ? 0x80 : 0);
            v58 = v8;
            v27 = NtfsCreateScb(a1, v59, *v75[0], &v81, 0, 0LL, 0LL);
            v78 = v27;
            v28 = *(_ERESOURCE **)(v59 + 112);
            if ( v28 && !ExIsResourceAcquiredExclusiveLite(v28) && !NtfsAcquirePagingResourceExclusive(a1, v59, 0) )
            {
              NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 224937LL);
            }
            if ( (*((_DWORD *)v27 + 48) & 0x20) == 0 )
            {
              NtfsUpdateScbFromAttribute(a1, (__int64)v27, (__int64)v26);
            }
            if ( (__int64)(*((_QWORD *)v27 + 3) + *(unsigned int *)(v4 + 480)) >> *(_BYTE *)(v4 + 488) > 1 )
            {
              NtfsPreloadAllocationInternal(a1, (__int64)v27, 0, v2[4], 0x7FFFFFFFFFFFFFFFLL, 0LL);
              v29 = 0;
              v66 = 0;
              do
              {
                v30 = NtfsMergeFileRecords2(a1, (__int64)v78, 0xAu, (__int64)v75);
                v73 = v30;
                v66 = ++v29;
                v31 = (unsigned int *)v2 + 11;
                if ( v29 >= dword_1C00A85BC )
                {
                  v82 = (unsigned int *)v2 + 11;
                  NtfsUpdateAttributeListLastCompactedSize(a1, v59, v75, *v31);
                  NtfsCheckpointCurrentTransaction(a1);
                  v29 = 0;
                  v66 = 0;
                  v32 = v75[0];
                  *(unsigned int **)&v83 = v75[0];
                  v77 = v75[0];
                  if ( v75[4] >= v75[8] )
                  {
                    break;
                  }
                  if ( *((_BYTE *)v75[0] + 8) == 1 )
                  {
                    v2[4] = *((_QWORD *)v75[0] + 2);
                  }
                  else
                  {
                    v2[4] = 0LL;
                  }
                  *((_DWORD *)v2 + 10) = LODWORD(v75[4]) - LODWORD(v75[7]);
                  *((_DWORD *)v2 + 2) = *v32;
                  v33 = 2 * *((unsigned __int8 *)v32 + 9);
                  v64 = v33;
                  if ( *((_WORD *)v2 + 9) >= v33 )
                  {
                    *((_WORD *)v2 + 8) = v33;
                  }
                  else
                  {
                    v34 = (void *)v2[3];
                    if ( v34 )
                    {
                      ExFreePoolWithTag(v34, 0);
                      v2[3] = 0LL;
                      v33 = v64;
                    }
                    v35 = v33 + 7;
                    v2[3] = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (v33 + 7) & 0xFFFFFFF8, 'AFtN');
                    *((_WORD *)v2 + 9) = v35 & 0xFFF8;
                    v33 = v64;
                    *((_WORD *)v2 + 8) = v64;
                    v31 = v82;
                    v32 = (unsigned int *)v83;
                  }
                  memmove((void *)v2[3], (char *)v32 + *((unsigned __int16 *)v32 + 5), v33);
                  if ( *(_QWORD *)(v59 + 112) && NtfsHasPagingResourceWaiters(v59) || NtfsHasResourceWaiters(v59) )
                  {
                    NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 225065LL);
                  }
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
                {
                  goto LABEL_132;
                }
                if ( *((_BYTE *)v75[0] + 8) == 1 )
                {
                  v2[4] = *((_QWORD *)v75[0] + 2);
                }
                else
                {
                  v2[4] = 0LL;
                }
                *((_DWORD *)v2 + 10) = LODWORD(v75[4]) - LODWORD(v75[7]);
                *((_DWORD *)v2 + 2) = *v36;
                v37 = 2 * *((unsigned __int8 *)v36 + 9);
                v64 = v37;
                if ( *((_WORD *)v2 + 9) < v37 )
                {
                  v38 = (void *)v2[3];
                  if ( v38 )
                  {
                    ExFreePoolWithTag(v38, 0);
                    v2[3] = 0LL;
                  }
                  v39 = v37 + 7;
                  v2[3] = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v39 & 0xFFFFFFF8, 'AFtN');
                  *((_WORD *)v2 + 9) = v39 & 0xFFF8;
                  v37 = v64;
                }
                *((_WORD *)v2 + 8) = v37;
                memmove((void *)v2[3], (char *)v36 + *((unsigned __int16 *)v36 + 5), v37);
                if ( *(_QWORD *)(v59 + 112) && NtfsHasPagingResourceWaiters(v59) || NtfsHasResourceWaiters(v59) )
                {
                  NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 225171LL);
                }
              }
              if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10) != 0 )
              {
                McTemplateU0pppip_EtwWriteTransfer(v59, (__int64)v78, v4, a1, v59, *(_QWORD *)(v59 + 8), v78);
              }
            }
          }
          if ( v75[4] < v75[8]
            && (v75[5]
              ? (LODWORD(v55) = 0,
                 v40 = NtfsLookupExternalAttribute((_LIST_ENTRY *)a1, v59, 0, 0LL, 0LL, 0, 0LL, v55, v75))
              : (v40 = NtfsLookupInFileRecord(
                         (_LIST_ENTRY *)a1,
                         v59,
                         0LL,
                         0LL,
                         0LL,
                         0LL,
                         0,
                         0LL,
                         0,
                         (unsigned __int64)v75)),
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
        v31 = (unsigned int *)v2 + 11;
LABEL_132:
        NtfsUpdateAttributeListLastCompactedSize(a1, v59, v75, *v31);
        NtfsCommitCurrentTransaction(a1);
        NtfsFreeSnapshotsForFcb(a1, v59);
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10) != 0 )
        {
          McTemplateU0pppi_EtwWriteTransfer(v59, &attrsup_c28588, v4, a1, v59, *(_QWORD *)(v59 + 8));
        }
      }
      goto LABEL_136;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x36DE3u);
    }
    v63 = -1073741533;
LABEL_12:
    v8 = v58;
LABEL_136:
    v11 = 2LL;
    goto LABEL_137;
  }
  if ( (v10 & 0x20) != 0 )
  {
    *((_DWORD *)v2 + 12) &= ~1u;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x36D90u);
    }
    v63 = -1073741431;
    goto LABEL_12;
  }
  v11 = 2LL;
  if ( (v10 & 2) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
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
    *((_DWORD *)v2 + 12) &= ~1u;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x36DA4u);
    }
    v63 = -1073741790;
  }
  else
  {
    *((_DWORD *)v2 + 12) &= ~1u;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x36DADu);
    }
    v63 = -1073741202;
  }
  v8 = v58;
LABEL_137:
  v42 = v59;
  if ( v59 )
  {
    if ( (v2[6] & 1) != 0 && (*(_DWORD *)(v59 + 16) & 4) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v59 + 24));
      _InterlockedDecrement((volatile signed __int32 *)(v4 + 260));
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10) != 0 )
      {
        McTemplateU0pppi_EtwWriteTransfer(v59, &attrsup_c28715, v4, a1, v59, *(_QWORD *)(v59 + 8));
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x800000) != 0 )
      {
        McTemplateK0jqzr1x_EtwWriteTransfer(
          *(_QWORD *)(v59 + 8),
          &FILE_METADATA_OPTIMIZATION_COMPLETED,
          v86,
          v4 + 7872,
          LOWORD(P[0]) >> 1,
          (__int64)P[1],
          *(_QWORD *)(v59 + 8));
      }
      v42 = v59;
      v72 = *(_QWORD *)(v59 + 168);
      v65 = *(_DWORD *)(v59 + 176);
      v61 = 1;
      v8 = v58;
    }
    if ( (v8 & 0x10) != 0 )
    {
      ExAcquirePushLockSharedEx((PULONG_PTR)(v4 + 656), 0);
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
            {
              goto LABEL_171;
            }
          }
          *(_QWORD *)(a1 + 8 * v43 + 40) = v42;
        }
        else
        {
          if ( *(_WORD *)v42 != 1794 )
          {
            v42 = *(_QWORD *)(v42 + 176);
          }
          ExReleaseResourceLite(*(PERESOURCE *)(v42 + 112));
          v42 = v59;
          if ( a1 )
          {
            v45 = (_QWORD *)(a1 + 40);
            do
            {
              if ( *v45 == v42 )
              {
                *v45 = 0LL;
              }
              ++v45;
              --v11;
            }
            while ( v11 );
          }
        }
      }
LABEL_171:
      if ( (v2[6] & 1) != 0 )
      {
        v46 = *(_DWORD *)(v42 + 16);
        if ( (v46 & 4) != 0 )
        {
          *(_DWORD *)(v42 + 16) = v46 & 0xFFFFFFFB;
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10) != 0 )
          {
            McTemplateU0pppi_EtwWriteTransfer(v59, &attrsup_c28774, v4, a1, v59, *(_QWORD *)(v59 + 8));
          }
        }
      }
      v47 = KeQueryPerformanceCounter(0LL);
      NtfsReleaseFcbEx(a1, v59, 0);
    }
    v48 = v47.QuadPart - PerformanceCounter.QuadPart;
    v2[7] += v48;
    if ( v61 && NtfsTelemetryGuard(0x200u) )
    {
      NtfsTelemetryCompactFrs(
        a1 + 112,
        v4,
        v63,
        v72,
        v65,
        v2[8],
        updated,
        (unsigned __int64)(1000LL * v2[7]) / NtfsPerformanceFrequency.QuadPart);
    }
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10) != 0 )
    {
      McTemplateU0pppi_EtwWriteTransfer(
        v42,
        &attrsup_c28853,
        v4,
        a1,
        1000 * v48 / NtfsPerformanceFrequency.QuadPart,
        (unsigned __int64)(1000LL * v2[7]) / NtfsPerformanceFrequency.QuadPart);
    }
  }
  if ( (v8 & 0x20) != 0 )
  {
    *(_DWORD *)(a1 + 4) &= ~0x10000u;
  }
  if ( (v8 & 8) != 0 )
  {
    NtfsReleaseVcb(a1, v4);
  }
  if ( (v8 & 1) != 0 )
  {
    NtfsCleanupAttributeContext(v42, v75);
  }
  *(_DWORD *)(a1 + 16) &= ~0x2000000u;
  if ( v62 )
  {
    ExFreePoolWithTag(P[1], 0);
  }
  return v63;
}
