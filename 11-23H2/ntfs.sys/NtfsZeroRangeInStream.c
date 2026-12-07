/*
 * XREFs of NtfsZeroRangeInStream
 * Callers:
 *     NtfsZeroRange
 *     TxfRedoZeroUserRange
 * Callees:
 *     LfsFlushToLsnWithoutDiskCacheFlush
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAllocateDiskFullContext
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCacheCoherencyFlush
 *     NtfsChangeAttributeValue
 *     NtfsCheckForReservedClusters
 *     NtfsCheckLocksInZeroRange
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsConvertToNonresident
 *     NtfsDeleteAllocation
 *     NtfsFlushAndPurgeScb
 *     NtfsFlushUserStream
 *     NtfsFreeIoContext
 *     NtfsFreeReservedClusters
 *     NtfsInitializeIoContext
 *     NtfsLockFsRtlHeader
 *     NtfsLookupAllocation
 *     NtfsLookupInFileRecord
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPurgeCacheSection
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseExclusiveFcbList
 *     NtfsReleaseFcbEx
 *     NtfsReserveClusters
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnlockFsRtlHeader
 *     NtfsUpdateFileTimestampsForModification
 *     NtfsUpdateScbFromAttribute
 *     NtfsWriteFileSizes
 *     NtfsZeroData
 *     NtfsZeroDataInCache
 *     TxfCurrentWritableVersion
 *     TxfDereferenceTxfVscb
 *     TxfFlushUndoPriorToDiskWrite
 *     TxfLogPriorToWrite
 *     TxfLogRedoZeroData
 *     TxfSetupTransactionContextFromCcb
 */

__int64 __fastcall NtfsZeroRangeInStream(__int64 a1, __int64 a2, __int64 a3, LARGE_INTEGER *a4, LONGLONG a5, char a6)
{
  LARGE_INTEGER *v6; // r12
  __int64 v8; // r14
  LARGE_INTEGER v10; // r15
  __int64 v11; // rsi
  unsigned int i; // edx
  __int64 v13; // rcx
  int v14; // edx
  __int16 v15; // ax
  __int64 v16; // rax
  __int64 QuadPart; // rax
  __int16 v18; // ax
  int v19; // r12d
  int v20; // eax
  signed __int64 v21; // r15
  __int64 v22; // r14
  __int64 v23; // rdx
  __int64 v24; // r15
  LONGLONG v25; // rsi
  unsigned __int64 v26; // rsi
  __int64 v27; // rdx
  LARGE_INTEGER v28; // r8
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // r14
  LARGE_INTEGER v32; // r14
  __int64 v33; // rax
  LONGLONG v34; // rdx
  int v35; // edx
  __int64 v36; // rcx
  signed __int64 v37; // rdx
  int v38; // r8d
  signed __int64 v39; // rcx
  __int64 v40; // rcx
  char v41; // r14
  __int64 v42; // rdx
  NTSTATUS v43; // eax
  __int64 v44; // rdx
  LARGE_INTEGER v45; // rax
  __int64 v46; // rsi
  __int64 v47; // rsi
  volatile signed __int32 *v48; // r14
  __int64 v49; // rcx
  int v50; // ecx
  __int64 v51; // r8
  __int64 v52; // r9
  unsigned __int64 v53; // rsi
  __int64 v54; // rax
  __int64 v55; // r9
  LARGE_INTEGER v56; // rsi
  __int64 v57; // r14
  __int64 v58; // rdx
  __int64 v59; // r9
  LARGE_INTEGER v60; // rcx
  signed __int64 v61; // rsi
  LONGLONG v62; // r14
  signed __int64 v63; // rax
  __int64 v64; // rax
  __int64 v65; // rsi
  bool v66; // al
  unsigned int v67; // ecx
  unsigned int v68; // r8d
  __int64 v69; // rdx
  __int64 v70; // rcx
  unsigned __int64 v71; // rax
  __int64 v72; // rcx
  signed __int64 v73; // r8
  unsigned __int64 v74; // rcx
  signed __int64 v75; // r9
  __int64 v76; // rcx
  unsigned int k; // ecx
  __int64 v78; // rcx
  int v79; // eax
  unsigned int j; // eax
  __int64 v82; // rdx
  char v83; // [rsp+50h] [rbp-178h]
  char v84; // [rsp+51h] [rbp-177h]
  NTSTATUS v85; // [rsp+54h] [rbp-174h] BYREF
  char v86; // [rsp+58h] [rbp-170h]
  __int64 v87; // [rsp+60h] [rbp-168h] BYREF
  LARGE_INTEGER v88; // [rsp+68h] [rbp-160h] BYREF
  char v89; // [rsp+70h] [rbp-158h]
  char v90; // [rsp+71h] [rbp-157h]
  LONGLONG v91; // [rsp+78h] [rbp-150h]
  __int64 v92; // [rsp+80h] [rbp-148h] BYREF
  unsigned int v93; // [rsp+88h] [rbp-140h]
  LONGLONG v94; // [rsp+90h] [rbp-138h]
  __int64 v95; // [rsp+98h] [rbp-130h]
  LARGE_INTEGER v96; // [rsp+A0h] [rbp-128h]
  __int64 v97; // [rsp+A8h] [rbp-120h]
  volatile signed __int32 *v98; // [rsp+B0h] [rbp-118h]
  LONGLONG v99; // [rsp+B8h] [rbp-110h] BYREF
  __int64 v100; // [rsp+C0h] [rbp-108h]
  int v101[24]; // [rsp+D0h] [rbp-F8h] BYREF
  _BYTE v102[152]; // [rsp+130h] [rbp-98h] BYREF

  v6 = a4;
  v8 = a2;
  v85 = 0;
  v83 = 0;
  v84 = 0;
  v10.QuadPart = -1LL;
  v96.QuadPart = -1LL;
  v11 = 0LL;
  v88.QuadPart = 0LL;
  v92 = 0LL;
  v99 = 0LL;
  memset(v101, 0, 0x58uLL);
  v86 = 0;
  v89 = 0;
  v94 = 0LL;
  while ( 1 )
  {
    NtfsPurgeFileRecordCache(a1);
    if ( *(_QWORD *)(a3 + 16) )
    {
      v93 = 0;
      for ( i = 0; ; ++i )
      {
        v93 = i;
        if ( i >= 2 )
        {
          break;
        }
        v13 = i;
        if ( *(_QWORD *)(a1 + 8LL * i + 40) == *(_QWORD *)(a3 + 176) )
        {
          goto LABEL_8;
        }
      }
      NtfsAcquirePagingResourceExclusive(a1, a3, 1u);
      NtfsLockFsRtlHeader(a1, a3);
      v84 = 1;
    }
    else
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
      v83 = 1;
    }
LABEL_8:
    v14 = *(_DWORD *)(a3 + 496);
    if ( (v14 & 0x40) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x34185u);
      }
      v85 = STATUS_FILE_DELETED;
      goto LABEL_256;
    }
    if ( (v14 & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x3418Au);
      }
      v85 = STATUS_VOLUME_DISMOUNTED;
      goto LABEL_256;
    }
    if ( (a6 & 1) == 0 )
    {
      goto LABEL_87;
    }
    v15 = *(_WORD *)(a3 + 444);
    v13 = 0LL;
    if ( v15 >= 0 )
    {
      LOBYTE(v13) = (_BYTE)v15 != 0;
      if ( (_BYTE)v15 == 0 || (v14 & 0x40000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x34199u);
        }
        v85 = STATUS_INVALID_PARAMETER;
        goto LABEL_256;
      }
LABEL_87:
      v13 = 0LL;
    }
    if ( *(_DWORD *)(a3 + 500) == 3 && *(_DWORD *)(a3 + 248) == 128 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A3, 0x341A3u);
      }
      v85 = STATUS_FILE_PROTECTED_UNDER_DPL;
      goto LABEL_256;
    }
    if ( v8 )
    {
      if ( !v89 && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
      {
        v16 = *(_QWORD *)(v8 + 32);
        if ( v16 )
        {
          if ( *(_QWORD *)(v16 + 80) )
          {
            v41 = 0;
            if ( !v83 )
            {
              NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
              v83 = 1;
              v41 = 1;
            }
            v85 = TxfSetupTransactionContextFromCcb(a1, a2, 1, 0, 0LL);
            v13 = 0LL;
            if ( v85 < 0 )
            {
              goto LABEL_256;
            }
            v94 = *(_QWORD *)(a1 + 392);
            v89 = 1;
            if ( *(_DWORD *)(a1 + 24) )
            {
              NtfsCheckpointCurrentTransaction(a1);
            }
            if ( v41 )
            {
              NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0);
              v83 = 0;
            }
            v8 = a2;
          }
        }
      }
    }
    if ( (*(_DWORD *)(a3 + 192) & 0x20) == 0 )
    {
      NtfsUpdateScbFromAttribute(a1, a3, 0LL);
    }
    QuadPart = v6->QuadPart;
    v13 = *(_QWORD *)(a3 + 32);
    if ( v6->QuadPart >= v13 || QuadPart >= a5 )
    {
      goto LABEL_21;
    }
    v90 = 0;
    if ( (a6 & 1) != 0 )
    {
      if ( (*(_DWORD *)(a3 + 192) & 8) != 0 )
      {
        if ( !v83 )
        {
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
          v83 = 1;
        }
        memset(v101, 0, 0x58uLL);
        v86 = 1;
        if ( !NtfsLookupInFileRecord(
                (_LIST_ENTRY *)a1,
                *(_QWORD *)(a3 + 176),
                (int *)(*(_QWORD *)(a3 + 176) + 8LL),
                *(unsigned int *)(a3 + 248),
                (PCUNICODE_STRING)(a3 + 256),
                0LL,
                0,
                0LL,
                0,
                (unsigned __int64)v101)
          && (*(_DWORD *)(a3 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2,
            0xA900034364LL,
            v59,
            (_DWORD *)(*(_QWORD *)(a3 + 176) + 8LL),
            *(_QWORD *)(a3 + 176),
            0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900034364LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x34364u);
          }
          NtfsRaiseStatusInternal(
            a1,
            0xC0000102,
            (__int64 *)(*(_QWORD *)(a3 + 176) + 8LL),
            *(_QWORD *)(a3 + 176),
            213860LL);
        }
        NtfsConvertToNonresident(a1, *(_QWORD *)(a3 + 176), *(__int64 *)v101, 1, v101);
        NtfsCheckpointCurrentTransaction(a1);
      }
      goto LABEL_33;
    }
    if ( v8 )
    {
      v11 = a5 - QuadPart;
      v87 = a5 - QuadPart;
      v42 = a5 - QuadPart;
      if ( a5 > v13 )
      {
        v11 = v13 - QuadPart;
        v87 = v13 - QuadPart;
        v42 = v13 - QuadPart;
      }
      if ( v42 > 0x40000000 )
      {
        v11 = 0x40000000LL;
      }
      v87 = v11;
      v43 = NtfsCheckLocksInZeroRange((_LIST_ENTRY *)a1, *(PIRP *)(a1 + 104), a3, (_FILE_OBJECT *)v8, v6, v11);
      v85 = v43;
      if ( v43 )
      {
        if ( v43 != STATUS_OPLOCK_BREAK_IN_PROGRESS )
        {
          goto LABEL_256;
        }
      }
    }
    NtfsPostUsnChangeWithOverrideOption(a1, a3, 1, 0, v6->QuadPart, v11, 0LL);
    NtfsReleaseExclusiveFcbList(a1);
    if ( v8 )
    {
      NtfsUpdateFileTimestampsForModification(v8, *(_QWORD *)(a3 + 176), *(_QWORD *)(v8 + 32));
    }
    if ( v94 )
    {
      v45 = *v6;
      v46 = *(_QWORD *)(a3 + 32);
      if ( v6->QuadPart < v46 )
      {
        v97 = 0LL;
        v98 = 0LL;
        if ( a5 <= v46 )
        {
          v46 = a5;
        }
        v47 = v46 - v45.QuadPart;
        v97 = v47;
        v48 = (volatile signed __int32 *)TxfCurrentWritableVersion(*(_QWORD *)(a3 + 512), 0, 1);
        v98 = v48;
        v50 = 0;
        if ( (*(_BYTE *)(a3 + 4) & 0x20) != 0 )
        {
          v49 = *(_QWORD *)(a3 + 512);
          if ( v49 )
          {
            if ( (*(_DWORD *)(v49 + 24) & 0x800) != 0 )
            {
              v50 = 1;
            }
          }
        }
        v85 = TxfLogPriorToWrite(a1, a2, (__int64)v48, v6->QuadPart, v47, 0LL, v50, *(_WORD *)(a3 + 444) & 0x80FF);
        if ( v48 )
        {
          TxfDereferenceTxfVscb(v48, 0, v51, 0);
        }
        if ( v85 < 0 )
        {
          goto LABEL_256;
        }
        if ( (*(_BYTE *)(a2 + 80) & 0x10) != 0
          || (*(_WORD *)(a3 + 444) & 0x80FF) != 0
          || (*(_BYTE *)(a3 + 192) & 8) != 0 )
        {
          TxfFlushUndoPriorToDiskWrite(a1, a2, v6->QuadPart, (unsigned int)(a5 - v6->LowPart));
        }
      }
    }
    if ( (*(_DWORD *)(a3 + 192) & 8) != 0 )
    {
      break;
    }
    if ( (*(_BYTE *)(a3 + 4) & 0x20) != 0 )
    {
      v85 = NtfsFlushUserStream(a1, a3, 0LL, 0, 0);
      NtfsNormalizeAndCleanupTransaction(a1, &v85);
    }
    if ( v10.QuadPart == -1 )
    {
      v56 = *v6;
      v57 = *(_QWORD *)(a3 + 40);
      if ( v6->QuadPart > v57 )
      {
        memset(v102, 0, 0x5CuLL);
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 280) + 16LL) )
        {
          v85 = NtfsCacheCoherencyFlush(a1, v58, a3, v57, v56.QuadPart - v57, 1, 0);
          if ( v85 == STATUS_PURGE_FAILED )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 0x3430Fu);
            }
            v85 = STATUS_UNABLE_TO_DELETE_SECTION;
            v10 = v96;
          }
          if ( v85 < 0 )
          {
            goto LABEL_256;
          }
        }
        if ( v6->QuadPart > *(_QWORD *)(a3 + 40) )
        {
          NtfsInitializeIoContext(a1, v102, 0);
          *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) |= 2u;
          if ( !NtfsZeroData(
                  a1,
                  a3,
                  (PFILE_OBJECT)a2,
                  *(char **)(a3 + 40),
                  v6->QuadPart - *(_QWORD *)(a3 + 40),
                  0LL,
                  0LL) )
          {
            NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 213820LL);
          }
          *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) &= ~2u;
          NtfsFreeIoContext(a1);
        }
      }
    }
LABEL_33:
    v18 = *(_WORD *)(a3 + 444);
    if ( v18 < 0 || (_BYTE)v18 != 0 && (*(_DWORD *)(a3 + 496) & 0x40000) == 0 )
    {
      v19 = 1 << *(_BYTE *)(a3 + 446);
      v20 = *(_DWORD *)(a3 + 436);
      v21 = a4->QuadPart & ~(unsigned __int64)(unsigned int)(v20 - 1);
      v88.QuadPart = v21;
      v22 = a5;
      v91 = a5;
      v23 = *(_QWORD *)(a3 + 32);
      if ( a5 >= v23 )
      {
        v22 = -v20 & (unsigned __int64)(v23 + v20 - 1);
        v91 = v22;
      }
      v24 = v21 >> *(_BYTE *)(*(_QWORD *)(a3 + 184) + 488LL);
      v100 = v24;
      v25 = v24;
      v95 = v24;
      while ( !(unsigned __int8)NtfsLookupAllocation(a1, a3, v25, &v99, &v92) )
      {
        v25 += v92;
        v95 = v25;
        v13 = (unsigned int)*(char *)(*(_QWORD *)(a3 + 184) + 488LL);
        if ( v25 << *(_BYTE *)(*(_QWORD *)(a3 + 184) + 488LL) >= v22 )
        {
          v25 = v22 >> *(_BYTE *)(*(_QWORD *)(a3 + 184) + 488LL);
          v95 = v25;
          break;
        }
      }
      v26 = -v19 & (unsigned __int64)v25;
      v95 = v26;
      if ( v26 != v24 )
      {
        v65 = v26 - v24;
        v92 = v65;
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 280) + 16LL) )
        {
          NtfsCheckForReservedClusters(a3, v24, &v92);
          v65 = v92;
        }
        v24 += v65;
        v100 = v24;
      }
      LOBYTE(v13) = *(_BYTE *)(*(_QWORD *)(a3 + 184) + 488LL);
      v27 = v24 << v13;
      v88.QuadPart = v24 << v13;
      if ( v24 << v13 >= v22 )
      {
        a4->QuadPart = v22;
        goto LABEL_21;
      }
      v6 = a4;
      v28 = *a4;
      v29 = *(unsigned int *)(a3 + 436);
      v30 = v27 + v29;
      if ( v27 < a4->QuadPart )
      {
        v11 = v29 + v27 - v28.QuadPart;
        v87 = v11;
        if ( v30 > v22 )
        {
          v11 = v22 - v28.QuadPart;
          v87 = v22 - v28.QuadPart;
        }
        if ( (a6 & 1) == 0 )
        {
          v66 = NtfsReserveClusters((_LIST_ENTRY *)a1, a3, v88.QuadPart, v29, 0);
          v67 = *(_DWORD *)(a3 + 436);
          if ( !v66 )
          {
            NtfsAllocateDiskFullContext(a1, v67);
            if ( NtfsStatusDebugFlags )
            {
              v68 = 214001;
              goto LABEL_191;
            }
LABEL_192:
            v85 = STATUS_DISK_FULL;
            goto LABEL_256;
          }
          NtfsZeroDataInCache(a1, a3, v88.QuadPart + (a4->LowPart & (v67 - 1)), v11);
        }
        v88.QuadPart += a4->LowPart & (*(_DWORD *)(a3 + 436) - 1);
      }
      else if ( v30 > v22 )
      {
        v11 = (unsigned int)v22 & ((_DWORD)v29 - 1);
        v87 = v11;
        if ( (a6 & 1) != 0 )
        {
          goto LABEL_53;
        }
        if ( !NtfsReserveClusters((_LIST_ENTRY *)a1, a3, v88.QuadPart, v29, 0) )
        {
          NtfsAllocateDiskFullContext(a1, *(unsigned int *)(a3 + 436));
          if ( NtfsStatusDebugFlags )
          {
            v68 = 214041;
LABEL_191:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, v68);
          }
          goto LABEL_192;
        }
        NtfsZeroDataInCache(a1, a3, v88.QuadPart, v11);
      }
      else
      {
        v31 = v22 - v27;
        v87 = v31;
        if ( v31 > 0x40000000 )
        {
          v87 = 0x40000000LL;
          v31 = 0x40000000LL;
        }
        v11 = v31 & -(int)v29;
        v87 = v11;
        v32 = v96;
        if ( v28.QuadPart == v96.QuadPart && v11 > v29 )
        {
          v11 = v29;
          v87 = v29;
          v91 = v88.QuadPart + v29;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 280) + 16LL) )
        {
          if ( (a6 & 1) == 0 && !NtfsPurgeCacheSection(a1, (__int64 *)a3, &v88, v11, 0) )
          {
            v85 = NtfsCacheCoherencyFlush(a1, v69, a3, v88.QuadPart, v11, 1, 0);
            if ( v85 == STATUS_PURGE_FAILED )
            {
              v70 = *(unsigned int *)(a3 + 436);
              if ( v11 > v70 )
              {
                v11 = (unsigned int)v70;
                v87 = *(unsigned int *)(a3 + 436);
                v91 = v88.QuadPart + v70;
              }
              if ( !NtfsPurgeCacheSection(a1, (__int64 *)a3, &v88, v11, 0) )
              {
                if ( a4->QuadPart == v32.QuadPart )
                {
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 0x34479u);
                  }
                  v85 = STATUS_UNABLE_TO_DELETE_SECTION;
                  goto LABEL_256;
                }
                v11 = 0LL;
                v87 = 0LL;
              }
            }
          }
        }
        if ( v11 )
        {
          if ( !v83 )
          {
            NtfsPurgeFileRecordCache(a1);
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
            v83 = 1;
          }
          v33 = v11 >> *(_BYTE *)(*(_QWORD *)(a3 + 184) + 488LL);
          v92 = v33 + v24 - 1;
          if ( v24 <= v92 )
          {
            NtfsDeleteAllocation((_QWORD *)a1, (_FILE_OBJECT *)a2, (_CC_FILE_SIZES *)a3, v24, v33 + v24 - 1, 1u, 1);
            if ( *(_BYTE *)(a3 + 444) )
            {
              v71 = v92 << *(_BYTE *)(*(_QWORD *)(a3 + 184) + 488LL);
              if ( *(_QWORD *)(a3 + 448) < v71 )
              {
                *(_QWORD *)(a3 + 448) = v71;
              }
            }
          }
          NtfsFreeReservedClusters(a1, a3, v88.QuadPart, v11, 1);
        }
      }
    }
    else
    {
      v60 = *v6;
      v88 = v60;
      v61 = (v60.QuadPart + 0x40000) & 0xFFFFFFFFFFFC0000uLL;
      v62 = v61;
      v91 = v61;
      v63 = *(_QWORD *)(a3 + 32);
      if ( v61 > v63 )
      {
        v62 = *(_QWORD *)(a3 + 32);
        v91 = v62;
        v61 = v63;
      }
      if ( v61 > a5 )
      {
        v62 = a5;
        v91 = a5;
        v61 = a5;
      }
      v11 = v61 - v60.QuadPart;
      v87 = v11;
      v64 = v11;
      if ( v60.QuadPart == v10.QuadPart && v11 > 4096 )
      {
        v11 = 4096LL;
        v87 = 4096LL;
        v62 = v88.QuadPart + 4096;
        v91 = v88.QuadPart + 4096;
        v64 = 4096LL;
      }
      if ( v64 )
      {
        if ( v88.QuadPart < *(_QWORD *)(a3 + 40) )
        {
          NtfsZeroDataInCache(a1, a3, v88.QuadPart, v11);
        }
        if ( v62 < a5 )
        {
          v90 = 1;
        }
      }
    }
LABEL_53:
    v34 = *(_QWORD *)(a3 + 40);
    if ( v11 + v88.QuadPart > v34 && v6->QuadPart < v34 )
    {
      FsRtlAcquireHeaderMutex(a3 + 112, a3 + 152);
      if ( _bittest((const signed __int32 *)(a3 + 192), 9u) )
      {
        v11 = v87;
      }
      v35 = *(_DWORD *)(a3 + 192);
      if ( (v35 & 0x20000) == 0 )
      {
        goto LABEL_58;
      }
      v72 = v11 + v88.QuadPart;
      v73 = *(_QWORD *)(a3 + 448);
      if ( v73 >= v11 + v88.QuadPart )
      {
        if ( *(_QWORD *)(a3 + 40) <= v72 )
        {
          goto LABEL_58;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 280) + 16LL) )
        {
          if ( v72 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v35 & 0x200) != 0 && v73 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v11 = v87;
            }
            v74 = v11 + v88.QuadPart;
          }
          else
          {
            if ( (__int64)((v72 + 4095) & 0xFFFFFFFFFFFFF000uLL) >= v73 )
            {
              goto LABEL_58;
            }
            if ( (v35 & 0x200) != 0 )
            {
              v11 = v87;
            }
            v74 = (v11 + v88.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
          }
          *(_QWORD *)(a3 + 448) = v74;
LABEL_58:
          v36 = v11 + v88.QuadPart;
          *(_QWORD *)(a3 + 40) = v11 + v88.QuadPart;
          v37 = *(_QWORD *)(a3 + 32);
          if ( v36 <= v37 )
          {
LABEL_63:
            FsRtlReleaseHeaderMutex(a3 + 112, a3 + 152);
            goto LABEL_64;
          }
          if ( _bittest((const signed __int32 *)(a3 + 192), 9u) )
          {
            v37 = *(_QWORD *)(a3 + 32);
            v11 = v87;
          }
          v38 = *(_DWORD *)(a3 + 192);
          v39 = v37;
          if ( (v38 & 0x20000) == 0 )
          {
LABEL_62:
            *(_QWORD *)(a3 + 40) = v39;
            goto LABEL_63;
          }
          v75 = *(_QWORD *)(a3 + 448);
          if ( v75 >= v37 )
          {
            if ( *(_QWORD *)(a3 + 40) <= v37 )
            {
              goto LABEL_62;
            }
            if ( *(_QWORD *)(*(_QWORD *)(a3 + 280) + 16LL) && v37 != 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (__int64)((v37 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v75 )
              {
                if ( (v38 & 0x200) != 0 )
                {
                  v11 = v87;
                }
                v39 = *(_QWORD *)(a3 + 32);
                *(_QWORD *)(a3 + 448) = (v39 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              }
              goto LABEL_62;
            }
            if ( (v38 & 0x200) == 0 || v75 == v37 )
            {
LABEL_247:
              v39 = *(_QWORD *)(a3 + 32);
              *(_QWORD *)(a3 + 448) = v39;
              goto LABEL_62;
            }
          }
          else if ( (v38 & 0x200) == 0 )
          {
            goto LABEL_247;
          }
          v11 = v87;
          goto LABEL_247;
        }
        if ( (v35 & 0x200) == 0 || v73 == v72 )
        {
LABEL_233:
          *(_QWORD *)(a3 + 448) = v11 + v88.QuadPart;
          goto LABEL_58;
        }
      }
      else if ( (v35 & 0x200) == 0 )
      {
        goto LABEL_233;
      }
      v11 = v87;
      goto LABEL_233;
    }
LABEL_64:
    if ( v94 && (*(_DWORD *)(v94 + 16) & 0x9000000) != 0 && (a6 & 1) == 0 )
    {
      TxfLogRedoZeroData(a1, v94, a3, &v88, &v87);
      v11 = v87;
    }
    NtfsCheckpointCurrentTransaction(a1);
    v10 = *v6;
    v96 = *v6;
    if ( v11 )
    {
      v6->QuadPart = v11 + v88.QuadPart;
    }
    if ( v84 )
    {
      NtfsUnlockFsRtlHeader(a1, a3);
      v40 = a3;
      if ( *(_WORD *)a3 != 1794 )
      {
        v40 = *(_QWORD *)(a3 + 176);
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v40 + 112));
      v84 = 0;
    }
    if ( v83 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0);
      v83 = 0;
    }
    v8 = a2;
    if ( a2 && v90 )
    {
      CcCanIWrite((PFILE_OBJECT)a2, 0x40000u, 1u, 0);
    }
  }
  v52 = v6->QuadPart;
  v53 = a5 - v6->QuadPart;
  v87 = v53;
  v54 = *(_QWORD *)(a3 + 32);
  if ( a5 > v54 )
  {
    v53 = v54 - v52;
    v87 = v54 - v52;
  }
  if ( !*(_QWORD *)(*(_QWORD *)(a3 + 280) + 16LL) )
  {
    goto LABEL_132;
  }
  v85 = NtfsCacheCoherencyFlush(a1, v44, a3, v52, v53, 1, 0);
  if ( v85 == STATUS_PURGE_FAILED )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 0x342ABu);
    }
    v85 = STATUS_UNABLE_TO_DELETE_SECTION;
    v53 = v87;
  }
  if ( v85 >= 0 )
  {
LABEL_132:
    if ( !v83 )
    {
      NtfsPurgeFileRecordCache(a1);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
      v83 = 1;
    }
    memset(v101, 0, 0x58uLL);
    v86 = 1;
    if ( !NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            *(_QWORD *)(a3 + 176),
            (int *)(*(_QWORD *)(a3 + 176) + 8LL),
            *(unsigned int *)(a3 + 248),
            (PCUNICODE_STRING)(a3 + 256),
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v101)
      && (*(_DWORD *)(a3 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xA9000342C8LL,
        v55,
        (_DWORD *)(*(_QWORD *)(a3 + 176) + 8LL),
        *(_QWORD *)(a3 + 176),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000342C8LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x342C8u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(*(_QWORD *)(a3 + 176) + 8LL), *(_QWORD *)(a3 + 176), 213704LL);
    }
    NtfsChangeAttributeValue(
      (_LIST_ENTRY *)a1,
      *(_QWORD *)(a3 + 176),
      v6->LowPart,
      0LL,
      v53,
      0,
      1,
      0,
      0,
      (__int64 *)v101);
    if ( v94 && (*(_DWORD *)(v94 + 16) & 0x9000000) != 0 )
    {
      TxfLogRedoZeroData(a1, v94, a3, v6, &v87);
      v53 = v87;
    }
    NtfsCheckpointCurrentTransaction(a1);
    v6->QuadPart += v53;
LABEL_21:
    if ( !v85 && a2 && (*(_DWORD *)(a2 + 80) & 0x18) != 0 )
    {
      if ( (a6 & 1) == 0 )
      {
        if ( *(_DWORD *)(a3 + 200) != *(_DWORD *)(a3 + 196) || *(_BYTE *)(a3 + 444) )
        {
          v85 = NtfsFlushUserStream(a1, a3, 0LL, 0, 0);
          NtfsNormalizeAndCleanupTransaction(a1, &v85);
          if ( (*(_DWORD *)(a3 + 192) & 0x200) != 0 )
          {
            if ( !v83 )
            {
              NtfsPurgeFileRecordCache(a1);
              NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
              v83 = 1;
            }
            NtfsWriteFileSizes(a1, a3, 0LL, 1, 1, 0);
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
        else
        {
          if ( !v83 )
          {
            NtfsPurgeFileRecordCache(a1);
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
            v83 = 1;
          }
          NtfsFlushAndPurgeScb((_QWORD *)a1, a3);
        }
      }
      LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 232LL), NtfsLargeMax, 0, 0LL);
    }
  }
LABEL_256:
  if ( v85 == STATUS_PENDING )
  {
    if ( v84 )
    {
      if ( *(_WORD *)a3 != 1794 )
      {
        a3 = *(_QWORD *)(a3 + 176);
      }
      ExReleaseResourceLite(*(PERESOURCE *)(a3 + 112));
    }
  }
  else
  {
    if ( v84 )
    {
      if ( *(_DWORD *)(a1 + 24) || (NtfsUnlockFsRtlHeader(a1, a3), *(_DWORD *)(a1 + 24)) )
      {
        for ( j = 0; j < 2; ++j )
        {
          v82 = *(_QWORD *)(a1 + 8LL * j + 40);
          if ( !v82 || v82 == *(_QWORD *)(a3 + 176) )
          {
            *(_QWORD *)(a1 + 8LL * j + 40) = *(_QWORD *)(a3 + 176);
            break;
          }
        }
      }
      else
      {
        v76 = *(_QWORD *)(a3 + 176);
        if ( *(_WORD *)v76 != 1794 )
        {
          v76 = *(_QWORD *)(v76 + 176);
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v76 + 112));
        for ( k = 0; k < 2; ++k )
        {
          if ( *(_QWORD *)(a1 + 8LL * k + 40) == *(_QWORD *)(a3 + 176) )
          {
            *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
          }
        }
      }
    }
    if ( v83 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0);
    }
    v78 = *(_QWORD *)(a1 + 136);
    v79 = *(_DWORD *)(v78 + 4);
    if ( (v79 & 2) != 0 )
    {
      *(_DWORD *)(v78 + 4) = v79 & 0xFFFFFFFD;
    }
    NtfsFreeIoContext(a1);
  }
  if ( v86 )
  {
    NtfsCleanupAttributeContext(v13, v101);
  }
  return (unsigned int)v85;
}
