/*
 * XREFs of NtfsUpdateScbFromAttribute
 * Callers:
 *     NtfsAllocateRecord
 *     NtfsBlockMftRecordAllocation
 *     NtfsChangeAttributeValue
 *     NtfsCleanDirectory
 *     NtfsCommonCleanup
 *     NtfsCommonQueryInformation
 *     NtfsCommonRead
 *     NtfsCommonWrite
 *     NtfsConsolidateAllFileRecords
 *     NtfsConvertToNonresident
 *     NtfsCreateAttribute
 *     NtfsCreateCorruptLog
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateNewFile
 *     NtfsCreateNonresidentWithValue
 *     NtfsDeallocateRecord
 *     NtfsDefragFileInternal
 *     NtfsDeleteAllocationFromRecord
 *     NtfsEncryptDecryptOnline
 *     NtfsGetAllocatedClustersCount
 *     NtfsGetAttributeListSize
 *     NtfsGetRetrievalPointers
 *     NtfsGrowMftsAttributeListAllocation
 *     NtfsInitializeDeletedDirectory
 *     NtfsInitializeExtendDirectory
 *     NtfsInitializeRepairLog
 *     NtfsLookupInFileRecord
 *     NtfsLookupLcnWorker
 *     NtfsMapAttributeValue
 *     NtfsMarkHandle
 *     NtfsMountVolume
 *     NtfsOffloadRead
 *     NtfsOffloadWrite
 *     NtfsOpenAttributeInExistingFile
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFcbById
 *     NtfsOpenFile
 *     NtfsOpenNewAttr
 *     NtfsOpenSystemFile
 *     NtfsOverwriteAttr
 *     NtfsPerformHotFix
 *     NtfsPrefetchFile
 *     NtfsProcessRepairVerbFRSAllocate
 *     NtfsQueryBadRanges
 *     NtfsQueryDaxExtentsInternal
 *     NtfsQueryFileLayoutWorker
 *     NtfsQueryFileRegions
 *     NtfsQueryStandardInfo
 *     NtfsRearrangeFile
 *     NtfsRepairCopiesInternal
 *     NtfsReplaceAttribute
 *     NtfsResizeCorruptLog
 *     NtfsScrubDataInternal
 *     NtfsSetAllocationInfo
 *     NtfsSetBitmapBitsFromScb
 *     NtfsSetCompression
 *     NtfsSetEncryption
 *     NtfsSetEndOfFileInfo
 *     NtfsSetReparsePointInternal
 *     NtfsSetupUsnJournal
 *     NtfsShuffleFile
 *     NtfsUpdateFcbAndScb
 *     NtfsZeroRangeInStream
 *     NtOfsCreateAttributeEx
 *     PushIndexRoot
 *     TxfInitializeRootDirScb
 *     TxfInitializeTopsStream
 *     TxfInitializeTxfDir
 *     TxfInitializeTxfSystemDirectory
 *     TxfLoadVscbFileSizes
 *     TxfLogCurrentAttrSizesUndo
 *     TxfMoveAttrToDifferentFile
 *     TxfOpenNamedAttribute
 *     TxfPrepareToMoveAttribute
 *     TxfResetRm
 *     TxfUndoMoveAttr
 * Callees:
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsRaiseFsLimitationStatusInternal
 *     NtfsRaiseStatusInternal
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     SetFlagInterlocked
 */

void __fastcall NtfsUpdateScbFromAttribute(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v6; // r9
  int v7; // r13d
  int v8; // esi
  unsigned int v9; // edx
  __int64 v10; // rcx
  int v11; // eax
  int v12; // edx
  int v13; // r8d
  __int16 *v14; // rdx
  int *v15; // r14
  _BYTE *v16; // r8
  char v17; // r12
  int v18; // r11d
  int v19; // eax
  __int16 v20; // r9
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rdx
  unsigned int v24; // esi
  int v25; // edx
  __int64 v26; // rdx
  __int64 v27; // r9
  __int64 v28; // r11
  unsigned __int8 v29; // cl
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // r8
  __int64 *v34; // rsi
  __int64 v35; // r9
  _QWORD *v36; // r9
  __int64 v37; // rdx
  int v38; // ecx
  __int64 v39; // rdx
  unsigned int v40; // eax
  char v41; // cl
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rax
  signed __int64 v45; // rdx
  signed __int64 v46; // r8
  unsigned __int64 v47; // rax
  signed __int64 v48; // rdx
  signed __int64 v49; // rcx
  __int64 v50; // r10
  int v51; // ecx
  signed __int64 v52; // r11
  signed __int64 v53; // rdx
  _QWORD *v54; // rcx
  __int64 v55; // rax
  int v56; // ecx
  int v57; // eax
  unsigned int *v58; // r9
  _DWORD *v59; // r9
  int v60; // [rsp+28h] [rbp-C0h]
  char v61; // [rsp+30h] [rbp-B8h]
  char v62; // [rsp+50h] [rbp-98h]
  int v63; // [rsp+54h] [rbp-94h]
  int v64; // [rsp+58h] [rbp-90h]
  _QWORD v65[11]; // [rsp+60h] [rbp-88h] BYREF
  __int64 v66; // [rsp+100h] [rbp+18h]

  v66 = a3;
  v3 = a3;
  memset(v65, 0, sizeof(v65));
  v7 = 0;
  v8 = 0;
  v64 = 0;
  v63 = 0;
  v62 = 0;
  if ( (*(_DWORD *)(a2 + 496) & 0x40) != 0 )
  {
    SetFlagInterlocked((unsigned int *)(a2 + 192), 0x20u);
    return;
  }
  if ( !v3 )
  {
    v62 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a2 + 176),
                             (PCUNICODE_STRING)(a2 + 256),
                             0LL,
                             0,
                             0LL,
                             0,
                             (unsigned int)v65)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      v3 = 0xA9000302EALL;
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xA9000302EALL,
        v6,
        (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
        *(_QWORD *)(a2 + 176),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000302EALL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x302EAu);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 197354LL);
      goto LABEL_85;
    }
    v3 = v65[0];
    v66 = v65[0];
  }
  if ( !*(_BYTE *)(v3 + 8) )
  {
    v9 = *(_DWORD *)(v3 + 16);
    if ( v9 <= *(_DWORD *)(v3 + 4) - (unsigned int)*(unsigned __int16 *)(v3 + 20) )
    {
      v10 = (v9 + 7) & 0xFFFFFFF8;
      v11 = *(_DWORD *)(a2 + 192);
      v12 = v11;
      v13 = v11;
      if ( (v11 & 0x20000) == 0 )
      {
        goto LABEL_8;
      }
      goto LABEL_88;
    }
LABEL_85:
    v8 = 197388;
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0x270003030CLL,
      v6,
      (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)(a2 + 176),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, v3, (_LIST_ENTRY *)0x270003030CLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x3030Cu);
    }
    LOWORD(v11) = NtfsRaiseStatusInternal(
                    a1,
                    -1073741566,
                    (unsigned int)*(_QWORD *)(a2 + 176) + 8,
                    *(_QWORD *)(a2 + 176),
                    197388LL);
LABEL_88:
    if ( *(_QWORD *)(a2 + 24) > v10 && *(_QWORD *)(a2 + 448) > v10 )
    {
      if ( (v11 & 0x200) != 0 )
      {
        v12 = *(_DWORD *)(a2 + 192);
        v13 = v12;
        v8 = 0;
      }
      *(_QWORD *)(a2 + 448) = v10;
    }
LABEL_8:
    *(_QWORD *)(a2 + 24) = v10;
    if ( (v12 & 0x200) != 0 )
    {
LABEL_9:
      *(_QWORD *)(a2 + 456) = *(_QWORD *)(a2 + 24);
      v8 |= 8u;
      v64 = v8;
      v14 = (__int16 *)(v3 + 12);
      v15 = (int *)(a2 + 436);
      v16 = (_BYTE *)(a2 + 446);
      v17 = 1;
      goto LABEL_10;
    }
    if ( (v12 & 0x20000) != 0 )
    {
      v43 = *(unsigned int *)(v3 + 16);
      if ( *(_QWORD *)(a2 + 32) < v43 )
      {
        v44 = *(_QWORD *)(a2 + 448);
        if ( v43 >= v44 )
        {
          v43 = *(_QWORD *)(a2 + 448);
        }
        if ( v43 > *(_QWORD *)(a2 + 40) )
        {
          if ( (v13 & 0x20000) != 0 && v44 < v43 )
          {
            *(_QWORD *)(a2 + 448) = v43;
          }
          *(_QWORD *)(a2 + 40) = v43;
        }
      }
    }
    *(_QWORD *)(a2 + 32) = *(unsigned int *)(v3 + 16);
    if ( (*(_DWORD *)(a2 + 192) & 0x20000) == 0 )
    {
LABEL_38:
      *(_QWORD *)(a2 + 40) = *(unsigned int *)(v3 + 16);
      v8 = 512;
      goto LABEL_9;
    }
    v45 = *(unsigned int *)(v3 + 16);
    v46 = *(_QWORD *)(a2 + 448);
    if ( v46 < v45 )
    {
      goto LABEL_106;
    }
    if ( *(_QWORD *)(a2 + 40) <= v45 )
    {
      goto LABEL_38;
    }
    if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) )
    {
      if ( (__int64)((v45 + 4095) & 0xFFFFFFFFFFFFF000uLL) >= v46 )
      {
        goto LABEL_38;
      }
      v47 = (*(unsigned int *)(v3 + 16) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
    }
    else
    {
LABEL_106:
      v47 = *(unsigned int *)(v3 + 16);
    }
    *(_QWORD *)(a2 + 448) = v47;
    goto LABEL_38;
  }
  v25 = *(_DWORD *)(a2 + 192);
  if ( (v25 & 0x200) == 0 )
  {
    v33 = *(_QWORD *)(a2 + 184);
    v34 = (__int64 *)(v3 + 48);
    if ( *(_QWORD *)(v3 + 48) > *(_QWORD *)(v33 + 7856) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000427, 0x3033Du);
      }
      NtfsRaiseFsLimitationStatusInternal(1, a1, *(_QWORD *)(a2 + 176), *v34, 197437LL, v60, v61);
    }
    v35 = *(_QWORD *)(a2 + 176);
    if ( (*(_DWORD *)(*(_QWORD *)(v35 + 96) + 24LL) & 0x40000) != 0
      && ((*(_DWORD *)(v35 + 4) & 0x100) == 0 || *(_DWORD *)(v35 + 8) == 2)
      && (v25 & 8) == 0
      && (*(_WORD *)(v3 + 12) & 0xC0FF) == 0
      && (*(_BYTE *)(a2 + 496) & 0x20) == 0
      && *(_DWORD *)(a2 + 248) == 128
      && !*(_DWORD *)(a2 + 432)
      || NtfsMapLogfileInDaxMode && (*(_DWORD *)(v33 + 24) & 0x40000) != 0 && *(_DWORD *)(v35 + 8) == 2 )
    {
      v48 = *(_QWORD *)(a2 + 448);
      v49 = *(_QWORD *)(v3 + 56);
      if ( v48 >= v49 )
      {
        if ( *(_QWORD *)(a2 + 40) > v49 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL)
            || v49 == 0x7FFFFFFFFFFFFFFFLL
            || (v49 = (v49 + 4095) & 0xFFFFFFFFFFFFF000uLL, v49 < v48) )
          {
            *(_QWORD *)(a2 + 448) = v49;
          }
        }
      }
      else
      {
        *(_QWORD *)(a2 + 448) = v49;
      }
    }
    v36 = (_QWORD *)(v3 + 56);
    v37 = *(_QWORD *)(v3 + 56);
    *(_QWORD *)(a2 + 40) = v37;
    v38 = *(_DWORD *)(a2 + 192);
    if ( (v38 & 0x20000) == 0 )
    {
      goto LABEL_61;
    }
    v50 = *v34;
    if ( *(_QWORD *)(a2 + 32) >= *v34 )
    {
      goto LABEL_61;
    }
    if ( v50 >= *(_QWORD *)(a2 + 448) )
    {
      v50 = *(_QWORD *)(a2 + 448);
    }
    if ( v50 <= v37 )
    {
      goto LABEL_61;
    }
    if ( (v38 & 0x200) != 0 )
    {
      v3 = v66;
    }
    v51 = *(_DWORD *)(a2 + 192);
    if ( (v51 & 0x20000) != 0 )
    {
      v52 = *(_QWORD *)(a2 + 448);
      if ( v52 < v50 )
      {
        if ( (v51 & 0x200) == 0 )
        {
          goto LABEL_149;
        }
        goto LABEL_148;
      }
      if ( *(_QWORD *)(a2 + 40) > v50 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) )
        {
          if ( v50 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v53 = (v50 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v53 < v52 )
            {
              if ( (v51 & 0x200) != 0 )
              {
                v3 = v66;
              }
              *(_QWORD *)(a2 + 448) = v53;
            }
            goto LABEL_150;
          }
          if ( (v51 & 0x200) == 0 || v52 == 0x7FFFFFFFFFFFFFFFLL )
          {
            goto LABEL_149;
          }
        }
        else if ( (v51 & 0x200) == 0 || v52 == v50 )
        {
          goto LABEL_149;
        }
LABEL_148:
        v3 = v66;
LABEL_149:
        *(_QWORD *)(a2 + 448) = v50;
      }
    }
LABEL_150:
    *(_QWORD *)(a2 + 40) = v50;
LABEL_61:
    *(_QWORD *)(a2 + 32) = *v34;
    v8 = 512;
    v64 = 512;
    if ( *(_BYTE *)(v3 + 12) )
    {
      *(_QWORD *)(a2 + 448) = *v36;
    }
  }
  v26 = *(_QWORD *)(a2 + 176);
  if ( (*(_DWORD *)(*(_QWORD *)(v26 + 96) + 24LL) & 0x40000) != 0
    && ((*(_DWORD *)(v26 + 4) & 0x100) == 0 || *(_DWORD *)(v26 + 8) == 2)
    && (*(_DWORD *)(a2 + 496) & 0x20) == 0
    && (*(_WORD *)(v3 + 12) & 0xC0FF) == 0
    && (*(_BYTE *)(a2 + 192) & 8) == 0
    && *(_DWORD *)(a2 + 248) == 128
    && !*(_DWORD *)(a2 + 432)
    || NtfsMapLogfileInDaxMode
    && (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 24LL) & 0x40000) != 0
    && *(_DWORD *)(v26 + 8) == 2 )
  {
    v54 = (_QWORD *)(v3 + 40);
    v55 = *(_QWORD *)(v3 + 40);
    if ( *(_QWORD *)(a2 + 24) > v55 && *(_QWORD *)(a2 + 448) > v55 )
    {
      if ( (*(_DWORD *)(a2 + 192) & 0x200) != 0 )
      {
        v3 = v66;
        v8 = v64;
      }
      *(_QWORD *)(a2 + 448) = *v54;
    }
  }
  v27 = *(_QWORD *)(v3 + 40);
  *(_QWORD *)(a2 + 24) = v27;
  *(_QWORD *)(a2 + 456) = v27;
  v28 = *(_QWORD *)(a2 + 32);
  if ( v28 < 0 || *(__int64 *)(a2 + 40) < 0 || v27 < 0 || v28 > v27 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0x280003038ALL,
      v27,
      (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)(a2 + 176),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, v3, (_LIST_ENTRY *)0x280003038ALL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x3038Au);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 197514LL);
    goto LABEL_202;
  }
  v14 = (__int16 *)(v3 + 12);
  if ( (*(_WORD *)(v3 + 12) & 0x80FF) != 0 )
  {
    v42 = *(_QWORD *)(v3 + 64);
    *(_QWORD *)(a2 + 456) = v42;
    if ( v42 < 0 )
    {
      *(_QWORD *)(a2 + 456) = 0LL;
    }
    else if ( v42 > v27 )
    {
      *(_QWORD *)(a2 + 456) = v27;
    }
  }
  v63 = 8;
  v15 = (int *)(a2 + 436);
  *(_DWORD *)(a2 + 436) = 0;
  v16 = (_BYTE *)(a2 + 446);
  *(_BYTE *)(a2 + 446) = 0;
  v29 = *(_BYTE *)(v3 + 34);
  if ( v29 && (v7 = 0, v29 < 0x1Fu) )
  {
    v17 = 1;
    v7 = 1 << v29 << *(_DWORD *)(*(_QWORD *)(a2 + 184) + 488LL);
    *v15 = v7;
    *v16 = *(_BYTE *)(v3 + 34);
  }
  else
  {
    v17 = 1;
  }
  if ( v7 )
  {
    v31 = v7 - 1;
    v32 = -v7;
  }
  else
  {
    v30 = *(_QWORD *)(a2 + 184);
    v31 = *(unsigned int *)(v30 + 480);
    v32 = *(int *)(v30 + 484);
  }
  if ( v27 > (v32 & (v28 + v31)) )
  {
    v8 |= 1u;
    v64 = v8;
  }
LABEL_10:
  v18 = *(_DWORD *)(a2 + 248);
  if ( v18 == 160 )
  {
    goto LABEL_14;
  }
  v19 = (unsigned __int16)*v14;
  *(_WORD *)(a2 + 444) = v19;
  v20 = v19;
  if ( (v19 & 0xFFFF3F00) != 0
    && (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 0x20100) == 0
    && (*(_BYTE *)(a1 + 28)
     || (v56 = *(_DWORD *)(*(_QWORD *)(a1 + 200) + 48LL), (v56 & 0x1A7) != 0)
     || (v56 & 0x10000) != 0
     && (*(_WORD *)(a2 + 256) || v18 != 128 && (v18 || (*(_DWORD *)(a2 + 192) & 0x10) == 0) ? (v57 = 0) : (v57 = 1), !v57)) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00004B4, 0x30402u);
    }
    NtfsRaiseStatusInternal(a1, -1073740620, 0, 0, 197634LL);
  }
  else
  {
    if ( (*v14 & 0x80FF) == 0 )
    {
      v63 |= 0x80000u;
      *v15 = 0;
      *v16 = 0;
      goto LABEL_14;
    }
    if ( *v14 < 0 )
    {
      *(_BYTE *)(a2 + 6) |= 4u;
    }
    if ( v18 == 128 )
    {
      goto LABEL_67;
    }
  }
  if ( *(_BYTE *)v14 )
  {
    v63 |= 0x80000u;
    *(_DWORD *)(a2 + 436) = 0;
    *(_BYTE *)(a2 + 446) = 0;
    *(_WORD *)(a2 + 444) = v20 & 0xFF00;
    goto LABEL_14;
  }
LABEL_67:
  if ( (*(_DWORD *)(a2 + 496) & 0x40000) == 0 )
  {
    if ( *(_BYTE *)v14 )
    {
      v8 |= 0x80000u;
      v64 = v8;
    }
    else
    {
      v63 |= 0x80000u;
    }
  }
  if ( !*(_DWORD *)(a2 + 436) )
  {
    v39 = *(_QWORD *)(a2 + 184);
    v40 = 16 << *(_DWORD *)(v39 + 488);
    *(_DWORD *)(a2 + 436) = v40;
    *(_BYTE *)(a2 + 446) = 4;
    v41 = 4;
    while ( v40 > *(_DWORD *)(v39 + 4808) )
    {
      v40 >>= 1;
      *(_DWORD *)(a2 + 436) = v40;
      *(_BYTE *)(a2 + 446) = --v41;
    }
  }
LABEL_14:
  if ( *(_DWORD *)(a2 + 248) != 128 || *(_WORD *)(a2 + 256) )
  {
    v63 |= 0x10u;
  }
  else
  {
    v8 |= 0x10u;
    v64 = v8;
  }
  if ( *(_WORD *)a2 == 1797 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 0x4000005) == 1 && FsRtlOplockIsFastIoPossible((POPLOCK)(a2 + 88)) )
    {
      if ( *v15
        || (v21 = *(_QWORD *)(a2 + 568)) != 0 && *(_BYTE *)(v21 + 16)
        || (v22 = *(_QWORD *)(a2 + 184),
            (*(_DWORD *)(v22 + 4) & 0x2000000) != 0 || (*(_DWORD *)(a2 + 496) & 0x4000000) != 0)
        || *(_QWORD *)(a2 + 512)
        || *(_QWORD *)(v22 + 40) )
      {
        v17 = 2;
      }
    }
    else
    {
      v17 = 0;
    }
    *(_BYTE *)(a2 + 5) = v17;
  }
  else
  {
    *(_BYTE *)(a2 + 5) = 0;
  }
  v23 = *(_QWORD *)(a2 + 176);
  if ( (*(_DWORD *)(*(_QWORD *)(v23 + 96) + 24LL) & 0x40000) != 0
    && ((*(_DWORD *)(v23 + 4) & 0x100) == 0 || *(_DWORD *)(v23 + 8) == 2)
    && (*(_DWORD *)(a2 + 496) & 0x20) == 0 )
  {
    v58 = (unsigned int *)(a2 + 192);
    if ( (*(_WORD *)(a2 + 444) & 0xC0FF) == 0
      && (*(_BYTE *)(a2 + 192) & 8) == 0
      && *(_DWORD *)(a2 + 248) == 128
      && !*(_DWORD *)(a2 + 432) )
    {
      goto LABEL_194;
    }
  }
  if ( NtfsMapLogfileInDaxMode
    && (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 24LL) & 0x40000) != 0
    && *(_DWORD *)(v23 + 8) == 2 )
  {
    v58 = (unsigned int *)(a2 + 192);
LABEL_194:
    SetFlagInterlocked(v58, 0x20000u);
    if ( *(_QWORD *)(a2 + 40) > *(_QWORD *)(a2 + 448) && (*v59 & 0x20000) != 0 )
    {
      if ( (*v59 & 0x200) != 0 )
      {
        v8 = v64;
      }
      *(_QWORD *)(a2 + 448) = *(_QWORD *)(a2 + 40);
    }
  }
  v24 = v8 | 0x20;
  if ( (v24 & *(_DWORD *)(a2 + 192)) != v24 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 192), v24);
  }
  if ( (*(_DWORD *)(a2 + 192) & v63) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a2 + 192), ~v63);
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x200000) == 0
    && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 104LL) + 64LL)) )
  {
    NtfsSnapshotScb((_QWORD *)a1, a2);
  }
LABEL_202:
  if ( v62 )
  {
    if ( v65[2] )
    {
      CcUnpinData((PVOID)v65[2]);
      v65[2] = 0LL;
    }
    if ( v65[5] )
    {
      CcUnpinData((PVOID)v65[5]);
      v65[5] = 0LL;
    }
    if ( v65[9] )
    {
      CcUnpinData((PVOID)v65[9]);
    }
  }
}
