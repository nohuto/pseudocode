/*
 * XREFs of NtfsZeroRangeInStream @ 0x1C00CD37C
 * Callers:
 *     NtfsZeroRange @ 0x1C00CCF80 (NtfsZeroRange.c)
 *     TxfRedoZeroUserRange @ 0x1C0295F3C (TxfRedoZeroUserRange.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0004F68 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsFreeReservedClusters @ 0x1C000520C (NtfsFreeReservedClusters.c)
 *     NtfsReserveClusters @ 0x1C0006050 (NtfsReserveClusters.c)
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsLockFsRtlHeader @ 0x1C000C91C (NtfsLockFsRtlHeader.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C000FDA4 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsInitializeIoContext @ 0x1C00102D0 (NtfsInitializeIoContext.c)
 *     NtfsFreeIoContext @ 0x1C00155F8 (NtfsFreeIoContext.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsLookupAllocation @ 0x1C00197B0 (NtfsLookupAllocation.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0028B0C (NtfsUnlockFsRtlHeader.c)
 *     TxfCurrentWritableVersion @ 0x1C00301FC (TxfCurrentWritableVersion.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0048A24 (NtfsAllocateDiskFullContext.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     TxfLogPriorToWrite @ 0x1C0067674 (TxfLogPriorToWrite.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00D4BFC (NtfsFlushAndPurgeScb.c)
 *     NtfsFlushUserStream @ 0x1C00D4D20 (NtfsFlushUserStream.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00D5E84 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00D7290 (NtfsAcquirePagingResourceExclusive.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00F8100 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C01183A4 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAllocation @ 0x1C011CB38 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C011D7B4 (NtfsConvertToNonresident.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsPurgeCacheSection @ 0x1C0155634 (NtfsPurgeCacheSection.c)
 *     NtfsCheckForReservedClusters @ 0x1C0165318 (NtfsCheckForReservedClusters.c)
 *     NtfsZeroData @ 0x1C0165B68 (NtfsZeroData.c)
 *     NtfsCacheCoherencyFlush @ 0x1C016BC1C (NtfsCacheCoherencyFlush.c)
 *     TxfDereferenceTxfVscb @ 0x1C017D1E4 (TxfDereferenceTxfVscb.c)
 *     NtfsCheckLocksInZeroRange @ 0x1C01FE6DC (NtfsCheckLocksInZeroRange.c)
 *     NtfsZeroDataInCache @ 0x1C020B648 (NtfsZeroDataInCache.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfLogRedoZeroData @ 0x1C0279C38 (TxfLogRedoZeroData.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C0284040 (TxfFlushUndoPriorToDiskWrite.c)
 */

__int64 __fastcall NtfsZeroRangeInStream(__int64 a1, _FILE_OBJECT *a2, __int64 a3, __int64 *a4, __int64 a5, char a6)
{
  __int64 *v6; // r12
  _FILE_OBJECT *v8; // r14
  __int64 v10; // r15
  __int64 v11; // rsi
  __int64 v12; // r8
  unsigned int i; // edx
  __int64 v14; // rcx
  int v15; // edx
  __int16 v16; // ax
  __int64 v17; // rax
  __int64 v18; // rax
  __int16 v19; // ax
  int v20; // r12d
  int v21; // eax
  signed __int64 v22; // r15
  __int64 v23; // r14
  __int64 v24; // rdx
  __int64 v25; // r15
  LONGLONG v26; // rsi
  unsigned __int64 v27; // rsi
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // r14
  __int64 v33; // r14
  __int64 v34; // rax
  __int64 v35; // rdx
  int v36; // edx
  signed __int64 v37; // rcx
  signed __int64 v38; // rdx
  int v39; // r8d
  signed __int64 v40; // rcx
  __int64 v41; // rcx
  char v42; // r14
  __int64 v43; // rdx
  NTSTATUS v44; // eax
  int v45; // edx
  __int64 v46; // rax
  __int64 v47; // rsi
  __int64 v48; // rsi
  void *v49; // r14
  __int64 v50; // rcx
  int v51; // ecx
  __int64 v52; // r9
  __int64 v53; // rsi
  __int64 v54; // rax
  int v55; // r9d
  __int64 v56; // rsi
  __int64 v57; // r14
  int v58; // edx
  int v59; // r9d
  __int64 v60; // rcx
  signed __int64 v61; // rsi
  __int64 v62; // r14
  signed __int64 v63; // rax
  __int64 v64; // rax
  LONGLONG v65; // rsi
  bool v66; // al
  unsigned int v67; // ecx
  unsigned int v68; // r8d
  int v69; // edx
  __int64 v70; // rcx
  unsigned __int64 v71; // rax
  __int64 v72; // rcx
  signed __int64 v73; // r8
  unsigned __int64 v74; // rcx
  signed __int64 v75; // r9
  int v76; // r9d
  __int64 v77; // rcx
  unsigned int k; // ecx
  __int64 v79; // rcx
  int v80; // eax
  unsigned int j; // eax
  __int64 v83; // rdx
  int v84; // [rsp+28h] [rbp-1A0h]
  int v85; // [rsp+30h] [rbp-198h]
  int v86; // [rsp+38h] [rbp-190h]
  int v87; // [rsp+40h] [rbp-188h]
  __int16 v88; // [rsp+50h] [rbp-178h]
  NTSTATUS v89; // [rsp+54h] [rbp-174h] BYREF
  char v90; // [rsp+58h] [rbp-170h]
  __int64 v91; // [rsp+60h] [rbp-168h] BYREF
  __int64 v92; // [rsp+68h] [rbp-160h] BYREF
  char v93; // [rsp+70h] [rbp-158h]
  char v94; // [rsp+71h] [rbp-157h]
  __int64 v95; // [rsp+78h] [rbp-150h]
  LONGLONG v96; // [rsp+80h] [rbp-148h] BYREF
  unsigned int v97; // [rsp+88h] [rbp-140h]
  __int64 v98; // [rsp+90h] [rbp-138h]
  __int64 v99; // [rsp+98h] [rbp-130h]
  __int64 v100; // [rsp+A0h] [rbp-128h]
  __int64 v101; // [rsp+A8h] [rbp-120h]
  void *v102; // [rsp+B0h] [rbp-118h]
  LONGLONG v103; // [rsp+B8h] [rbp-110h] BYREF
  __int64 v104; // [rsp+C0h] [rbp-108h]
  int v105[24]; // [rsp+D0h] [rbp-F8h] BYREF
  _BYTE v106[152]; // [rsp+130h] [rbp-98h] BYREF

  v6 = a4;
  v8 = a2;
  v89 = 0;
  v88 = 0;
  v10 = -1LL;
  v100 = -1LL;
  v11 = 0LL;
  v92 = 0LL;
  v96 = 0LL;
  v103 = 0LL;
  memset(v105, 0, 0x58uLL);
  v90 = 0;
  v93 = 0;
  v98 = 0LL;
  while ( 1 )
  {
    NtfsPurgeFileRecordCache(a1);
    if ( *(_QWORD *)(a3 + 16) )
    {
      v97 = 0;
      for ( i = 0; ; ++i )
      {
        v97 = i;
        if ( i >= 2 )
          break;
        v14 = i;
        if ( *(_QWORD *)(a1 + 8LL * i + 40) == *(_QWORD *)(a3 + 176) )
          goto LABEL_8;
      }
      LOBYTE(v12) = 1;
      NtfsAcquirePagingResourceExclusive(a1, a3, v12);
      NtfsLockFsRtlHeader(a1, a3);
      HIBYTE(v88) = 1;
    }
    else
    {
      NtfsAcquireExclusiveScbEx(a1, a3, 0);
      LOBYTE(v88) = 1;
    }
LABEL_8:
    v15 = *(_DWORD *)(a3 + 496);
    if ( (v15 & 0x40) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x34185u);
      v89 = -1073741533;
      goto LABEL_256;
    }
    if ( (v15 & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x3418Au);
      v89 = -1073741202;
      goto LABEL_256;
    }
    if ( (a6 & 1) == 0 )
      goto LABEL_87;
    v16 = *(_WORD *)(a3 + 444);
    v14 = 0LL;
    if ( v16 >= 0 )
    {
      LOBYTE(v14) = (_BYTE)v16 != 0;
      if ( (_BYTE)v16 == 0 || (v15 & 0x40000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x34199u);
        v89 = -1073741811;
        goto LABEL_256;
      }
LABEL_87:
      v14 = 0LL;
    }
    if ( *(_DWORD *)(a3 + 500) == 3 && *(_DWORD *)(a3 + 248) == 128 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A3, 0x341A3u);
      v89 = -1073740637;
      goto LABEL_256;
    }
    if ( v8 )
    {
      if ( !v93 && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
      {
        v17 = *((_QWORD *)v8 + 4);
        if ( v17 )
        {
          if ( *(_QWORD *)(v17 + 80) )
          {
            v42 = 0;
            if ( !(_BYTE)v88 )
            {
              NtfsAcquireExclusiveScbEx(a1, a3, 0);
              LOBYTE(v88) = 1;
              v42 = 1;
            }
            v89 = TxfSetupTransactionContextFromCcb(a1, (_DWORD)a2, 1, 0, 0LL);
            v14 = 0LL;
            if ( v89 < 0 )
              goto LABEL_256;
            v98 = *(_QWORD *)(a1 + 392);
            v93 = 1;
            if ( *(_DWORD *)(a1 + 24) )
              NtfsCheckpointCurrentTransaction(a1);
            if ( v42 )
            {
              NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0);
              LOBYTE(v88) = 0;
            }
            v8 = a2;
          }
        }
      }
    }
    if ( (*(_DWORD *)(a3 + 192) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, a3, 0LL);
    v18 = *v6;
    v14 = *(_QWORD *)(a3 + 32);
    if ( *v6 >= v14 || v18 >= a5 )
      goto LABEL_21;
    v94 = 0;
    if ( (a6 & 1) != 0 )
    {
      if ( (*(_DWORD *)(a3 + 192) & 8) != 0 )
      {
        if ( !(_BYTE)v88 )
        {
          NtfsAcquireExclusiveScbEx(a1, a3, 0);
          LOBYTE(v88) = 1;
        }
        memset(v105, 0, 0x58uLL);
        v90 = 1;
        if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                 a1,
                                 *(_QWORD *)(a3 + 176),
                                 (PCUNICODE_STRING)(a3 + 256),
                                 0LL,
                                 0,
                                 0LL,
                                 0,
                                 (unsigned int)v105)
          && (*(_DWORD *)(a3 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 213860, v59, *(_QWORD *)(a3 + 176) + 8LL, *(_QWORD *)(a3 + 176), 0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900034364LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x34364u);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 176) + 8, *(_QWORD *)(a3 + 176), 213860LL);
        }
        LOBYTE(v59) = 1;
        NtfsConvertToNonresident(a1, *(_QWORD *)(a3 + 176), v105[0], v59, v105);
        NtfsCheckpointCurrentTransaction(a1);
      }
      goto LABEL_33;
    }
    if ( v8 )
    {
      v11 = a5 - v18;
      v91 = a5 - v18;
      v43 = a5 - v18;
      if ( a5 > v14 )
      {
        v11 = v14 - v18;
        v91 = v14 - v18;
        v43 = v14 - v18;
      }
      if ( v43 > 0x40000000 )
        v11 = 0x40000000LL;
      v91 = v11;
      v44 = NtfsCheckLocksInZeroRange((PVOID)a1, *(PIRP *)(a1 + 104), (__int64)v6, v11);
      v89 = v44;
      if ( v44 )
      {
        if ( v44 != 264 )
          goto LABEL_256;
      }
    }
    NtfsPostUsnChangeWithOverrideOption(a1, a3, 1, 0, *v6, v11, 0LL);
    NtfsReleaseExclusiveFcbList(a1);
    if ( v8 )
      NtfsUpdateFileTimestampsForModification(v8, *(_QWORD *)(a3 + 176), *((_QWORD *)v8 + 4));
    if ( v98 )
    {
      v46 = *v6;
      v47 = *(_QWORD *)(a3 + 32);
      if ( *v6 < v47 )
      {
        v101 = 0LL;
        v102 = 0LL;
        if ( a5 <= v47 )
          v47 = a5;
        v48 = v47 - v46;
        v101 = v48;
        v49 = (void *)TxfCurrentWritableVersion(*(_QWORD *)(a3 + 512), 0, 1);
        v102 = v49;
        v51 = 0;
        if ( (*(_BYTE *)(a3 + 4) & 0x20) != 0 )
        {
          v50 = *(_QWORD *)(a3 + 512);
          if ( v50 )
          {
            if ( (*(_DWORD *)(v50 + 24) & 0x800) != 0 )
              v51 = 1;
          }
        }
        v89 = TxfLogPriorToWrite(a1, (__int64)a2, (__int64)v49, *v6, v48, 0LL, v51, *(_WORD *)(a3 + 444) & 0x80FF);
        if ( v49 )
          TxfDereferenceTxfVscb(v49);
        if ( v89 < 0 )
          goto LABEL_256;
        if ( (*((_BYTE *)a2 + 80) & 0x10) != 0
          || (*(_WORD *)(a3 + 444) & 0x80FF) != 0
          || (*(_BYTE *)(a3 + 192) & 8) != 0 )
        {
          TxfFlushUndoPriorToDiskWrite(a1, a2, *v6, (unsigned int)(a5 - *(_DWORD *)v6));
        }
      }
    }
    if ( (*(_DWORD *)(a3 + 192) & 8) != 0 )
      break;
    if ( (*(_BYTE *)(a3 + 4) & 0x20) != 0 )
    {
      v89 = NtfsFlushUserStream(a1, a3, 0, 0, 0);
      NtfsNormalizeAndCleanupTransaction(a1, &v89);
    }
    if ( v10 == -1 )
    {
      v56 = *v6;
      v57 = *(_QWORD *)(a3 + 40);
      if ( *v6 > v57 )
      {
        memset(v106, 0, 0x5CuLL);
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 280) + 16LL) )
        {
          v89 = NtfsCacheCoherencyFlush(a1, v58, a3, v57, v56 - v57, 1, 0);
          if ( v89 == -1073740747 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 0x3430Fu);
            v89 = -1073741797;
            v10 = v100;
          }
          if ( v89 < 0 )
            goto LABEL_256;
        }
        if ( *v6 > *(_QWORD *)(a3 + 40) )
        {
          NtfsInitializeIoContext(a1, v106, 0);
          *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) |= 2u;
          if ( !(unsigned __int8)NtfsZeroData(a1, a3, a2, *v6 - *(_QWORD *)(a3 + 40), 0LL, 0LL) )
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 213820LL);
          *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) &= ~2u;
          NtfsFreeIoContext(a1);
        }
      }
    }
LABEL_33:
    v19 = *(_WORD *)(a3 + 444);
    if ( v19 < 0 || (_BYTE)v19 != 0 && (*(_DWORD *)(a3 + 496) & 0x40000) == 0 )
    {
      v20 = 1 << *(_BYTE *)(a3 + 446);
      v21 = *(_DWORD *)(a3 + 436);
      v22 = *a4 & ~(unsigned __int64)(unsigned int)(v21 - 1);
      v92 = v22;
      v23 = a5;
      v95 = a5;
      v24 = *(_QWORD *)(a3 + 32);
      if ( a5 >= v24 )
      {
        v23 = -v21 & (unsigned __int64)(v24 + v21 - 1);
        v95 = v23;
      }
      v25 = v22 >> *(_BYTE *)(*(_QWORD *)(a3 + 184) + 488LL);
      v104 = v25;
      v26 = v25;
      v99 = v25;
      while ( !(unsigned __int8)NtfsLookupAllocation(a1, a3, v26, &v103, &v96) )
      {
        v26 += v96;
        v99 = v26;
        v14 = (unsigned int)*(char *)(*(_QWORD *)(a3 + 184) + 488LL);
        if ( v26 << *(_BYTE *)(*(_QWORD *)(a3 + 184) + 488LL) >= v23 )
        {
          v26 = v23 >> *(_BYTE *)(*(_QWORD *)(a3 + 184) + 488LL);
          v99 = v26;
          break;
        }
      }
      v27 = -v20 & (unsigned __int64)v26;
      v99 = v27;
      if ( v27 != v25 )
      {
        v65 = v27 - v25;
        v96 = v65;
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 280) + 16LL) )
        {
          NtfsCheckForReservedClusters(a3, v25, &v96);
          v65 = v96;
        }
        v25 += v65;
        v104 = v25;
      }
      LOBYTE(v14) = *(_BYTE *)(*(_QWORD *)(a3 + 184) + 488LL);
      v28 = v25 << v14;
      v92 = v25 << v14;
      if ( v25 << v14 >= v23 )
      {
        *a4 = v23;
        goto LABEL_21;
      }
      v6 = a4;
      v29 = *a4;
      v30 = *(unsigned int *)(a3 + 436);
      v31 = v28 + v30;
      if ( v28 < *a4 )
      {
        v11 = v30 + v28 - v29;
        v91 = v11;
        if ( v31 > v23 )
        {
          v11 = v23 - v29;
          v91 = v23 - v29;
        }
        if ( (a6 & 1) == 0 )
        {
          v66 = NtfsReserveClusters(a1, a3, v92, v30, 0);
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
            v89 = -1073741697;
            goto LABEL_256;
          }
          NtfsZeroDataInCache(a1, a3, v92 + (*(_DWORD *)a4 & (v67 - 1)), (unsigned int)v11);
        }
        v92 += *(_DWORD *)a4 & (unsigned int)(*(_DWORD *)(a3 + 436) - 1);
      }
      else if ( v31 > v23 )
      {
        v11 = (unsigned int)v23 & ((_DWORD)v30 - 1);
        v91 = v11;
        if ( (a6 & 1) != 0 )
          goto LABEL_53;
        if ( !NtfsReserveClusters(a1, a3, v92, v30, 0) )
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
        NtfsZeroDataInCache(a1, a3, v92, (unsigned int)v11);
      }
      else
      {
        v32 = v23 - v28;
        v91 = v32;
        if ( v32 > 0x40000000 )
        {
          v91 = 0x40000000LL;
          v32 = 0x40000000LL;
        }
        v11 = v32 & -(int)v30;
        v91 = v11;
        v33 = v100;
        if ( v29 == v100 && v11 > v30 )
        {
          v11 = v30;
          v91 = v30;
          v95 = v92 + v30;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 280) + 16LL) )
        {
          if ( (a6 & 1) == 0 && !(unsigned __int8)NtfsPurgeCacheSection(a1, a3, &v92, (unsigned int)v11, 0) )
          {
            v89 = NtfsCacheCoherencyFlush(a1, v69, a3, v92, v11, 1, 0);
            if ( v89 == -1073740747 )
            {
              v70 = *(unsigned int *)(a3 + 436);
              if ( v11 > v70 )
              {
                v11 = (unsigned int)v70;
                v91 = *(unsigned int *)(a3 + 436);
                v95 = v92 + v70;
              }
              if ( !(unsigned __int8)NtfsPurgeCacheSection(a1, a3, &v92, (unsigned int)v11, 0) )
              {
                if ( *a4 == v33 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 0x34479u);
                  v89 = -1073741797;
                  goto LABEL_256;
                }
                v11 = 0LL;
                v91 = 0LL;
              }
            }
          }
        }
        if ( v11 )
        {
          if ( !(_BYTE)v88 )
          {
            NtfsPurgeFileRecordCache(a1);
            NtfsAcquireExclusiveScbEx(a1, a3, 0);
            LOBYTE(v88) = 1;
          }
          v34 = v11 >> *(_BYTE *)(*(_QWORD *)(a3 + 184) + 488LL);
          v96 = v34 + v25 - 1;
          if ( v25 <= v96 )
          {
            NtfsDeleteAllocation(a1, v34 + v25 - 1, 1, 1);
            if ( *(_BYTE *)(a3 + 444) )
            {
              v71 = v96 << *(_BYTE *)(*(_QWORD *)(a3 + 184) + 488LL);
              if ( *(_QWORD *)(a3 + 448) < v71 )
                *(_QWORD *)(a3 + 448) = v71;
            }
          }
          NtfsFreeReservedClusters(a1, a3, v92, v11, 1);
        }
      }
    }
    else
    {
      v60 = *v6;
      v92 = v60;
      v61 = (v60 + 0x40000) & 0xFFFFFFFFFFFC0000uLL;
      v62 = v61;
      v95 = v61;
      v63 = *(_QWORD *)(a3 + 32);
      if ( v61 > v63 )
      {
        v62 = *(_QWORD *)(a3 + 32);
        v95 = v62;
        v61 = v63;
      }
      if ( v61 > a5 )
      {
        v62 = a5;
        v95 = a5;
        v61 = a5;
      }
      v11 = v61 - v60;
      v91 = v11;
      v64 = v11;
      if ( v60 == v10 && v11 > 4096 )
      {
        v11 = 4096LL;
        v91 = 4096LL;
        v62 = v92 + 4096;
        v95 = v92 + 4096;
        v64 = 4096LL;
      }
      if ( v64 )
      {
        if ( v92 < *(_QWORD *)(a3 + 40) )
          NtfsZeroDataInCache(a1, a3, v92, (unsigned int)v11);
        if ( v62 < a5 )
          v94 = 1;
      }
    }
LABEL_53:
    v35 = *(_QWORD *)(a3 + 40);
    if ( v11 + v92 > v35 && *v6 < v35 )
    {
      FsRtlAcquireHeaderMutex(a3 + 112, a3 + 152);
      if ( _bittest((const signed __int32 *)(a3 + 192), 9u) )
        v11 = v91;
      v36 = *(_DWORD *)(a3 + 192);
      if ( (v36 & 0x20000) == 0 )
        goto LABEL_58;
      v72 = v11 + v92;
      v73 = *(_QWORD *)(a3 + 448);
      if ( v73 >= v11 + v92 )
      {
        if ( *(_QWORD *)(a3 + 40) <= v72 )
          goto LABEL_58;
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 280) + 16LL) )
        {
          if ( v72 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v36 & 0x200) != 0 && v73 != 0x7FFFFFFFFFFFFFFFLL )
              v11 = v91;
            v74 = v11 + v92;
          }
          else
          {
            if ( (__int64)((v72 + 4095) & 0xFFFFFFFFFFFFF000uLL) >= v73 )
              goto LABEL_58;
            if ( (v36 & 0x200) != 0 )
              v11 = v91;
            v74 = (v11 + v92 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          }
          *(_QWORD *)(a3 + 448) = v74;
LABEL_58:
          v37 = v11 + v92;
          *(_QWORD *)(a3 + 40) = v11 + v92;
          v38 = *(_QWORD *)(a3 + 32);
          if ( v37 <= v38 )
          {
LABEL_63:
            FsRtlReleaseHeaderMutex(a3 + 112, a3 + 152);
            goto LABEL_64;
          }
          if ( _bittest((const signed __int32 *)(a3 + 192), 9u) )
          {
            v38 = *(_QWORD *)(a3 + 32);
            v11 = v91;
          }
          v39 = *(_DWORD *)(a3 + 192);
          v40 = v38;
          if ( (v39 & 0x20000) == 0 )
          {
LABEL_62:
            *(_QWORD *)(a3 + 40) = v40;
            goto LABEL_63;
          }
          v75 = *(_QWORD *)(a3 + 448);
          if ( v75 >= v38 )
          {
            if ( *(_QWORD *)(a3 + 40) <= v38 )
              goto LABEL_62;
            if ( *(_QWORD *)(*(_QWORD *)(a3 + 280) + 16LL) && v38 != 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (__int64)((v38 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v75 )
              {
                if ( (v39 & 0x200) != 0 )
                  v11 = v91;
                v40 = *(_QWORD *)(a3 + 32);
                *(_QWORD *)(a3 + 448) = (v40 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              }
              goto LABEL_62;
            }
            if ( (v39 & 0x200) == 0 || v75 == v38 )
            {
LABEL_247:
              v40 = *(_QWORD *)(a3 + 32);
              *(_QWORD *)(a3 + 448) = v40;
              goto LABEL_62;
            }
          }
          else if ( (v39 & 0x200) == 0 )
          {
            goto LABEL_247;
          }
          v11 = v91;
          goto LABEL_247;
        }
        if ( (v36 & 0x200) == 0 || v73 == v72 )
        {
LABEL_233:
          *(_QWORD *)(a3 + 448) = v11 + v92;
          goto LABEL_58;
        }
      }
      else if ( (v36 & 0x200) == 0 )
      {
        goto LABEL_233;
      }
      v11 = v91;
      goto LABEL_233;
    }
LABEL_64:
    if ( v98 && (*(_DWORD *)(v98 + 16) & 0x9000000) != 0 && (a6 & 1) == 0 )
    {
      TxfLogRedoZeroData(a1, v98, a3, (unsigned int)&v92, (__int64)&v91);
      v11 = v91;
    }
    NtfsCheckpointCurrentTransaction(a1);
    v10 = *v6;
    v100 = *v6;
    if ( v11 )
      *v6 = v11 + v92;
    if ( HIBYTE(v88) )
    {
      NtfsUnlockFsRtlHeader(a1, a3);
      v41 = a3;
      if ( *(_WORD *)a3 != 1794 )
        v41 = *(_QWORD *)(a3 + 176);
      ExReleaseResourceLite(*(PERESOURCE *)(v41 + 112));
      HIBYTE(v88) = 0;
    }
    if ( (_BYTE)v88 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0);
      LOBYTE(v88) = 0;
    }
    v8 = a2;
    if ( a2 && v94 )
      CcCanIWrite(a2, 0x40000u, 1u, 0);
  }
  v52 = *v6;
  v53 = a5 - *v6;
  v91 = v53;
  v54 = *(_QWORD *)(a3 + 32);
  if ( a5 > v54 )
  {
    v53 = v54 - v52;
    v91 = v54 - v52;
  }
  if ( !*(_QWORD *)(*(_QWORD *)(a3 + 280) + 16LL) )
    goto LABEL_132;
  v89 = NtfsCacheCoherencyFlush(a1, v45, a3, v52, v53, 1, 0);
  if ( v89 == -1073740747 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 0x342ABu);
    v89 = -1073741797;
    v53 = v91;
  }
  if ( v89 >= 0 )
  {
LABEL_132:
    if ( !(_BYTE)v88 )
    {
      NtfsPurgeFileRecordCache(a1);
      NtfsAcquireExclusiveScbEx(a1, a3, 0);
      LOBYTE(v88) = 1;
    }
    memset(v105, 0, 0x58uLL);
    v90 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a3 + 176),
                             (PCUNICODE_STRING)(a3 + 256),
                             0LL,
                             0,
                             0LL,
                             0,
                             (unsigned int)v105)
      && (*(_DWORD *)(a3 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 213704, v55, *(_QWORD *)(a3 + 176) + 8LL, *(_QWORD *)(a3 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000342C8LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x342C8u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 176) + 8, *(_QWORD *)(a3 + 176), 213704LL);
    }
    LOBYTE(v87) = 0;
    LOBYTE(v86) = 0;
    LOBYTE(v85) = 1;
    LOBYTE(v84) = 0;
    NtfsChangeAttributeValue(a1, *(_QWORD *)(a3 + 176), *(unsigned int *)v6, 0LL, v53, v84, v85, v86, v87, v105, v88);
    if ( v98 && (*(_DWORD *)(v98 + 16) & 0x9000000) != 0 )
    {
      TxfLogRedoZeroData(a1, v98, a3, (_DWORD)v6, (__int64)&v91);
      v53 = v91;
    }
    NtfsCheckpointCurrentTransaction(a1);
    *v6 += v53;
LABEL_21:
    if ( !v89 && a2 && (*((_DWORD *)a2 + 20) & 0x18) != 0 )
    {
      if ( (a6 & 1) == 0 )
      {
        if ( *(_DWORD *)(a3 + 200) != *(_DWORD *)(a3 + 196) || *(_BYTE *)(a3 + 444) )
        {
          v89 = NtfsFlushUserStream(a1, a3, 0, 0, 0);
          NtfsNormalizeAndCleanupTransaction(a1, &v89);
          if ( (*(_DWORD *)(a3 + 192) & 0x200) != 0 )
          {
            if ( !(_BYTE)v88 )
            {
              NtfsPurgeFileRecordCache(a1);
              NtfsAcquireExclusiveScbEx(a1, a3, 0);
              LOBYTE(v88) = 1;
            }
            LOBYTE(v76) = 1;
            NtfsWriteFileSizes(a1, a3, 0, v76, 1, 0);
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
        else
        {
          if ( !(_BYTE)v88 )
          {
            NtfsPurgeFileRecordCache(a1);
            NtfsAcquireExclusiveScbEx(a1, a3, 0);
            LOBYTE(v88) = 1;
          }
          NtfsFlushAndPurgeScb(a1, a3);
        }
      }
      LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 232LL), NtfsLargeMax, 0LL, 0LL);
    }
  }
LABEL_256:
  if ( v89 == 259 )
  {
    if ( HIBYTE(v88) )
    {
      if ( *(_WORD *)a3 != 1794 )
        a3 = *(_QWORD *)(a3 + 176);
      ExReleaseResourceLite(*(PERESOURCE *)(a3 + 112));
    }
  }
  else
  {
    if ( HIBYTE(v88) )
    {
      if ( *(_DWORD *)(a1 + 24) || (NtfsUnlockFsRtlHeader(a1, a3), *(_DWORD *)(a1 + 24)) )
      {
        for ( j = 0; j < 2; ++j )
        {
          v83 = *(_QWORD *)(a1 + 8LL * j + 40);
          if ( !v83 || v83 == *(_QWORD *)(a3 + 176) )
          {
            *(_QWORD *)(a1 + 8LL * j + 40) = *(_QWORD *)(a3 + 176);
            break;
          }
        }
      }
      else
      {
        v77 = *(_QWORD *)(a3 + 176);
        if ( *(_WORD *)v77 != 1794 )
          v77 = *(_QWORD *)(v77 + 176);
        ExReleaseResourceLite(*(PERESOURCE *)(v77 + 112));
        for ( k = 0; k < 2; ++k )
        {
          if ( *(_QWORD *)(a1 + 8LL * k + 40) == *(_QWORD *)(a3 + 176) )
            *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
        }
      }
    }
    if ( (_BYTE)v88 )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0);
    v79 = *(_QWORD *)(a1 + 136);
    v80 = *(_DWORD *)(v79 + 4);
    if ( (v80 & 2) != 0 )
      *(_DWORD *)(v79 + 4) = v80 & 0xFFFFFFFD;
    NtfsFreeIoContext(a1);
  }
  if ( v90 )
    NtfsCleanupAttributeContext(v14, v105);
  return (unsigned int)v89;
}
