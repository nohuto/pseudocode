/*
 * XREFs of NtfsSetAllocationInfo @ 0x1C0139D3C
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C0136A20 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C00059FC (NtfsSetBothCacheSizes.c)
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsFindRollbackStructByType @ 0x1C000CD70 (NtfsFindRollbackStructByType.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsSnapshotScb @ 0x1C001B73C (NtfsSnapshotScb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C001BDB0 (NtfsUpdateScbFromFileObject.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C005FDF4 (TxfOverwriteAttribute.c)
 *     NtfsDeleteAllocation @ 0x1C00CFBD4 (NtfsDeleteAllocation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F7760 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C0100E4C (NtfsWriteUsnJournalChanges.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsUpdateStandardInformation @ 0x1C0126290 (NtfsUpdateStandardInformation.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C012A270 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsConvertToNonresident @ 0x1C0134948 (NtfsConvertToNonresident.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C01353CC (NtfsPrepareToShrinkFileSize.c)
 *     NtfsUpdateFileDupInfo @ 0x1C0139778 (NtfsUpdateFileDupInfo.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAddAllocation @ 0x1C0142A6C (NtfsAddAllocation.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C0149870 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAddSparseAllocation @ 0x1C0152554 (NtfsAddSparseAllocation.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C015A008 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsTagFileForStorageNotification @ 0x1C01674C8 (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0167894 (NtfsPrepareForCriticalIo.c)
 *     NtfsUpdateStandardInformationForExclusiveFcbs @ 0x1C01FBB40 (NtfsUpdateStandardInformationForExclusiveFcbs.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfSetAttrSize @ 0x1C026E500 (TxfSetAttrSize.c)
 */

__int64 __fastcall NtfsSetAllocationInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rsi
  unsigned int *v10; // r15
  LARGE_INTEGER v11; // rcx
  __int64 v12; // rdx
  int v13; // r9d
  LARGE_INTEGER v14; // rcx
  __int64 v15; // rcx
  LARGE_INTEGER v16; // rax
  unsigned int v17; // edx
  __int64 v18; // r10
  LARGE_INTEGER v19; // rdx
  LARGE_INTEGER v20; // r9
  _FILE_OBJECT *v21; // r14
  __int64 v22; // r8
  __int16 v23; // r9
  unsigned int v24; // r11d
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // r15
  __int64 v28; // rdx
  _QWORD *v29; // r14
  int v30; // eax
  __int64 v31; // r10
  _QWORD *i; // r14
  __int64 v33; // rsi
  __int64 v34; // rax
  LARGE_INTEGER v35; // rax
  LARGE_INTEGER v36; // r8
  int v37; // ecx
  int *v38; // r10
  int v39; // r8d
  int v40; // ecx
  __int64 v41; // rax
  char v42; // al
  LARGE_INTEGER v43; // r8
  signed __int64 v44; // r9
  bool v45; // zf
  signed __int64 v46; // r10
  int v47; // edx
  signed __int64 v48; // r9
  bool v49; // zf
  signed __int64 v50; // r8
  int v51; // ebx
  LARGE_INTEGER v52; // r9
  LARGE_INTEGER v53; // rcx
  LARGE_INTEGER v54; // rax
  signed __int64 v55; // r10
  signed __int64 v56; // r9
  bool v57; // zf
  signed __int64 v58; // r8
  signed __int16 v59; // ax
  signed __int16 v60; // tt
  int v61; // ebx
  _QWORD *v62; // rsi
  __int64 v63; // rcx
  _QWORD *v64; // rax
  __int64 v65; // rax
  unsigned int v66; // ecx
  __int64 v67; // rcx
  _QWORD *v68; // rax
  __int64 result; // rax
  size_t v70; // [rsp+78h] [rbp-F8h]
  char v71; // [rsp+88h] [rbp-E8h]
  char v72; // [rsp+89h] [rbp-E7h]
  char v73; // [rsp+8Ah] [rbp-E6h]
  char v74; // [rsp+8Bh] [rbp-E5h]
  LARGE_INTEGER NewFileSize; // [rsp+90h] [rbp-E0h] BYREF
  char v76; // [rsp+98h] [rbp-D8h]
  char v77; // [rsp+99h] [rbp-D7h]
  signed int v78; // [rsp+9Ch] [rbp-D4h]
  __int64 v79; // [rsp+A0h] [rbp-D0h]
  int v80; // [rsp+A8h] [rbp-C8h]
  __int64 v81; // [rsp+B0h] [rbp-C0h]
  __int64 v82; // [rsp+B8h] [rbp-B8h]
  __int64 v83; // [rsp+C0h] [rbp-B0h]
  __int64 v84; // [rsp+C8h] [rbp-A8h]
  int v85[24]; // [rsp+D8h] [rbp-98h] BYREF
  char v89; // [rsp+1A0h] [rbp+30h]

  v9 = *(_QWORD *)(a4 + 176);
  v79 = v9;
  v89 = 0;
  v73 = 0;
  v77 = 0;
  v76 = 0;
  NewFileSize.QuadPart = 0LL;
  memset(v85, 0, 0x58uLL);
  v71 = 0;
  v74 = 0;
  v83 = 0LL;
  v72 = 0;
  if ( (*(_DWORD *)(a4 + 496) & 0x40) != 0 )
    return 0LL;
  v10 = (unsigned int *)(a4 + 192);
  if ( (*(_DWORD *)(a4 + 192) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
  if ( a5 )
    *(_DWORD *)(a1 + 280) = *(_DWORD *)(a5 + 100);
  NtfsSnapshotScb(a1, a4);
  v11 = **(LARGE_INTEGER **)(a3 + 24);
  NewFileSize = v11;
  v12 = *(_QWORD *)(a4 + 24);
  v82 = v12;
  v84 = v12;
  if ( v11.QuadPart <= *(_QWORD *)(*(_QWORD *)(a4 + 184) + 7840LL) )
  {
    if ( v11.QuadPart < *(_QWORD *)(a4 + 32) )
    {
      result = NtfsPrepareToShrinkFileSize(a1, a2, a4, v11.QuadPart);
      v78 = result;
      if ( (_DWORD)result )
        return result;
      v76 = 1;
      v11 = NewFileSize;
    }
    else if ( (*v10 & 0x20000) != 0 && v11.QuadPart < v12 )
    {
      if ( !MmCanFileBeTruncated(*(PSECTION_OBJECT_POINTERS *)(a2 + 40), &NewFileSize) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000243, 0xF3BB6u);
        return 3221226051LL;
      }
      v11 = NewFileSize;
    }
    if ( *(_QWORD *)(a1 + 384) && v11.QuadPart < *(_QWORD *)(a4 + 32) && *(_DWORD *)(a4 + 248) == 128 )
    {
      if ( v11.QuadPart )
      {
        v78 = TxfSetAttrSize(a1, v11.QuadPart, 1);
        if ( v78 )
          goto LABEL_32;
      }
      else
      {
        TxfOverwriteAttribute(a1, a4, 0LL, 0);
      }
      v11 = NewFileSize;
      if ( NewFileSize.QuadPart == *(_QWORD *)(a4 + 32) )
      {
        NtfsPostUsnChangeWithOverrideOption(a1, a4, 0LL, 0LL, 0LL);
        goto LABEL_32;
      }
    }
    if ( v11.QuadPart != *(_QWORD *)(a4 + 24) && *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) )
    {
      v41 = *(_QWORD *)(a2 + 40);
      if ( !v41 || (v45 = *(_QWORD *)(v41 + 8) == 0LL, v42 = 1, v45) )
        v42 = 0;
      v73 = v42;
      if ( !v42 && (*(_DWORD *)(v9 + 4) & 4) == 0 && (*(_DWORD *)(a3 + 16) & 2) == 0 )
      {
        NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"&(", 0LL);
        v73 = 1;
        v72 = 1;
        v11 = NewFileSize;
      }
    }
    if ( (*v10 & 8) == 0 )
    {
      v89 = 1;
      goto LABEL_25;
    }
    v71 = 1;
    LODWORD(v70) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a4 + 176),
            (_DWORD *)(*(_QWORD *)(a4 + 176) + 8LL),
            *(_DWORD *)(a4 + 248),
            (PCUNICODE_STRING)(a4 + 256),
            0LL,
            0,
            0LL,
            v70,
            (__int64)v85)
      && (*(_DWORD *)(a4 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 998437, v13, *(_QWORD *)(a4 + 176) + 8LL, *(_QWORD *)(a4 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F3C25LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xF3C25u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 176) + 8, *(_QWORD *)(a4 + 176), 998437LL);
    }
    if ( NewFileSize.QuadPart > *(_QWORD *)(a4 + 24) )
    {
      NtfsConvertToNonresident(a1, v9, *(__int64 *)v85, 1, (__int64 *)v85);
      v11 = NewFileSize;
      goto LABEL_26;
    }
    v14.QuadPart = (NewFileSize.LowPart + 7) & 0xFFFFFFF8;
    NewFileSize = v14;
    if ( v14.LowPart == *(_DWORD *)(a4 + 24) )
    {
LABEL_32:
      v21 = (_FILE_OBJECT *)a2;
      if ( v82 != *(_QWORD *)(a4 + 24) )
      {
        *(_DWORD *)(a2 + 80) |= 0x2000u;
        v77 = 1;
      }
      if ( v76 )
      {
        NtfsUpdateFileTimestampsForModification(a2, v9, a5);
      }
      else
      {
        v80 = 0x400000;
        v81 = 0LL;
        if ( (*(_DWORD *)(a5 + 4) & 0x20) != 0 )
        {
          v80 = 6291456;
          NtfsUpdateFileTimestampsFromNonpagedFcb(v9, 0LL);
        }
        else
        {
          v81 = MEMORY[0xFFFFF78000000014];
          v22 = *(_QWORD *)(v9 + 104);
          v23 = *(_WORD *)(v22 + 4);
          if ( (v23 & 7) != 0 )
          {
            _m_prefetchw((const void *)(v22 + 4));
            v59 = *(_WORD *)(v22 + 4);
            do
            {
              v60 = v59;
              v59 = _InterlockedCompareExchange16((volatile signed __int16 *)(v22 + 4), v59 & 0xFFF8, v59);
            }
            while ( v60 != v59 );
            if ( (v59 & 7) != 0 )
            {
              if ( (v59 & 2) != 0 )
                *(_QWORD *)(v9 + 136) = v81;
              if ( (v59 & 4) != 0 )
                *(_QWORD *)(v9 + 144) = v81;
              if ( (v59 & 1) != 0 && ((dword_1C00A45DC & 1) == 0 || (v59 & 6) != 0 || (*(_BYTE *)(v9 + 4) & 0x10) != 0) )
                *(_QWORD *)(v9 + 192) = v81;
            }
          }
          if ( (v23 & 4) == 0 )
            *(_QWORD *)(v9 + 144) = v81;
          v24 = 6291456;
          v80 = 6291456;
        }
        if ( (v24 & *(_DWORD *)(a5 + 4)) != v24 )
          _InterlockedOr((volatile signed __int32 *)(a5 + 4), v24);
      }
      NtfsUpdateScbFromFileObject(a2, a4, 1);
      if ( (*(_DWORD *)(v9 + 4) & 0x10) != 0 )
        NtfsUpdateStandardInformation(a1, v9, 0LL);
      if ( v77 )
        ClearFlagInterlocked(v10, 4);
      if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
      {
        v78 = NtfsTagFileForStorageNotification(a1, a3, a4, 1, v83);
        if ( v78 < 0 )
        {
          v61 = v78;
          if ( NtfsStatusDebugFlags
            && (unsigned int)v78 < 0xFFFFFFED
            && v78 != -1073741802
            && v78 != -1073741807
            && (unsigned int)(v78 + 2147483643) > 1
            && v78 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v78, 0xF3DA4u);
          }
          NtfsRaiseStatusInternal(a1, v61, 0, 0, 998820LL);
        }
        v74 = 0;
      }
      v27 = *(_QWORD *)(a1 + 96);
      v28 = *(unsigned int *)(a1 + 16);
      if ( (v28 & 0x80000) == 0 )
      {
        if ( *(_QWORD *)(a1 + 264) )
        {
          NtfsWriteUsnJournalChanges(a1);
          v28 = *(unsigned int *)(a1 + 16);
        }
        if ( (v28 & 4) != 0 )
          NtfsUpdateStandardInformationForExclusiveFcbs(a1, v28, v25, v26);
        NtfsCommitCurrentTransaction(a1);
        while ( 1 )
        {
          v29 = *(_QWORD **)(a1 + 160);
          if ( v29 == (_QWORD *)(a1 + 160) )
            break;
          v62 = v29 - 2;
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, v29[2], 4);
          v63 = *(v29 - 2);
          v64 = (_QWORD *)*(v29 - 1);
          if ( *(_QWORD **)(*v62 + 8LL) != v62 || (_QWORD *)*v64 != v62 )
            goto LABEL_249;
          *v64 = v63;
          *(_QWORD *)(v63 + 8) = v64;
          v65 = v62[4];
          v66 = *(_DWORD *)(v65 + 620);
          if ( *(_DWORD *)(v65 + 616) > v66 )
          {
            *(_DWORD *)(v65 + 616) = v66;
            v65 = v62[4];
          }
          *(_DWORD *)(v65 + 620) = -1;
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v62[4] + 176LL), 0);
          v67 = *v29;
          v68 = (_QWORD *)v29[1];
          if ( *(_QWORD **)(*v29 + 8LL) != v29 || (_QWORD *)*v68 != v29 )
LABEL_249:
            __fastfail(3u);
          *v68 = v67;
          *(_QWORD *)(v67 + 8) = v68;
          if ( *((_DWORD *)v62 + 10) == 32 )
            ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList, v29 - 2);
          else
            ExFreePoolWithTag(v29 - 2, 0);
        }
        *(_QWORD *)(a1 + 176) = 0LL;
        if ( !*(_DWORD *)(v27 + 4832) )
        {
          v30 = *(_DWORD *)(a1 + 4);
          if ( (v30 & 0x2000) != 0 )
          {
            *(_DWORD *)(a1 + 4) = v30 & 0xFFFFDFFF;
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v27 + 40) + 176LL), 0);
          }
        }
        *(_DWORD *)(a1 + 4) &= ~0x2000u;
        for ( i = NtfsFindRollbackStructByType((_QWORD **)(a1 + 224), 1831, 0LL);
              i;
              i = NtfsFindRollbackStructByType((_QWORD **)(a1 + 224), 1831, (__int64)i) )
        {
          v33 = i[10];
          if ( v33 )
          {
            i[3] = *(_QWORD *)(v33 + 24);
            v34 = *(_QWORD *)(v33 + 184);
            if ( v33 == *(_QWORD *)(v34 + 48) || v33 == *(_QWORD *)(v34 + 208) )
            {
              FsRtlTruncateLargeMcb((PLARGE_MCB)(v33 + 624), 0LL);
              FsRtlTruncateLargeMcb((PLARGE_MCB)(v33 + 656), 0LL);
              v31 = 0LL;
            }
            i[4] = *(_QWORD *)(v33 + 32);
            i[5] = *(_QWORD *)(v33 + 40);
            i[6] = *(_QWORD *)(v33 + 448);
            i[7] = *(_QWORD *)(v33 + 456);
            if ( (*(_DWORD *)(*(_QWORD *)(v33 + 176) + 4LL) & 4) != 0 )
            {
              i[8] = 0x7FFFFFFFFFFFFFFFLL;
              i[9] = v31;
            }
            *((_DWORD *)i + 22) = *(_DWORD *)(v33 + 192) & 0x208;
          }
        }
        v9 = v79;
        v21 = (_FILE_OBJECT *)a2;
      }
      if ( v73 )
      {
        if ( *(_DWORD *)(a1 + 24) )
          NtfsCheckpointCurrentTransaction(a1);
        NtfsSetBothCacheSizes(a1, v21, (struct _CC_FILE_SIZES *)(a4 + 24), a4);
      }
      if ( v71 )
      {
        if ( *(_QWORD *)&v85[4] )
        {
          CcUnpinData(*(PVOID *)&v85[4]);
          *(_QWORD *)&v85[4] = 0LL;
        }
        if ( *(_QWORD *)&v85[10] )
        {
          CcUnpinData(*(PVOID *)&v85[10]);
          *(_QWORD *)&v85[10] = 0LL;
        }
        if ( *(_QWORD *)&v85[18] )
        {
          CcUnpinData(*(PVOID *)&v85[18]);
          *(_QWORD *)&v85[18] = 0LL;
        }
      }
      NtfsUpdateFileDupInfo(a1, v9, (unsigned __int16 *)a5);
      if ( !*(_DWORD *)(a4 + 200) && *(_QWORD *)(a4 + 272) )
      {
        NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
        v72 = 0;
      }
      if ( v74 )
        NtfsTagFileForStorageNotification(a1, a3, a4, 1, v82);
      if ( v72 && (*(_DWORD *)(a4 + 192) & 0x400) == 0 )
        NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
      return 0LL;
    }
    NtfsChangeAttributeValue(a1, v9, v14.LowPart, 0LL, 0, 1, 0, v73 == 0, 0, (__int64 *)v85);
    NtfsCleanupAttributeContext(v15, v85);
    v71 = 0;
    v16 = *(LARGE_INTEGER *)(a4 + 32);
    v11 = NewFileSize;
    if ( NewFileSize.QuadPart < v16.QuadPart )
    {
      NtfsPostUsnChangeWithOverrideOption(a1, a4, NewFileSize.QuadPart, v16.QuadPart - NewFileSize.QuadPart, 0LL);
      v11 = NewFileSize;
    }
    v17 = *v10;
    if ( (*v10 & 0x20000) != 0 && *(_QWORD *)(a4 + 24) > v11.QuadPart && *(_QWORD *)(a4 + 448) > v11.QuadPart )
    {
      if ( (*v10 & 0x200) != 0 )
      {
        v17 = *v10;
        v11 = NewFileSize;
      }
      *(LARGE_INTEGER *)(a4 + 448) = v11;
    }
    *(LARGE_INTEGER *)(a4 + 24) = v11;
    if ( (v17 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v11.QuadPart )
      goto LABEL_154;
    v43 = *(LARGE_INTEGER *)(a4 + 448);
    if ( v11.QuadPart < v43.QuadPart )
      v43 = v11;
    if ( v43.QuadPart <= *(_QWORD *)(a4 + 40) )
    {
LABEL_154:
      *(LARGE_INTEGER *)(a4 + 32) = v11;
      v47 = *(_DWORD *)(a4 + 192);
      if ( (v47 & 0x200) != 0 )
      {
        v47 = *(_DWORD *)(a4 + 192);
        v11 = NewFileSize;
      }
      if ( (v47 & 0x20000) == 0 )
        goto LABEL_171;
      v48 = *(_QWORD *)(a4 + 448);
      if ( v48 >= v11.QuadPart )
      {
        if ( *(_QWORD *)(a4 + 40) <= v11.QuadPart )
        {
LABEL_171:
          *(LARGE_INTEGER *)(a4 + 40) = v11;
          *(LARGE_INTEGER *)(a4 + 456) = v11;
LABEL_25:
          if ( !v89 )
          {
            v9 = v79;
            v10 = (unsigned int *)(a4 + 192);
            goto LABEL_32;
          }
LABEL_26:
          v18 = *(_QWORD *)(a4 + 184);
          NewFileSize.QuadPart = (v11.QuadPart + *(unsigned int *)(v18 + 480)) >> *(_BYTE *)(v18 + 488);
          v19.QuadPart = NewFileSize.QuadPart << *(_BYTE *)(v18 + 488);
          NewFileSize = v19;
          v20 = *(LARGE_INTEGER *)(a4 + 24);
          if ( v20.QuadPart <= v19.QuadPart )
          {
            if ( v20.QuadPart < v19.QuadPart )
            {
              if ( *(__int16 *)(a4 + 444) < 0 )
              {
                NtfsAddSparseAllocation(a1, v19.QuadPart - v20.QuadPart);
                v10 = (unsigned int *)(a4 + 192);
              }
              else
              {
                v36 = v19;
                v10 = (unsigned int *)(a4 + 192);
                if ( (*(_DWORD *)(a4 + 192) & 0x80000) == 0 )
                {
                  v37 = *(_DWORD *)(a4 + 436);
                  if ( v37 )
                  {
                    v36.QuadPart = -v37 & (v19.QuadPart + v37 - 1);
                    NewFileSize = v36;
                  }
                }
                NtfsAddAllocation(
                  a1,
                  (v36.QuadPart + *(unsigned int *)(v18 + 480) - v20.QuadPart) >> *(_BYTE *)(v18 + 488),
                  0,
                  0LL);
              }
              SetFlagInterlocked(v10, 1u);
              v9 = v79;
              if ( (*(_DWORD *)(v79 + 4) & 4) != 0 )
                v83 = *(_QWORD *)(a4 + 24) - v82;
              goto LABEL_30;
            }
            v9 = v79;
LABEL_29:
            v10 = (unsigned int *)(a4 + 192);
LABEL_30:
            if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
            {
              NtfsPreloadAllocationInternal(
                a1,
                a4,
                0,
                0,
                (__int64)(*(_QWORD *)(a4 + 24) + *(unsigned int *)(*(_QWORD *)(a4 + 184) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a4 + 184) + 488LL),
                0LL);
              NtfsPrepareForCriticalIo(a1, a3, a4, 0LL, *(_QWORD *)(*(_QWORD *)(a4 + 184) + 7840LL), 3);
            }
            goto LABEL_32;
          }
          if ( (*(_DWORD *)(v79 + 4) & 4) != 0 )
          {
            v78 = NtfsTagFileForStorageNotification(a1, a3, a4, 2, v82);
            if ( v78 < 0 )
            {
              v51 = v78;
              if ( NtfsStatusDebugFlags
                && (unsigned int)v78 < 0xFFFFFFED
                && v78 != -1073741802
                && v78 != -1073741807
                && (unsigned int)(v78 + 2147483643) > 1
                && v78 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, v78, 0xF3CEDu);
              }
              NtfsRaiseStatusInternal(a1, v51, 0, 0, 998637LL);
            }
            v74 = 1;
            v19 = NewFileSize;
          }
          v35 = *(LARGE_INTEGER *)(a4 + 32);
          if ( v19.QuadPart >= v35.QuadPart )
          {
LABEL_83:
            NtfsDeleteAllocation(
              a1,
              (_FILE_OBJECT *)a2,
              (struct _CC_FILE_SIZES *)a4,
              (v19.QuadPart + *(unsigned int *)(*(_QWORD *)(a4 + 184) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a4 + 184)
                                                                                            + 488LL),
              0x7FFFFFFFFFFFFFFFLL,
              1u,
              1);
            v9 = v79;
            if ( (*(_DWORD *)(v79 + 4) & 4) != 0 )
              v83 = *(_QWORD *)(a4 + 24);
            goto LABEL_29;
          }
          NtfsPostUsnChangeWithOverrideOption(a1, a4, v19.QuadPart, v35.QuadPart - v19.QuadPart, 0LL);
          v38 = (int *)(a4 + 192);
          v39 = *(_DWORD *)(a4 + 192);
          v19 = NewFileSize;
          if ( (v39 & 0x20000) != 0 && *(_QWORD *)(a4 + 32) < NewFileSize.QuadPart )
          {
            v52 = *(LARGE_INTEGER *)(a4 + 448);
            v53 = v52;
            if ( NewFileSize.QuadPart < v52.QuadPart )
              v53 = NewFileSize;
            v54 = *(LARGE_INTEGER *)(a4 + 40);
            if ( v53.QuadPart > v54.QuadPart )
            {
              if ( (v39 & 0x200) != 0 )
              {
                v39 = *v38;
                v52 = *(LARGE_INTEGER *)(a4 + 448);
                v54 = *(LARGE_INTEGER *)(a4 + 40);
                v19 = NewFileSize;
              }
              if ( (v39 & 0x20000) != 0 )
              {
                if ( v52.QuadPart >= v53.QuadPart )
                {
                  if ( v54.QuadPart > v53.QuadPart )
                  {
                    if ( !*(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) || v53.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
                    {
                      if ( (v39 & 0x200) != 0 && v52.QuadPart != v53.QuadPart )
                        v19 = NewFileSize;
                      *(LARGE_INTEGER *)(a4 + 448) = v53;
                    }
                    else
                    {
                      v55 = (v53.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v55 < v52.QuadPart )
                      {
                        if ( (v39 & 0x200) != 0 )
                          v19 = NewFileSize;
                        *(_QWORD *)(a4 + 448) = v55;
                      }
                      v38 = (int *)(a4 + 192);
                    }
                  }
                }
                else
                {
                  if ( (v39 & 0x200) != 0 )
                    v19 = NewFileSize;
                  *(LARGE_INTEGER *)(a4 + 448) = v53;
                }
              }
              *(LARGE_INTEGER *)(a4 + 40) = v53;
            }
          }
          *(LARGE_INTEGER *)(a4 + 32) = v19;
          if ( v19.QuadPart >= *(_QWORD *)(a4 + 40) )
          {
LABEL_98:
            if ( v19.QuadPart < *(_QWORD *)(a4 + 448) && (*(_BYTE *)(a4 + 444) != 0 || (*(_BYTE *)(a4 + 496) & 1) != 0) )
              *(LARGE_INTEGER *)(a4 + 448) = v19;
            goto LABEL_83;
          }
          v40 = *v38;
          if ( (*v38 & 0x200) != 0 )
          {
            v40 = *v38;
            v19 = NewFileSize;
          }
          if ( (v40 & 0x20000) == 0 )
          {
LABEL_97:
            *(LARGE_INTEGER *)(a4 + 40) = v19;
            goto LABEL_98;
          }
          v56 = *(_QWORD *)(a4 + 448);
          if ( v56 >= v19.QuadPart )
          {
            if ( *(_QWORD *)(a4 + 40) <= v19.QuadPart )
              goto LABEL_97;
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) && v19.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
            {
              v58 = (v19.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v58 < v56 )
              {
                if ( (v40 & 0x200) != 0 )
                  v19 = NewFileSize;
                *(_QWORD *)(a4 + 448) = v58;
              }
              goto LABEL_97;
            }
            if ( (v40 & 0x200) == 0 )
            {
LABEL_218:
              *(LARGE_INTEGER *)(a4 + 448) = v19;
              goto LABEL_97;
            }
            v57 = v56 == v19.QuadPart;
          }
          else
          {
            v57 = (v40 & 0x200) == 0;
          }
          if ( !v57 )
            v19 = NewFileSize;
          goto LABEL_218;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) && v11.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
        {
          v50 = (v11.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v50 < v48 )
          {
            if ( (v47 & 0x200) != 0 )
              v11 = NewFileSize;
            *(_QWORD *)(a4 + 448) = v50;
          }
          goto LABEL_171;
        }
        if ( (v47 & 0x200) == 0 )
        {
LABEL_170:
          *(LARGE_INTEGER *)(a4 + 448) = v11;
          goto LABEL_171;
        }
        v49 = v48 == v11.QuadPart;
      }
      else
      {
        v49 = (v47 & 0x200) == 0;
      }
      if ( !v49 )
        v11 = NewFileSize;
      goto LABEL_170;
    }
    if ( (v17 & 0x200) != 0 )
    {
      v17 = *v10;
      v11 = NewFileSize;
    }
    if ( (v17 & 0x20000) != 0 )
    {
      v44 = *(_QWORD *)(a4 + 448);
      if ( v44 < v43.QuadPart )
      {
        v45 = (v17 & 0x200) == 0;
        goto LABEL_150;
      }
      if ( *(_QWORD *)(a4 + 40) > v43.QuadPart )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) )
        {
          if ( v43.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v17 & 0x200) != 0 && v44 != 0x7FFFFFFFFFFFFFFFLL )
              v11 = NewFileSize;
            *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v46 = (v43.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v46 < v44 )
            {
              if ( (v17 & 0x200) != 0 )
                v11 = NewFileSize;
              *(_QWORD *)(a4 + 448) = v46;
            }
          }
          goto LABEL_153;
        }
        if ( (v17 & 0x200) == 0 )
          goto LABEL_152;
        v45 = v44 == v43.QuadPart;
LABEL_150:
        if ( !v45 )
          v11 = NewFileSize;
LABEL_152:
        *(LARGE_INTEGER *)(a4 + 448) = v43;
      }
    }
LABEL_153:
    *(LARGE_INTEGER *)(a4 + 40) = v43;
    goto LABEL_154;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF3B74u);
  return 3221225485LL;
}
