/*
 * XREFs of TxfFsctlQueryRmInformation @ 0x1C017B430
 * Callers:
 *     TxfFsctl @ 0x1C0179C68 (TxfFsctl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireSharedVcbMounted @ 0x1C00304EC (NtfsAcquireSharedVcbMounted.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     TxfReadRmRootFlags @ 0x1C0191298 (TxfReadRmRootFlags.c)
 */

__int64 __fastcall TxfFsctlQueryRmInformation(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4, _DWORD *a5)
{
  _DWORD *v9; // r12
  __int64 v10; // r15
  __int64 v11; // r8
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  __int64 v15; // rcx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // eax
  struct _CLFS_MGMT_POLICY *PoolWithTag; // rdi
  NTSTATUS Policy; // eax
  ULONG Containers; // ecx
  struct _CLFS_MGMT_POLICY *v23; // rdi
  NTSTATUS v24; // eax
  ULONG v25; // ecx
  struct _CLFS_MGMT_POLICY *v26; // rdi
  NTSTATUS v27; // ecx
  struct _CLFS_MGMT_POLICY *v28; // rdi
  NTSTATUS v29; // eax
  ULONG v30; // eax
  __int64 v31; // rdx
  __int64 i; // rcx
  NTSTATUS v33; // eax
  unsigned int v34; // esi
  unsigned int *v35; // r12
  unsigned int v36; // edx
  void *v37; // rdi
  unsigned __int64 v38; // rbx
  unsigned int v39; // r8d
  unsigned int v40; // r8d
  NTSTATUS v42; // [rsp+30h] [rbp-128h]
  NTSTATUS LogFileInformation; // [rsp+30h] [rbp-128h]
  unsigned int v44; // [rsp+30h] [rbp-128h]
  unsigned int v45; // [rsp+30h] [rbp-128h]
  unsigned int v46; // [rsp+30h] [rbp-128h]
  unsigned int v47; // [rsp+30h] [rbp-128h]
  size_t Size; // [rsp+34h] [rbp-124h] BYREF
  _DWORD *v49; // [rsp+40h] [rbp-118h]
  PVOID P; // [rsp+48h] [rbp-110h]
  int v51; // [rsp+50h] [rbp-108h]
  int v52; // [rsp+54h] [rbp-104h]
  PVOID v53; // [rsp+58h] [rbp-100h]
  __int64 v54; // [rsp+60h] [rbp-F8h] BYREF
  ULONG pcbInfoBuffer; // [rsp+68h] [rbp-F0h] BYREF
  unsigned int v56; // [rsp+6Ch] [rbp-ECh]
  __int64 v57; // [rsp+70h] [rbp-E8h]
  __int64 v58; // [rsp+78h] [rbp-E0h]
  __int64 TransactionManagerInformation; // [rsp+80h] [rbp-D8h] BYREF
  CLFS_INFORMATION pinfoBuffer; // [rsp+90h] [rbp-C8h] BYREF

  v56 = a3;
  v9 = a5;
  v49 = a5;
  v10 = *(_QWORD *)(a2 + 312);
  v57 = v10;
  memset(&pinfoBuffer, 0, sizeof(pinfoBuffer));
  pcbInfoBuffer = 120;
  LODWORD(v54) = 0;
  P = 0LL;
  Size = 0LL;
  v53 = 0LL;
  TransactionManagerInformation = 0LL;
  v51 = 0;
  v52 = 0;
  if ( a4 && a3 >= 0xB0 )
  {
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v10 + 24) + 912LL), 1u);
    if ( !*(_QWORD *)(v10 + 496) )
    {
      v34 = -1072103419;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x290774u);
      goto LABEL_127;
    }
    memset(a4, 0, a3);
    v12 = *(_DWORD *)(v10 + 132);
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          if ( v14 == 1 )
            a4[19] = 3;
        }
        else
        {
          a4[19] = 2;
        }
      }
      else
      {
        a4[19] = 1;
      }
    }
    else
    {
      a4[19] = 0;
    }
    NtfsAcquireSharedVcbMounted(a1, *(_QWORD *)(a2 + 96), v11);
    NtfsAcquireSharedFcb(a1, a2, 0LL, 0);
    TxfReadRmRootFlags(a1, a2, &v54);
    NtfsReleaseFcbEx(a1, a2, 0);
    NtfsReleaseVcb(v15, *(_QWORD *)(a2 + 96));
    v16 = a4[17];
    if ( (v54 & 0x200000) != 0 )
      v17 = v16 | 0x4000;
    else
      v17 = v16 | 0x8000;
    a4[17] = v17;
    if ( (*(_DWORD *)(v10 + 128) & 0x40000) != 0 )
      v18 = v17 | 0x20000;
    else
      v18 = v17 | 0x10000;
    a4[17] = v18;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v42 = ClfsFlushBuffers(*(PVOID *)(v10 + 512));
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( v42 < 0 )
    {
      v34 = v42;
      if ( !NtfsStatusDebugFlags
        || (unsigned int)v42 >= 0xFFFFFFED
        || v42 == -1073741802
        || v42 == -1073741807
        || (unsigned int)(v42 + 2147483643) <= 1
        || v42 == -1073741608 )
      {
        goto LABEL_127;
      }
      v39 = 2688980;
    }
    else
    {
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      LogFileInformation = ClfsGetLogFileInformation(*(PLOG_FILE_OBJECT *)(v10 + 496), &pinfoBuffer, &pcbInfoBuffer);
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( LogFileInformation >= 0 )
      {
        ExAcquireFastMutex(*(PFAST_MUTEX *)(v10 + 472));
        *((_QWORD *)a4 + 2) = _InterlockedCompareExchange64(
                                (volatile signed __int64 *)(v10 + 464),
                                NtfsLarge0.QuadPart,
                                NtfsLarge0.QuadPart);
        ExReleaseFastMutex(*(PFAST_MUTEX *)(v10 + 472));
        *((_QWORD *)a4 + 3) = pinfoBuffer.MinArchiveTailLsn.ullOffset;
        *((_QWORD *)a4 + 1) = pinfoBuffer.BaseLsn.ullOffset;
        if ( v10 == *(_QWORD *)(*(_QWORD *)(v10 + 16) + 6312LL) )
          v19 = 0;
        else
          v19 = *(_DWORD *)(v10 + 128) & 0x10;
        if ( v19 )
          *((_WORD *)a4 + 36) = 2;
        else
          *((_WORD *)a4 + 36) = 1;
        a4[12] = pinfoBuffer.TotalContainers;
        LODWORD(Size) = 24;
        PoolWithTag = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                                    (POOL_TYPE)(PoolType | 0x10),
                                                    0x18uLL,
                                                    0x3066744Eu);
        P = PoolWithTag;
        memset(PoolWithTag, 0, sizeof(struct _CLFS_MGMT_POLICY));
        Policy = ClfsMgmtQueryPolicy(
                   *(PLOG_FILE_OBJECT *)(v10 + 496),
                   ClfsMgmtPolicyMaximumSize,
                   PoolWithTag,
                   (PULONG)&Size);
        v44 = Policy;
        if ( Policy == -1073741789 )
        {
          ExFreePoolWithTag(PoolWithTag, 0);
          PoolWithTag = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                                      (POOL_TYPE)(PoolType | 0x10),
                                                      (unsigned int)Size,
                                                      0x3066744Eu);
          P = PoolWithTag;
          memset(PoolWithTag, 0, (unsigned int)Size);
          Policy = ClfsMgmtQueryPolicy(
                     *(PLOG_FILE_OBJECT *)(v10 + 496),
                     ClfsMgmtPolicyMaximumSize,
                     PoolWithTag,
                     (PULONG)&Size);
          v44 = Policy;
        }
        if ( Policy < 0 )
        {
          if ( Policy == -1072037867 )
          {
            a4[17] |= 0x80u;
            a4[13] = 0;
            Policy = 0;
            v44 = 0;
          }
        }
        else
        {
          Containers = PoolWithTag->PolicyParameters.MaximumSize.Containers;
          if ( Containers == -1 )
          {
            a4[17] |= 0x80u;
            a4[13] = 0;
          }
          else
          {
            a4[13] = Containers;
          }
        }
        if ( Policy < 0 )
        {
          v34 = v44;
          if ( !NtfsStatusDebugFlags
            || v44 >= 0xFFFFFFED
            || v44 == -1073741802
            || v44 == -1073741807
            || v44 + 2147483643 <= 1
            || v44 == -1073741608 )
          {
            goto LABEL_55;
          }
          v40 = 2689087;
        }
        else
        {
          ExFreePoolWithTag(PoolWithTag, 0);
          P = 0LL;
          LODWORD(Size) = 24;
          v23 = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x18uLL, 0x3066744Eu);
          P = v23;
          memset(v23, 0, (unsigned int)Size);
          v24 = ClfsMgmtQueryPolicy(*(PLOG_FILE_OBJECT *)(v10 + 496), ClfsMgmtPolicyMinimumSize, v23, (PULONG)&Size);
          v45 = v24;
          if ( v24 == -1073741789 )
          {
            ExFreePoolWithTag(v23, 0);
            v23 = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                                (POOL_TYPE)(PoolType | 0x10),
                                                (unsigned int)Size,
                                                0x3066744Eu);
            P = v23;
            memset(v23, 0, (unsigned int)Size);
            v24 = ClfsMgmtQueryPolicy(*(PLOG_FILE_OBJECT *)(v10 + 496), ClfsMgmtPolicyMinimumSize, v23, (PULONG)&Size);
            v45 = v24;
          }
          if ( v24 < 0 )
          {
            if ( v24 == -1072037867 )
            {
              a4[17] |= 0x100u;
              a4[14] = 0;
              v24 = 0;
              v45 = 0;
            }
          }
          else
          {
            v25 = v23->PolicyParameters.MaximumSize.Containers;
            if ( v25 == -1 )
            {
              a4[17] |= 0x100u;
              a4[14] = 0;
            }
            else
            {
              a4[14] = v25;
            }
          }
          if ( v24 < 0 )
          {
            v34 = v45;
            if ( !NtfsStatusDebugFlags
              || v45 >= 0xFFFFFFED
              || v45 == -1073741802
              || v45 == -1073741807
              || v45 + 2147483643 <= 1
              || v45 == -1073741608 )
            {
              goto LABEL_55;
            }
            v40 = 2689147;
          }
          else
          {
            ExFreePoolWithTag(v23, 0);
            P = 0LL;
            LODWORD(Size) = 24;
            v26 = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x18uLL, 0x3066744Eu);
            P = v26;
            memset(v26, 0, (unsigned int)Size);
            v27 = ClfsMgmtQueryPolicy(*(PLOG_FILE_OBJECT *)(v10 + 496), ClfsMgmtPolicyAutoShrink, v26, (PULONG)&Size);
            v46 = v27;
            if ( v27 == -1073741789 )
            {
              ExFreePoolWithTag(v26, 0);
              v26 = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                                  (POOL_TYPE)(PoolType | 0x10),
                                                  (unsigned int)Size,
                                                  0x3066744Eu);
              P = v26;
              memset(v26, 0, (unsigned int)Size);
              v27 = ClfsMgmtQueryPolicy(*(PLOG_FILE_OBJECT *)(v10 + 496), ClfsMgmtPolicyAutoShrink, v26, (PULONG)&Size);
              v46 = v27;
            }
            if ( v27 >= 0 )
            {
              a4[16] = v26->PolicyParameters.MaximumSize.Containers;
            }
            else if ( v27 == -1072037867 )
            {
              a4[16] = 0;
              v27 = 0;
              v46 = 0;
            }
            if ( v27 < 0 )
            {
              v34 = v46;
              if ( !NtfsStatusDebugFlags
                || v46 >= 0xFFFFFFED
                || v46 == -1073741802
                || v46 == -1073741807
                || v46 + 2147483643 <= 1
                || v46 == -1073741608 )
              {
                goto LABEL_55;
              }
              v40 = 2689198;
            }
            else
            {
              ExFreePoolWithTag(v26, 0);
              P = 0LL;
              *((_QWORD *)a4 + 4) = pinfoBuffer.TotalAvailable / pinfoBuffer.TotalContainers;
              LODWORD(Size) = 24;
              v28 = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                                  (POOL_TYPE)(PoolType | 0x10),
                                                  0x18uLL,
                                                  0x3066744Eu);
              P = v28;
              memset(v28, 0, (unsigned int)Size);
              v29 = ClfsMgmtQueryPolicy(*(PLOG_FILE_OBJECT *)(v10 + 496), ClfsMgmtPolicyGrowthRate, v28, (PULONG)&Size);
              v47 = v29;
              if ( v29 == -1073741789 )
              {
                ExFreePoolWithTag(v28, 0);
                v28 = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                                    (POOL_TYPE)(PoolType | 0x10),
                                                    (unsigned int)Size,
                                                    0x3066744Eu);
                P = v28;
                memset(v28, 0, (unsigned int)Size);
                v29 = ClfsMgmtQueryPolicy(
                        *(PLOG_FILE_OBJECT *)(v10 + 496),
                        ClfsMgmtPolicyGrowthRate,
                        v28,
                        (PULONG)&Size);
                v47 = v29;
              }
              if ( v29 >= 0 )
              {
                v30 = v28->PolicyParameters.MaximumSize.Containers;
                if ( v30 )
                {
                  a4[15] = v30;
                  a4[17] |= 0x10u;
                }
                else
                {
                  a4[15] = v28->PolicyParameters.GrowthRate.RelativeGrowthPercentage;
                  a4[17] |= 0x20u;
                }
                ExFreePoolWithTag(v28, 0);
                P = 0LL;
                *((_QWORD *)a4 + 10) = pinfoBuffer.TotalAvailable;
                *((_QWORD *)a4 + 11) = pinfoBuffer.CurrentAvailable;
                *(_OWORD *)(a4 + 38) = *(_OWORD *)(v10 + 672);
                *((_QWORD *)a4 + 12) = (unsigned int)(*(_DWORD *)(v10 + 320) << 12);
                *((_QWORD *)a4 + 13) = (unsigned int)((*(_DWORD *)(v10 + 320) - *(_DWORD *)(v10 + 300)) << 12);
                *((_QWORD *)a4 + 14) = *(unsigned int *)(v10 + 236);
                *((_QWORD *)a4 + 17) = *(_QWORD *)(v10 + 256);
                *((_QWORD *)a4 + 15) = *(_QWORD *)(v10 + 264);
                *((_QWORD *)a4 + 16) = *(_QWORD *)(v10 + 272);
                ExAcquireResourceSharedLite(*(PERESOURCE *)(v10 + 160), 1u);
                v52 = 1;
                v31 = 0LL;
                v58 = 0LL;
                for ( i = *(_QWORD *)(v10 + 152); i; i = *(_QWORD *)(i + 104) )
                {
                  if ( *(_QWORD *)(i + 232)
                    && (*(_DWORD *)(i + 16) & 0x4000000) == 0
                    && (!v31 || *(_QWORD *)(i + 376) < *(_QWORD *)(v31 + 376)) )
                  {
                    v31 = i;
                    v58 = i;
                  }
                }
                if ( v31 )
                {
                  v54 = MEMORY[0xFFFFF78000000014];
                  *((_QWORD *)a4 + 18) = (MEMORY[0xFFFFF78000000014] - *(_QWORD *)(v58 + 376)) / 10000LL;
                }
                else
                {
                  *((_QWORD *)a4 + 18) = 0LL;
                }
                ExReleaseResourceLite(*(PERESOURCE *)(v10 + 160));
                v52 = 0;
                KeWaitForSingleObject(*(PVOID *)(v10 + 544), Executive, 0, 0, 0LL);
                v51 = 1;
                *((_QWORD *)a4 + 5) = *(_QWORD *)(v10 + 536);
                KeReleaseMutex(*(PRKMUTEX *)(v10 + 544), 0);
                v51 = 0;
                *a4 = 176;
                v33 = ZwQueryInformationTransactionManager(
                        *(HANDLE *)(v10 + 664),
                        TransactionManagerLogPathInformation,
                        &TransactionManagerInformation,
                        8u,
                        (PULONG)&Size + 1);
                v34 = -2147483643;
                if ( v33 >= 0 || v33 == -1073741789 || v33 == -2147483643 )
                {
                  v35 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), HIDWORD(Size), 0x3066744Eu);
                  v53 = v35;
                  if ( ZwQueryInformationTransactionManager(
                         *(HANDLE *)(v10 + 664),
                         TransactionManagerLogPathInformation,
                         v35,
                         HIDWORD(Size),
                         0LL) < 0
                    || (v36 = HIDWORD(Size), v56 < (unsigned __int64)HIDWORD(Size) + 178) )
                  {
                    a4[42] = 0;
                    *a4 = HIDWORD(Size) + 178;
                    HIDWORD(Size) = 0;
                    v35 = (unsigned int *)v53;
                  }
                  else
                  {
                    v37 = a4 + 44;
                    *a4 = HIDWORD(Size) + 176;
                    v34 = 0;
                    if ( *v35 < v36 )
                      v36 = *v35;
                    v38 = v36;
                    HIDWORD(Size) = v36;
                    memmove(v37, v35 + 1, v36);
                    *((_WORD *)v37 + (v38 >> 1)) = 0;
                    HIDWORD(Size) += 2;
                    a4[42] = 176;
                  }
                  ExFreePoolWithTag(v35, 0);
                  v53 = 0LL;
                }
                else
                {
                  HIDWORD(Size) = 0;
                  v34 = 0;
                }
                goto LABEL_55;
              }
              v34 = v47;
              if ( !NtfsStatusDebugFlags
                || v47 >= 0xFFFFFFED
                || v47 == -1073741802
                || v47 == -1073741807
                || v47 + 2147483643 <= 1
                || v47 == -1073741608 )
              {
LABEL_55:
                v9 = v49;
LABEL_127:
                if ( P )
                  ExFreePoolWithTag(P, 0);
                if ( v53 )
                  ExFreePoolWithTag(v53, 0);
                ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v10 + 24) + 912LL));
                *v9 = HIDWORD(Size) + 176;
                return v34;
              }
              v40 = 2689238;
            }
          }
        }
        NtfsStatusTraceAndDebugInternal(0LL, v34, v40);
        goto LABEL_55;
      }
      v34 = LogFileInformation;
      if ( !NtfsStatusDebugFlags
        || (unsigned int)LogFileInformation >= 0xFFFFFFED
        || LogFileInformation == -1073741802
        || LogFileInformation == -1073741807
        || (unsigned int)(LogFileInformation + 2147483643) <= 1
        || LogFileInformation == -1073741608 )
      {
        goto LABEL_127;
      }
      v39 = 2688998;
    }
    NtfsStatusTraceAndDebugInternal(0LL, v34, v39);
    goto LABEL_127;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x290760u);
  return 3221225507LL;
}
