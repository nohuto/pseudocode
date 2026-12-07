/*
 * XREFs of TxfFsctlQueryRmInformation
 * Callers:
 *     TxfFsctl
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     NtfsAcquireSharedFcb
 *     NtfsAcquireSharedVcbMounted
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     TxfReadRmRootFlags
 */

__int64 __fastcall TxfFsctlQueryRmInformation(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4, _DWORD *a5)
{
  unsigned __int64 v6; // rsi
  _DWORD *v9; // r12
  __int64 v10; // r15
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // eax
  _CLFS_MGMT_POLICY *PoolWithTag; // rdi
  NTSTATUS Policy; // eax
  ULONG Containers; // ecx
  _CLFS_MGMT_POLICY *v21; // rdi
  NTSTATUS v22; // eax
  ULONG v23; // ecx
  _CLFS_MGMT_POLICY *v24; // rdi
  NTSTATUS v25; // ecx
  _CLFS_MGMT_POLICY *v26; // rdi
  NTSTATUS v27; // eax
  ULONG v28; // eax
  int v29; // eax
  __int64 v30; // rdx
  __int64 i; // rcx
  NTSTATUS v32; // eax
  unsigned int v33; // esi
  unsigned int *v34; // r12
  unsigned int v35; // ecx
  void *v36; // rdi
  unsigned __int64 v37; // rbx
  unsigned int v38; // r8d
  unsigned int v39; // r8d
  NTSTATUS v41; // [rsp+30h] [rbp-128h]
  NTSTATUS LogFileInformation; // [rsp+30h] [rbp-128h]
  unsigned int v43; // [rsp+30h] [rbp-128h]
  unsigned int v44; // [rsp+30h] [rbp-128h]
  unsigned int v45; // [rsp+30h] [rbp-128h]
  unsigned int v46; // [rsp+30h] [rbp-128h]
  size_t Size; // [rsp+34h] [rbp-124h] BYREF
  _DWORD *v48; // [rsp+40h] [rbp-118h]
  PVOID P; // [rsp+48h] [rbp-110h]
  int v50; // [rsp+50h] [rbp-108h]
  int v51; // [rsp+54h] [rbp-104h]
  PVOID v52; // [rsp+58h] [rbp-100h]
  __int64 v53; // [rsp+60h] [rbp-F8h] BYREF
  ULONG pcbInfoBuffer; // [rsp+68h] [rbp-F0h] BYREF
  __int64 v55; // [rsp+70h] [rbp-E8h]
  __int64 v56; // [rsp+78h] [rbp-E0h]
  unsigned __int64 v57; // [rsp+80h] [rbp-D8h]
  __int64 TransactionManagerInformation; // [rsp+88h] [rbp-D0h] BYREF
  CLFS_INFORMATION pinfoBuffer; // [rsp+90h] [rbp-C8h] BYREF

  v6 = a3;
  v9 = a5;
  v48 = a5;
  v10 = *(_QWORD *)(a2 + 320);
  v55 = v10;
  memset(&pinfoBuffer, 0, sizeof(pinfoBuffer));
  pcbInfoBuffer = 120;
  LODWORD(v53) = 0;
  P = 0LL;
  Size = 0LL;
  v52 = 0LL;
  TransactionManagerInformation = 0LL;
  v50 = 0;
  v51 = 0;
  if ( a4 && (unsigned int)v6 >= 0xB0 )
  {
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v10 + 24) + 912LL), 1u);
    if ( !*(_QWORD *)(v10 + 496) )
    {
      v33 = -1072103419;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x290774u);
      }
      goto LABEL_127;
    }
    v57 = v6;
    memset(a4, 0, (unsigned int)v6);
    v11 = *(_DWORD *)(v10 + 132);
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          if ( v13 == 1 )
          {
            a4[19] = 3;
          }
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
    NtfsAcquireSharedVcbMounted((_LIST_ENTRY *)a1, *(_QWORD *)(a2 + 96));
    NtfsAcquireSharedFcb(a1, a2, 0LL, 0);
    TxfReadRmRootFlags((_LIST_ENTRY *)a1, a2, &v53);
    NtfsReleaseFcbEx(a1, a2, 0);
    NtfsReleaseVcb(a1, *(_QWORD *)(a2 + 96));
    v14 = a4[17];
    if ( (v53 & 0x200000) != 0 )
    {
      v15 = v14 | 0x4000;
    }
    else
    {
      v15 = v14 | 0x8000;
    }
    a4[17] = v15;
    if ( (*(_DWORD *)(v10 + 128) & 0x40000) != 0 )
    {
      v16 = v15 | 0x20000;
    }
    else
    {
      v16 = v15 | 0x10000;
    }
    a4[17] = v16;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v41 = ClfsFlushBuffers(*(PVOID *)(v10 + 512));
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( v41 < 0 )
    {
      v33 = v41;
      if ( !NtfsStatusDebugFlags
        || (unsigned int)v41 >= 0xFFFFFFED
        || v41 == STATUS_MORE_PROCESSING_REQUIRED
        || v41 == STATUS_END_OF_FILE
        || (unsigned int)(v41 + 2147483643) <= 1
        || v41 == STATUS_CANT_WAIT )
      {
        goto LABEL_127;
      }
      v38 = 2688980;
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
        *((_QWORD *)a4 + 3) = pinfoBuffer.MinArchiveTailLsn.Internal;
        *((_QWORD *)a4 + 1) = pinfoBuffer.BaseLsn.Internal;
        if ( v10 == *(_QWORD *)(*(_QWORD *)(v10 + 16) + 6328LL) )
        {
          v17 = 0;
        }
        else
        {
          v17 = *(_DWORD *)(v10 + 128) & 0x10;
        }
        if ( v17 )
        {
          *((_WORD *)a4 + 36) = 2;
        }
        else
        {
          *((_WORD *)a4 + 36) = 1;
        }
        a4[12] = pinfoBuffer.TotalContainers;
        LODWORD(Size) = 24;
        PoolWithTag = (_CLFS_MGMT_POLICY *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x18uLL, '0ftN');
        P = PoolWithTag;
        memset(PoolWithTag, 0, sizeof(_CLFS_MGMT_POLICY));
        Policy = ClfsMgmtQueryPolicy(
                   *(PLOG_FILE_OBJECT *)(v10 + 496),
                   ClfsMgmtPolicyMaximumSize,
                   PoolWithTag,
                   (PULONG)&Size);
        v43 = Policy;
        if ( Policy == STATUS_BUFFER_TOO_SMALL )
        {
          ExFreePoolWithTag(PoolWithTag, 0);
          PoolWithTag = (_CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                               (POOL_TYPE)(PoolType | 0x10),
                                               (unsigned int)Size,
                                               '0ftN');
          P = PoolWithTag;
          memset(PoolWithTag, 0, (unsigned int)Size);
          Policy = ClfsMgmtQueryPolicy(
                     *(PLOG_FILE_OBJECT *)(v10 + 496),
                     ClfsMgmtPolicyMaximumSize,
                     PoolWithTag,
                     (PULONG)&Size);
          v43 = Policy;
        }
        if ( Policy < 0 )
        {
          if ( Policy == STATUS_LOG_POLICY_NOT_INSTALLED )
          {
            a4[17] |= 0x80u;
            a4[13] = 0;
            Policy = 0;
            v43 = 0;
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
          v33 = v43;
          if ( !NtfsStatusDebugFlags
            || v43 >= 0xFFFFFFED
            || v43 == -1073741802
            || v43 == -1073741807
            || v43 + 2147483643 <= 1
            || v43 == -1073741608 )
          {
            goto LABEL_55;
          }
          v39 = 2689087;
        }
        else
        {
          ExFreePoolWithTag(PoolWithTag, 0);
          P = 0LL;
          LODWORD(Size) = 24;
          v21 = (_CLFS_MGMT_POLICY *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x18uLL, '0ftN');
          P = v21;
          memset(v21, 0, (unsigned int)Size);
          v22 = ClfsMgmtQueryPolicy(*(PLOG_FILE_OBJECT *)(v10 + 496), ClfsMgmtPolicyMinimumSize, v21, (PULONG)&Size);
          v44 = v22;
          if ( v22 == STATUS_BUFFER_TOO_SMALL )
          {
            ExFreePoolWithTag(v21, 0);
            v21 = (_CLFS_MGMT_POLICY *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)Size, '0ftN');
            P = v21;
            memset(v21, 0, (unsigned int)Size);
            v22 = ClfsMgmtQueryPolicy(*(PLOG_FILE_OBJECT *)(v10 + 496), ClfsMgmtPolicyMinimumSize, v21, (PULONG)&Size);
            v44 = v22;
          }
          if ( v22 < 0 )
          {
            if ( v22 == STATUS_LOG_POLICY_NOT_INSTALLED )
            {
              a4[17] |= 0x100u;
              a4[14] = 0;
              v22 = 0;
              v44 = 0;
            }
          }
          else
          {
            v23 = v21->PolicyParameters.MaximumSize.Containers;
            if ( v23 == -1 )
            {
              a4[17] |= 0x100u;
              a4[14] = 0;
            }
            else
            {
              a4[14] = v23;
            }
          }
          if ( v22 < 0 )
          {
            v33 = v44;
            if ( !NtfsStatusDebugFlags
              || v44 >= 0xFFFFFFED
              || v44 == -1073741802
              || v44 == -1073741807
              || v44 + 2147483643 <= 1
              || v44 == -1073741608 )
            {
              goto LABEL_55;
            }
            v39 = 2689147;
          }
          else
          {
            ExFreePoolWithTag(v21, 0);
            P = 0LL;
            LODWORD(Size) = 24;
            v24 = (_CLFS_MGMT_POLICY *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x18uLL, '0ftN');
            P = v24;
            memset(v24, 0, (unsigned int)Size);
            v25 = ClfsMgmtQueryPolicy(*(PLOG_FILE_OBJECT *)(v10 + 496), ClfsMgmtPolicyAutoShrink, v24, (PULONG)&Size);
            v45 = v25;
            if ( v25 == STATUS_BUFFER_TOO_SMALL )
            {
              ExFreePoolWithTag(v24, 0);
              v24 = (_CLFS_MGMT_POLICY *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)Size, '0ftN');
              P = v24;
              memset(v24, 0, (unsigned int)Size);
              v25 = ClfsMgmtQueryPolicy(*(PLOG_FILE_OBJECT *)(v10 + 496), ClfsMgmtPolicyAutoShrink, v24, (PULONG)&Size);
              v45 = v25;
            }
            if ( v25 >= 0 )
            {
              a4[16] = v24->PolicyParameters.MaximumSize.Containers;
            }
            else if ( v25 == STATUS_LOG_POLICY_NOT_INSTALLED )
            {
              a4[16] = 0;
              v25 = 0;
              v45 = 0;
            }
            if ( v25 < 0 )
            {
              v33 = v45;
              if ( !NtfsStatusDebugFlags
                || v45 >= 0xFFFFFFED
                || v45 == -1073741802
                || v45 == -1073741807
                || v45 + 2147483643 <= 1
                || v45 == -1073741608 )
              {
                goto LABEL_55;
              }
              v39 = 2689198;
            }
            else
            {
              ExFreePoolWithTag(v24, 0);
              P = 0LL;
              *((_QWORD *)a4 + 4) = pinfoBuffer.TotalAvailable / pinfoBuffer.TotalContainers;
              LODWORD(Size) = 24;
              v26 = (_CLFS_MGMT_POLICY *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x18uLL, '0ftN');
              P = v26;
              memset(v26, 0, (unsigned int)Size);
              v27 = ClfsMgmtQueryPolicy(*(PLOG_FILE_OBJECT *)(v10 + 496), ClfsMgmtPolicyGrowthRate, v26, (PULONG)&Size);
              v46 = v27;
              if ( v27 == STATUS_BUFFER_TOO_SMALL )
              {
                ExFreePoolWithTag(v26, 0);
                v26 = (_CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                             (POOL_TYPE)(PoolType | 0x10),
                                             (unsigned int)Size,
                                             '0ftN');
                P = v26;
                memset(v26, 0, (unsigned int)Size);
                v27 = ClfsMgmtQueryPolicy(
                        *(PLOG_FILE_OBJECT *)(v10 + 496),
                        ClfsMgmtPolicyGrowthRate,
                        v26,
                        (PULONG)&Size);
                v46 = v27;
              }
              if ( v27 >= 0 )
              {
                v28 = v26->PolicyParameters.MaximumSize.Containers;
                if ( v28 )
                {
                  a4[15] = v28;
                  v29 = a4[17] | 0x10;
                }
                else
                {
                  a4[15] = v26->PolicyParameters.GrowthRate.RelativeGrowthPercentage;
                  v29 = a4[17] | 0x20;
                }
                a4[17] = v29;
                ExFreePoolWithTag(v26, 0);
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
                v51 = 1;
                v30 = 0LL;
                v56 = 0LL;
                for ( i = *(_QWORD *)(v10 + 152); i; i = *(_QWORD *)(i + 104) )
                {
                  if ( *(_QWORD *)(i + 232)
                    && (*(_DWORD *)(i + 16) & 0x4000000) == 0
                    && (!v30 || *(_QWORD *)(i + 376) < *(_QWORD *)(v30 + 376)) )
                  {
                    v30 = i;
                    v56 = i;
                  }
                }
                if ( v30 )
                {
                  v53 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                  *((_QWORD *)a4 + 18) = (*(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(v56 + 376))
                                       / 10000LL;
                }
                else
                {
                  *((_QWORD *)a4 + 18) = 0LL;
                }
                ExReleaseResourceLite(*(PERESOURCE *)(v10 + 160));
                v51 = 0;
                KeWaitForSingleObject(*(PVOID *)(v10 + 544), Executive, 0, 0, 0LL);
                v50 = 1;
                *((_QWORD *)a4 + 5) = *(_QWORD *)(v10 + 536);
                KeReleaseMutex(*(PRKMUTEX *)(v10 + 544), 0);
                v50 = 0;
                *a4 = 176;
                v32 = ZwQueryInformationTransactionManager(
                        *(HANDLE *)(v10 + 664),
                        TransactionManagerLogPathInformation,
                        &TransactionManagerInformation,
                        8u,
                        (PULONG)&Size + 1);
                v33 = -2147483643;
                if ( v32 >= 0 || v32 == STATUS_BUFFER_TOO_SMALL || v32 == STATUS_BUFFER_OVERFLOW )
                {
                  v34 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), HIDWORD(Size), '0ftN');
                  v52 = v34;
                  if ( ZwQueryInformationTransactionManager(
                         *(HANDLE *)(v10 + 664),
                         TransactionManagerLogPathInformation,
                         v34,
                         HIDWORD(Size),
                         0LL) < 0
                    || (v35 = HIDWORD(Size), v57 < (unsigned __int64)HIDWORD(Size) + 178) )
                  {
                    a4[42] = 0;
                    *a4 = HIDWORD(Size) + 178;
                    HIDWORD(Size) = 0;
                    v34 = (unsigned int *)v52;
                  }
                  else
                  {
                    v36 = a4 + 44;
                    *a4 = HIDWORD(Size) + 176;
                    v33 = 0;
                    if ( *v34 < v35 )
                    {
                      v35 = *v34;
                    }
                    v37 = v35;
                    HIDWORD(Size) = v35;
                    memmove(v36, v34 + 1, v35);
                    *((_WORD *)v36 + (v37 >> 1)) = 0;
                    HIDWORD(Size) += 2;
                    a4[42] = 176;
                  }
                  ExFreePoolWithTag(v34, 0);
                  v52 = 0LL;
                }
                else
                {
                  HIDWORD(Size) = 0;
                  v33 = 0;
                }
                goto LABEL_55;
              }
              v33 = v46;
              if ( !NtfsStatusDebugFlags
                || v46 >= 0xFFFFFFED
                || v46 == -1073741802
                || v46 == -1073741807
                || v46 + 2147483643 <= 1
                || v46 == -1073741608 )
              {
LABEL_55:
                v9 = v48;
LABEL_127:
                if ( P )
                {
                  ExFreePoolWithTag(P, 0);
                }
                if ( v52 )
                {
                  ExFreePoolWithTag(v52, 0);
                }
                ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v10 + 24) + 912LL));
                *v9 = HIDWORD(Size) + 176;
                return v33;
              }
              v39 = 2689238;
            }
          }
        }
        NtfsStatusTraceAndDebugInternal(0LL, v33, v39);
        goto LABEL_55;
      }
      v33 = LogFileInformation;
      if ( !NtfsStatusDebugFlags
        || (unsigned int)LogFileInformation >= 0xFFFFFFED
        || LogFileInformation == STATUS_MORE_PROCESSING_REQUIRED
        || LogFileInformation == STATUS_END_OF_FILE
        || (unsigned int)(LogFileInformation + 2147483643) <= 1
        || LogFileInformation == STATUS_CANT_WAIT )
      {
        goto LABEL_127;
      }
      v38 = 2688998;
    }
    NtfsStatusTraceAndDebugInternal(0LL, v33, v38);
    goto LABEL_127;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x290760u);
  }
  return 3221225507LL;
}
