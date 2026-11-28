/*
 * XREFs of NtfsZeroRangeInStream @ 0x1C00C6D68
 * Callers:
 *     NtfsZeroRange @ 0x1C00C6C10 (NtfsZeroRange.c)
 *     TxfRedoZeroUserRange @ 0x1C0288A50 (TxfRedoZeroUserRange.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsLockFsRtlHeader @ 0x1C000DA30 (NtfsLockFsRtlHeader.c)
 *     NtfsFreeReservedClusters @ 0x1C000E384 (NtfsFreeReservedClusters.c)
 *     NtfsFreeIoContext @ 0x1C0010DC4 (NtfsFreeIoContext.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0011844 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsReserveClusters @ 0x1C0011F88 (NtfsReserveClusters.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsLookupAllocation @ 0x1C0018FC8 (NtfsLookupAllocation.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C001FAF8 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsInitializeIoContext @ 0x1C001FFE0 (NtfsInitializeIoContext.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0028474 (NtfsUnlockFsRtlHeader.c)
 *     TxfCurrentWritableVersion @ 0x1C002C21C (TxfCurrentWritableVersion.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0045DE4 (NtfsAllocateDiskFullContext.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     TxfLogPriorToWrite @ 0x1C0064330 (TxfLogPriorToWrite.c)
 *     NtfsCheckLocksInZeroRange @ 0x1C00C8280 (NtfsCheckLocksInZeroRange.c)
 *     NtfsDeleteAllocation @ 0x1C00CFBD4 (NtfsDeleteAllocation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00F3A10 (TxfSetupTransactionContextFromCcb.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C01166F0 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsFlushAndPurgeScb @ 0x1C0116BC0 (NtfsFlushAndPurgeScb.c)
 *     NtfsFlushUserStream @ 0x1C011CF28 (NtfsFlushUserStream.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C011DAB8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsConvertToNonresident @ 0x1C0134948 (NtfsConvertToNonresident.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C0149870 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsZeroData @ 0x1C0152934 (NtfsZeroData.c)
 *     NtfsCheckForReservedClusters @ 0x1C0154784 (NtfsCheckForReservedClusters.c)
 *     NtfsPurgeCacheSection @ 0x1C01554CC (NtfsPurgeCacheSection.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0159E70 (NtfsCacheCoherencyFlush.c)
 *     TxfDereferenceTxfVscb @ 0x1C0173380 (TxfDereferenceTxfVscb.c)
 *     NtfsZeroDataInCache @ 0x1C02021B8 (NtfsZeroDataInCache.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfLogRedoZeroData @ 0x1C026C544 (TxfLogRedoZeroData.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C0276DC4 (TxfFlushUndoPriorToDiskWrite.c)
 */

__int64 __fastcall NtfsZeroRangeInStream(__int64 a1, _FILE_OBJECT *a2, __int64 a3, __int64 *a4, __int64 a5, char a6)
{
  __int64 *v6; // r12
  _FILE_OBJECT *v8; // r14
  __int64 v10; // r13
  __int64 v11; // rsi
  __int64 v12; // r8
  unsigned int i; // edx
  __int64 v14; // rcx
  int v15; // edx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // r8
  _FILE_OBJECT *v19; // rsi
  int v20; // r9d
  __int64 v21; // rdx
  NTSTATUS v22; // eax
  int v23; // edx
  __int64 v24; // r15
  __int64 v25; // rsi
  __int64 v26; // r14
  __int16 v27; // ax
  int v28; // r15d
  int v29; // ecx
  signed __int64 v30; // r12
  __int64 v31; // r14
  __int64 v32; // rdx
  __int64 v33; // r12
  LONGLONG v34; // rsi
  unsigned __int64 v35; // rsi
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r14
  __int64 v41; // r14
  __int64 v42; // r15
  int v43; // edx
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int16 v47; // ax
  char v48; // r14
  __int64 v49; // rax
  __int64 v50; // rsi
  void *v51; // rsi
  void *v52; // r14
  __int64 v53; // rcx
  bool v54; // cf
  int v55; // ecx
  __int64 v56; // r9
  __int64 v57; // rsi
  __int64 v58; // rax
  int v59; // r9d
  int v60; // edx
  int v61; // r9d
  __int64 v62; // rax
  signed __int64 v63; // r14
  signed __int64 v64; // rcx
  __int64 v65; // r12
  LONGLONG v66; // rsi
  bool v67; // al
  unsigned int v68; // ecx
  unsigned int v69; // r8d
  __int64 v70; // rdx
  unsigned __int64 v71; // rax
  int v72; // edx
  signed __int64 v73; // rcx
  signed __int64 v74; // r8
  signed __int64 v75; // rcx
  signed __int64 v76; // rdx
  int v77; // r8d
  signed __int64 v78; // rcx
  signed __int64 v79; // r9
  __int64 v80; // rcx
  unsigned int k; // ecx
  __int64 v82; // rcx
  int v83; // eax
  unsigned int j; // eax
  __int64 v86; // rdx
  void *v87; // [rsp+20h] [rbp-198h]
  int v88; // [rsp+28h] [rbp-190h]
  int v89; // [rsp+30h] [rbp-188h]
  int v90; // [rsp+38h] [rbp-180h]
  size_t v91; // [rsp+40h] [rbp-178h]
  int v92; // [rsp+40h] [rbp-178h]
  __int16 v93; // [rsp+50h] [rbp-168h]
  NTSTATUS v94; // [rsp+54h] [rbp-164h] BYREF
  char v95; // [rsp+58h] [rbp-160h]
  __int64 v96; // [rsp+60h] [rbp-158h] BYREF
  char v97; // [rsp+68h] [rbp-150h]
  char v98; // [rsp+69h] [rbp-14Fh]
  __int64 v99; // [rsp+70h] [rbp-148h] BYREF
  __int64 v100; // [rsp+78h] [rbp-140h]
  LONGLONG v101; // [rsp+80h] [rbp-138h] BYREF
  unsigned int v102; // [rsp+88h] [rbp-130h]
  __int64 v103; // [rsp+90h] [rbp-128h]
  __int64 v104; // [rsp+98h] [rbp-120h]
  void *v105; // [rsp+A0h] [rbp-118h]
  void *v106; // [rsp+A8h] [rbp-110h]
  LONGLONG v107; // [rsp+B0h] [rbp-108h] BYREF
  __int64 v108; // [rsp+B8h] [rbp-100h]
  int v109[24]; // [rsp+C0h] [rbp-F8h] BYREF
  _SLIST_ENTRY v110[9]; // [rsp+120h] [rbp-98h] BYREF

  v6 = a4;
  v8 = a2;
  v94 = 0;
  v93 = 0;
  v10 = -1LL;
  v100 = -1LL;
  v11 = 0LL;
  v99 = 0LL;
  v101 = 0LL;
  v107 = 0LL;
  memset(v109, 0, 0x58uLL);
  v95 = 0;
  v97 = 0;
  v103 = 0LL;
  while ( 1 )
  {
    NtfsPurgeFileRecordCache(a1);
    if ( *(_QWORD *)(a3 + 16) )
    {
      v102 = 0;
      for ( i = 0; ; ++i )
      {
        v102 = i;
        if ( i >= 2 )
          break;
        v14 = i;
        if ( *(_QWORD *)(a1 + 8LL * i + 40) == *(_QWORD *)(a3 + 176) )
          goto LABEL_8;
      }
      LOBYTE(v12) = 1;
      NtfsAcquirePagingResourceExclusive(a1, a3, v12);
      NtfsLockFsRtlHeader(a1, a3);
      HIBYTE(v93) = 1;
    }
    else
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
      LOBYTE(v93) = 1;
    }
LABEL_8:
    v15 = *(_DWORD *)(a3 + 496);
    if ( (v15 & 0x40) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x34183u);
      v94 = -1073741533;
      goto LABEL_259;
    }
    if ( (v15 & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x34188u);
      v94 = -1073741202;
      goto LABEL_259;
    }
    if ( (a6 & 1) != 0 )
    {
      v47 = *(_WORD *)(a3 + 444);
      v14 = 0LL;
      if ( v47 < 0 )
        goto LABEL_12;
      LOBYTE(v14) = (_BYTE)v47 != 0;
      if ( (_BYTE)v47 == 0 || (v15 & 0x40000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x34197u);
        v94 = -1073741811;
        goto LABEL_259;
      }
    }
    v14 = 0LL;
LABEL_12:
    if ( *(_DWORD *)(a3 + 500) == 3 && *(_DWORD *)(a3 + 248) == 128 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A3, 0x341A1u);
      v94 = -1073740637;
      goto LABEL_259;
    }
    if ( v8 )
    {
      if ( !v97 && (*(_DWORD *)(a1 + 420) & 0x80008) == 0 )
      {
        v16 = *((_QWORD *)v8 + 4);
        if ( v16 )
        {
          if ( *(_QWORD *)(v16 + 80) )
          {
            v48 = 0;
            if ( !(_BYTE)v93 )
            {
              NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
              LOBYTE(v93) = 1;
              v48 = 1;
            }
            v94 = TxfSetupTransactionContextFromCcb(a1, (_DWORD)a2, 1, 0, 0LL);
            v14 = 0LL;
            if ( v94 < 0 )
              goto LABEL_259;
            v103 = *(_QWORD *)(a1 + 384);
            v97 = 1;
            if ( *(_DWORD *)(a1 + 24) )
              NtfsCheckpointCurrentTransaction(a1);
            if ( v48 )
            {
              NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0);
              LOBYTE(v93) = 0;
            }
            v8 = a2;
          }
        }
      }
    }
    if ( (*(_DWORD *)(a3 + 192) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, a3, 0LL);
    v17 = *v6;
    v14 = *(_QWORD *)(a3 + 32);
    if ( *v6 >= v14 || (v18 = a5, v17 >= a5) )
    {
      v19 = a2;
      goto LABEL_23;
    }
    v98 = 0;
    if ( (a6 & 1) == 0 )
      break;
    if ( (*(_DWORD *)(a3 + 192) & 8) == 0 )
      goto LABEL_50;
    if ( !(_BYTE)v93 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
      LOBYTE(v93) = 1;
    }
    memset(v109, 0, 0x58uLL);
    v95 = 1;
    LODWORD(v91) = 0;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a3 + 176),
                             (PCUNICODE_STRING)(a3 + 256),
                             0LL,
                             0,
                             0LL,
                             v91,
                             (__int64)v109)
      && (*(_DWORD *)(a3 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 213858, v61, *(_QWORD *)(a3 + 176) + 8LL, *(_QWORD *)(a3 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900034362LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x34362u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 176) + 8, *(_QWORD *)(a3 + 176), 213858LL);
    }
    LOBYTE(v61) = 1;
    NtfsConvertToNonresident(a1, *(_QWORD *)(a3 + 176), v109[0], v61, v109);
    NtfsCheckpointCurrentTransaction(a1);
LABEL_49:
    v18 = a5;
LABEL_50:
    v27 = *(_WORD *)(a3 + 444);
    if ( v27 < 0 || (_BYTE)v27 != 0 && (*(_DWORD *)(a3 + 496) & 0x40000) == 0 )
    {
      v28 = 1 << *(_BYTE *)(a3 + 446);
      v29 = *(_DWORD *)(a3 + 436);
      v30 = *a4 & ~(unsigned __int64)(unsigned int)(v29 - 1);
      v99 = v30;
      v31 = v18;
      v100 = v18;
      v32 = *(_QWORD *)(a3 + 32);
      if ( v18 >= v32 )
      {
        v31 = -v29 & (unsigned __int64)(v32 + v29 - 1);
        v100 = v31;
      }
      v33 = v30 >> *(_BYTE *)(*(_QWORD *)(a3 + 184) + 488LL);
      v108 = v33;
      v34 = v33;
      v104 = v33;
      while ( !NtfsLookupAllocation(a1, a3, v34, &v107, &v101) )
      {
        v34 += v101;
        v104 = v34;
        v14 = (unsigned int)*(char *)(*(_QWORD *)(a3 + 184) + 488LL);
        if ( v34 << *(_BYTE *)(*(_QWORD *)(a3 + 184) + 488LL) >= v31 )
        {
          v34 = v31 >> *(_BYTE *)(*(_QWORD *)(a3 + 184) + 488LL);
          v104 = v34;
          break;
        }
      }
      v35 = -v28 & (unsigned __int64)v34;
      v104 = v35;
      if ( v35 != v33 )
      {
        v66 = v35 - v33;
        v101 = v66;
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 280) + 16LL) )
        {
          NtfsCheckForReservedClusters(a3, v33, &v101);
          v66 = v101;
        }
        v33 += v66;
        v108 = v33;
      }
      LOBYTE(v14) = *(_BYTE *)(*(_QWORD *)(a3 + 184) + 488LL);
      v36 = v33 << v14;
      v99 = v33 << v14;
      if ( v33 << v14 >= v31 )
      {
        *a4 = v31;
        goto LABEL_144;
      }
      v37 = *a4;
      v38 = *(unsigned int *)(a3 + 436);
      v39 = v36 + v38;
      if ( v36 < *a4 )
      {
        v11 = v36 - v37 + v38;
        v96 = v11;
        v42 = v11;
        if ( v39 > v31 )
        {
          v11 = v31 - v37;
          v96 = v31 - v37;
          v42 = v31 - v37;
        }
        if ( (a6 & 1) != 0 )
        {
          v6 = a4;
        }
        else
        {
          v67 = NtfsReserveClusters(a1, a3, v99, v38, 0);
          v68 = *(_DWORD *)(a3 + 436);
          if ( !v67 )
          {
            NtfsAllocateDiskFullContext(a1, v68);
            if ( NtfsStatusDebugFlags )
            {
              v69 = 213999;
              goto LABEL_189;
            }
LABEL_190:
            v94 = -1073741697;
            goto LABEL_259;
          }
          v6 = a4;
          NtfsZeroDataInCache(a1, a3, v99 + (*(_DWORD *)a4 & (v68 - 1)), (unsigned int)v11);
          LODWORD(v38) = *(_DWORD *)(a3 + 436);
        }
        v99 += *(_DWORD *)v6 & (unsigned int)(v38 - 1);
        goto LABEL_73;
      }
      if ( v39 > v31 )
      {
        v11 = (unsigned int)v31 & ((_DWORD)v38 - 1);
        v42 = v11;
        v96 = v11;
        if ( (a6 & 1) == 0 )
        {
          if ( !NtfsReserveClusters(a1, a3, v99, v38, 0) )
          {
            NtfsAllocateDiskFullContext(a1, *(unsigned int *)(a3 + 436));
            if ( NtfsStatusDebugFlags )
            {
              v69 = 214039;
LABEL_189:
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, v69);
            }
            goto LABEL_190;
          }
          NtfsZeroDataInCache(a1, a3, v99, (unsigned int)v11);
        }
      }
      else
      {
        v40 = v31 - v36;
        v96 = v40;
        if ( v40 > 0x40000000 )
        {
          v96 = 0x40000000LL;
          v40 = 0x40000000LL;
        }
        v11 = v40 & -(int)v38;
        v96 = v11;
        v41 = v11;
        if ( v37 == v10 && v11 > v38 )
        {
          v11 = v38;
          v96 = v38;
          v100 = v36 + v38;
          v41 = v38;
        }
        v42 = v41;
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 280) + 16LL) )
        {
          if ( (a6 & 1) == 0 && !(unsigned __int8)NtfsPurgeCacheSection(a1, a3, &v99, (unsigned int)v11, 0) )
          {
            v94 = NtfsCacheCoherencyFlush(a1, v43, a3, v99, v11, 1, 0);
            if ( v94 == -1073740747 )
            {
              v70 = *(unsigned int *)(a3 + 436);
              if ( v41 > v70 )
              {
                v11 = (unsigned int)v70;
                v96 = *(unsigned int *)(a3 + 436);
                v100 = v70 + v99;
                v42 = (unsigned int)v70;
              }
              if ( !(unsigned __int8)NtfsPurgeCacheSection(a1, a3, &v99, (unsigned int)v11, 0) )
              {
                if ( *a4 == v10 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 0x34477u);
                  v94 = -1073741797;
                  goto LABEL_259;
                }
                v11 = 0LL;
                v96 = 0LL;
                v42 = 0LL;
              }
            }
          }
        }
        if ( v42 )
        {
          if ( !(_BYTE)v93 )
          {
            NtfsPurgeFileRecordCache(a1);
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
            LOBYTE(v93) = 1;
          }
          v44 = v42 >> *(_BYTE *)(*(_QWORD *)(a3 + 184) + 488LL);
          v101 = v44 + v33 - 1;
          if ( v33 <= v101 )
          {
            NtfsDeleteAllocation(a1, v44 + v33 - 1, 1, 1);
            if ( *(_BYTE *)(a3 + 444) )
            {
              v71 = v101 << *(_BYTE *)(*(_QWORD *)(a3 + 184) + 488LL);
              if ( *(_QWORD *)(a3 + 448) < v71 )
                *(_QWORD *)(a3 + 448) = v71;
            }
          }
          NtfsFreeReservedClusters(a1, a3, v99, v11, 1);
        }
      }
    }
    else
    {
      v62 = *v6;
      v99 = v62;
      v63 = (v62 + 0x40000) & 0xFFFFFFFFFFFC0000uLL;
      v100 = v63;
      v64 = *(_QWORD *)(a3 + 32);
      if ( v63 > v64 )
      {
        v100 = *(_QWORD *)(a3 + 32);
        v63 = v64;
      }
      if ( v63 > v18 )
      {
        v100 = v18;
        v63 = v18;
      }
      v11 = v63 - v62;
      v96 = v63 - v62;
      v65 = v63 - v62;
      if ( v62 == v10 && v11 > 4096 )
      {
        v11 = 4096LL;
        v96 = 4096LL;
        v63 = v62 + 4096;
        v100 = v62 + 4096;
        v65 = 4096LL;
      }
      v42 = v65;
      if ( v65 )
      {
        if ( v62 < *(_QWORD *)(a3 + 40) )
        {
          NtfsZeroDataInCache(a1, a3, v99, (unsigned int)v11);
          v18 = a5;
        }
        if ( v63 < v18 )
          v98 = 1;
      }
    }
    v6 = a4;
LABEL_73:
    v45 = *(_QWORD *)(a3 + 40);
    if ( v42 + v99 > v45 && *v6 < v45 )
    {
      FsRtlAcquireHeaderMutex(a3 + 112, a3 + 152);
      v72 = *(_DWORD *)(a3 + 192);
      if ( (v72 & 0x200) != 0 )
      {
        v72 = *(_DWORD *)(a3 + 192);
        v11 = v96;
      }
      if ( (v72 & 0x20000) == 0 )
      {
LABEL_232:
        v75 = v99 + v11;
        *(_QWORD *)(a3 + 40) = v99 + v11;
        v76 = *(_QWORD *)(a3 + 32);
        if ( v75 <= v76 )
        {
LABEL_251:
          FsRtlReleaseHeaderMutex(a3 + 112, a3 + 152);
          goto LABEL_74;
        }
        v77 = *(_DWORD *)(a3 + 192);
        if ( (v77 & 0x200) != 0 )
        {
          v77 = *(_DWORD *)(a3 + 192);
          v76 = *(_QWORD *)(a3 + 32);
          v11 = v96;
        }
        v78 = v76;
        if ( (v77 & 0x20000) != 0 )
        {
          v79 = *(_QWORD *)(a3 + 448);
          if ( v79 < v76 )
          {
            if ( (v77 & 0x200) == 0 )
              goto LABEL_249;
            goto LABEL_248;
          }
          if ( *(_QWORD *)(a3 + 40) > v76 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(a3 + 280) + 16LL) && v76 != 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (__int64)((v76 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v79 )
              {
                if ( (v77 & 0x200) != 0 )
                {
                  v78 = *(_QWORD *)(a3 + 32);
                  v11 = v96;
                }
                *(_QWORD *)(a3 + 448) = (v78 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              }
              goto LABEL_250;
            }
            if ( (v77 & 0x200) == 0 || v79 == v76 )
              goto LABEL_249;
LABEL_248:
            v78 = *(_QWORD *)(a3 + 32);
            v11 = v96;
LABEL_249:
            *(_QWORD *)(a3 + 448) = v78;
          }
        }
LABEL_250:
        *(_QWORD *)(a3 + 40) = v78;
        goto LABEL_251;
      }
      v73 = v11 + v99;
      v74 = *(_QWORD *)(a3 + 448);
      if ( v74 < v11 + v99 )
      {
        if ( (v72 & 0x200) == 0 )
          goto LABEL_231;
        goto LABEL_230;
      }
      if ( *(_QWORD *)(a3 + 40) <= v73 )
        goto LABEL_232;
      if ( !*(_QWORD *)(*(_QWORD *)(a3 + 280) + 16LL) )
      {
        if ( (v72 & 0x200) == 0 || v74 == v73 )
          goto LABEL_231;
LABEL_230:
        v11 = v96;
LABEL_231:
        *(_QWORD *)(a3 + 448) = v73;
        goto LABEL_232;
      }
      if ( v73 == 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( (v72 & 0x200) == 0 || v74 == 0x7FFFFFFFFFFFFFFFLL )
          goto LABEL_227;
      }
      else
      {
        v73 = (v73 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v73 >= v74 )
          goto LABEL_232;
        if ( (v72 & 0x200) == 0 )
          goto LABEL_227;
      }
      v11 = v96;
LABEL_227:
      *(_QWORD *)(a3 + 448) = v73;
      goto LABEL_232;
    }
LABEL_74:
    if ( v103 && (*(_DWORD *)(v103 + 16) & 0x9000000) != 0 && (a6 & 1) == 0 )
    {
      TxfLogRedoZeroData(a1, v103, a3, (unsigned int)&v99, (__int64)&v96);
      v11 = v96;
    }
    NtfsCheckpointCurrentTransaction(a1);
    v10 = *v6;
    v100 = *v6;
    if ( v11 )
      *v6 = v99 + v11;
    if ( HIBYTE(v93) )
    {
      NtfsUnlockFsRtlHeader(a1, a3);
      v46 = a3;
      if ( *(_WORD *)a3 != 1794 )
        v46 = *(_QWORD *)(a3 + 176);
      ExReleaseResourceLite(*(PERESOURCE *)(v46 + 112));
      HIBYTE(v93) = 0;
    }
    if ( (_BYTE)v93 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0);
      LOBYTE(v93) = 0;
    }
    v8 = a2;
    if ( a2 && v98 )
      CcCanIWrite(a2, 0x40000u, 1u, 0);
  }
  if ( v8 )
  {
    v11 = a5 - v17;
    v96 = a5 - v17;
    v21 = a5 - v17;
    if ( a5 > v14 )
    {
      v11 = v14 - v17;
      v96 = v14 - v17;
      v21 = v14 - v17;
    }
    if ( v21 > 0x40000000 )
      v11 = 0x40000000LL;
    v96 = v11;
    v22 = NtfsCheckLocksInZeroRange((PVOID)a1, *(PIRP *)(a1 + 104), (__int64)v6, v11);
    v94 = v22;
    if ( v22 )
    {
      if ( v22 != 264 )
        goto LABEL_259;
    }
  }
  NtfsPostUsnChangeWithOverrideOption(a1, a3, *v6, v11, 0LL);
  NtfsReleaseExclusiveFcbList(a1);
  if ( v8 )
    NtfsUpdateFileTimestampsForModification(v8, *(_QWORD *)(a3 + 176), *((_QWORD *)v8 + 4));
  if ( v103 && (v49 = *v6, v50 = *(_QWORD *)(a3 + 32), *v6 < v50) )
  {
    v105 = 0LL;
    v106 = 0LL;
    v24 = a5;
    if ( a5 <= v50 )
      v50 = a5;
    v51 = (void *)(v50 - v49);
    v105 = v51;
    v52 = (void *)TxfCurrentWritableVersion(*(_QWORD *)(a3 + 512), 0, 1);
    v106 = v52;
    if ( (*(_BYTE *)(a3 + 4) & 0x20) == 0
      || (v53 = *(_QWORD *)(a3 + 512)) == 0
      || (v54 = (*(_DWORD *)(v53 + 24) & 0x800) != 0, v55 = 1, !v54) )
    {
      v55 = 0;
    }
    v87 = v51;
    v19 = a2;
    v94 = TxfLogPriorToWrite(a1, (__int64)a2, (__int64)v52, *v6, (__int64)v87, 0LL, v55, *(_WORD *)(a3 + 444) & 0x80FF);
    if ( v52 )
      TxfDereferenceTxfVscb(v52);
    if ( v94 < 0 )
      goto LABEL_23;
    if ( (*((_BYTE *)a2 + 80) & 0x10) != 0 || (*(_WORD *)(a3 + 444) & 0x80FF) != 0 || (*(_BYTE *)(a3 + 192) & 8) != 0 )
      TxfFlushUndoPriorToDiskWrite(a1, a2, *v6, (unsigned int)(a5 - *(_DWORD *)v6));
  }
  else
  {
    v24 = a5;
  }
  if ( (*(_DWORD *)(a3 + 192) & 8) == 0 )
  {
    if ( (*(_BYTE *)(a3 + 4) & 0x20) != 0 )
    {
      v94 = NtfsFlushUserStream(a1, a3, 0, 0, 0);
      NtfsNormalizeAndCleanupTransaction(a1, &v94);
    }
    if ( v10 == -1 )
    {
      v25 = *v6;
      v26 = *(_QWORD *)(a3 + 40);
      if ( *v6 > v26 )
      {
        memset(v110, 0, 0x5CuLL);
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 280) + 16LL) )
        {
          v94 = NtfsCacheCoherencyFlush(a1, v60, a3, v26, v25 - v26, 1, 0);
          if ( v94 == -1073740747 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 0x3430Du);
            v94 = -1073741797;
            v10 = v100;
          }
          if ( v94 < 0 )
            goto LABEL_259;
        }
        if ( *v6 > *(_QWORD *)(a3 + 40) )
        {
          NtfsInitializeIoContext(a1, v110, 0);
          *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) |= 2u;
          if ( !(unsigned __int8)NtfsZeroData(a1, a3, a2, *v6 - *(_QWORD *)(a3 + 40), 0LL, 0LL) )
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 213818LL);
          *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) &= ~2u;
          NtfsFreeIoContext(a1);
        }
      }
    }
    goto LABEL_49;
  }
  v56 = *v6;
  v57 = v24 - *v6;
  v96 = v57;
  v58 = *(_QWORD *)(a3 + 32);
  if ( v24 > v58 )
  {
    v57 = v58 - v56;
    v96 = v58 - v56;
  }
  if ( !*(_QWORD *)(*(_QWORD *)(a3 + 280) + 16LL) )
    goto LABEL_132;
  v94 = NtfsCacheCoherencyFlush(a1, v23, a3, v56, v57, 1, 0);
  if ( v94 == -1073740747 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 0x342A9u);
    v94 = -1073741797;
    v57 = v96;
  }
  if ( v94 >= 0 )
  {
LABEL_132:
    if ( !(_BYTE)v93 )
    {
      NtfsPurgeFileRecordCache(a1);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
      LOBYTE(v93) = 1;
    }
    memset(v109, 0, 0x58uLL);
    v95 = 1;
    LODWORD(v91) = 0;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a3 + 176),
                             (PCUNICODE_STRING)(a3 + 256),
                             0LL,
                             0,
                             0LL,
                             v91,
                             (__int64)v109)
      && (*(_DWORD *)(a3 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 213702, v59, *(_QWORD *)(a3 + 176) + 8LL, *(_QWORD *)(a3 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000342C6LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x342C6u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 176) + 8, *(_QWORD *)(a3 + 176), 213702LL);
    }
    LOBYTE(v92) = 0;
    LOBYTE(v90) = 0;
    LOBYTE(v89) = 1;
    LOBYTE(v88) = 0;
    NtfsChangeAttributeValue(a1, *(_QWORD *)(a3 + 176), *(unsigned int *)v6, 0LL, v57, v88, v89, v90, v92, v109, v93);
    if ( v103 && (*(_DWORD *)(v103 + 16) & 0x9000000) != 0 )
    {
      TxfLogRedoZeroData(a1, v103, a3, (_DWORD)v6, (__int64)&v96);
      v57 = v96;
    }
    NtfsCheckpointCurrentTransaction(a1);
    *v6 += v57;
LABEL_144:
    v19 = a2;
LABEL_23:
    if ( !v94 && v19 && (*((_DWORD *)v19 + 20) & 0x18) != 0 )
    {
      if ( (a6 & 1) == 0 )
      {
        if ( *(_DWORD *)(a3 + 200) != *(_DWORD *)(a3 + 196) || *(_BYTE *)(a3 + 444) )
        {
          v94 = NtfsFlushUserStream(a1, a3, 0, 0, 0);
          NtfsNormalizeAndCleanupTransaction(a1, &v94);
          if ( (*(_DWORD *)(a3 + 192) & 0x200) != 0 )
          {
            if ( !(_BYTE)v93 )
            {
              NtfsPurgeFileRecordCache(a1);
              NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
              LOBYTE(v93) = 1;
            }
            LOBYTE(v20) = 1;
            NtfsWriteFileSizes(a1, a3, 0, v20, 1, 0);
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
        else
        {
          if ( !(_BYTE)v93 )
          {
            NtfsPurgeFileRecordCache(a1);
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
            LOBYTE(v93) = 1;
          }
          NtfsFlushAndPurgeScb(a1, a3);
        }
      }
      LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 232LL), NtfsLargeMax, 0LL, 0LL);
    }
  }
LABEL_259:
  if ( v94 == 259 )
  {
    if ( HIBYTE(v93) )
    {
      if ( *(_WORD *)a3 != 1794 )
        a3 = *(_QWORD *)(a3 + 176);
      ExReleaseResourceLite(*(PERESOURCE *)(a3 + 112));
    }
  }
  else
  {
    if ( HIBYTE(v93) )
    {
      if ( *(_DWORD *)(a1 + 24) || (NtfsUnlockFsRtlHeader(a1, a3), *(_DWORD *)(a1 + 24)) )
      {
        for ( j = 0; j < 2; ++j )
        {
          v86 = *(_QWORD *)(a1 + 8LL * j + 40);
          if ( !v86 || v86 == *(_QWORD *)(a3 + 176) )
          {
            *(_QWORD *)(a1 + 8LL * j + 40) = *(_QWORD *)(a3 + 176);
            break;
          }
        }
      }
      else
      {
        v80 = *(_QWORD *)(a3 + 176);
        if ( *(_WORD *)v80 != 1794 )
          v80 = *(_QWORD *)(v80 + 176);
        ExReleaseResourceLite(*(PERESOURCE *)(v80 + 112));
        for ( k = 0; k < 2; ++k )
        {
          if ( *(_QWORD *)(a1 + 8LL * k + 40) == *(_QWORD *)(a3 + 176) )
            *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
        }
      }
    }
    if ( (_BYTE)v93 )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0);
    v82 = *(_QWORD *)(a1 + 136);
    v83 = *(_DWORD *)(v82 + 4);
    if ( (v83 & 2) != 0 )
      *(_DWORD *)(v82 + 4) = v83 & 0xFFFFFFFD;
    NtfsFreeIoContext(a1);
  }
  if ( v95 )
    NtfsCleanupAttributeContext(v14, v109);
  return (unsigned int)v94;
}
