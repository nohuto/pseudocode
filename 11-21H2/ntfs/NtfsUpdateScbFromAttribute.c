/*
 * XREFs of NtfsUpdateScbFromAttribute @ 0x1C00E5350
 * Callers:
 *     NtfsCommonRead @ 0x1C00142E0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0020160 (NtfsCommonWrite.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C002BDF0 (TxfLogCurrentAttrSizesUndo.c)
 *     NtfsUpdateFcbAndScb @ 0x1C005BA74 (NtfsUpdateFcbAndScb.c)
 *     TxfResetRm @ 0x1C0062F08 (TxfResetRm.c)
 *     NtfsGetRetrievalPointers @ 0x1C00C6414 (NtfsGetRetrievalPointers.c)
 *     NtfsZeroRangeInStream @ 0x1C00C6D68 (NtfsZeroRangeInStream.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00CE344 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsMapAttributeValue @ 0x1C00D36A0 (NtfsMapAttributeValue.c)
 *     NtfsOpenFile @ 0x1C00D5610 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00D8340 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00D9420 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCreateNewFile @ 0x1C00E0570 (NtfsCreateNewFile.c)
 *     NtfsCreateAttribute @ 0x1C00E4C18 (NtfsCreateAttribute.c)
 *     NtfsOpenNewAttr @ 0x1C00E6918 (NtfsOpenNewAttr.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsCommonQueryInformation @ 0x1C00F4B00 (NtfsCommonQueryInformation.c)
 *     NtfsGetAttributeListSize @ 0x1C0100A28 (NtfsGetAttributeListSize.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C010BA60 (NtfsGetAllocatedClustersCount.c)
 *     NtfsPrefetchFile @ 0x1C010CC60 (NtfsPrefetchFile.c)
 *     NtfsSetCompression @ 0x1C010F7D0 (NtfsSetCompression.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsQueryStandardInfo @ 0x1C011DC6C (NtfsQueryStandardInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     PushIndexRoot @ 0x1C0132F44 (PushIndexRoot.c)
 *     NtfsConvertToNonresident @ 0x1C0134948 (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C01350BC (NtfsCreateNonresidentWithValue.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0137CE0 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C0139D3C (NtfsSetAllocationInfo.c)
 *     NtfsDeallocateRecord @ 0x1C013D34C (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C013E198 (NtfsAllocateRecord.c)
 *     NtfsReplaceAttribute @ 0x1C01476B0 (NtfsReplaceAttribute.c)
 *     NtfsOverwriteAttr @ 0x1C01482D8 (NtfsOverwriteAttr.c)
 *     NtfsOpenFcbById @ 0x1C014DFAC (NtfsOpenFcbById.c)
 *     NtfsQueryFileRegions @ 0x1C015328C (NtfsQueryFileRegions.c)
 *     NtfsOffloadRead @ 0x1C015A1D8 (NtfsOffloadRead.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     NtfsSetReparsePointInternal @ 0x1C017CB84 (NtfsSetReparsePointInternal.c)
 *     TxfLoadVscbFileSizes @ 0x1C017F1DC (TxfLoadVscbFileSizes.c)
 *     NtfsResizeCorruptLog @ 0x1C0185390 (NtfsResizeCorruptLog.c)
 *     TxfInitializeTopsStream @ 0x1C018A290 (TxfInitializeTopsStream.c)
 *     NtfsInitializeRepairLog @ 0x1C018BE84 (NtfsInitializeRepairLog.c)
 *     NtfsCreateCorruptLog @ 0x1C018C69C (NtfsCreateCorruptLog.c)
 *     NtOfsCreateAttributeEx @ 0x1C018D444 (NtOfsCreateAttributeEx.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C018D948 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTxfDir @ 0x1C018DCBC (TxfInitializeTxfDir.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C018E66C (NtfsInitializeDeletedDirectory.c)
 *     TxfInitializeRootDirScb @ 0x1C0190060 (TxfInitializeRootDirScb.c)
 *     NtfsOpenSystemFile @ 0x1C01A1430 (NtfsOpenSystemFile.c)
 *     NtfsInitializeExtendDirectory @ 0x1C01A3840 (NtfsInitializeExtendDirectory.c)
 *     NtfsMarkHandle @ 0x1C01A5F08 (NtfsMarkHandle.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01AB8F0 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsSetupUsnJournal @ 0x1C01B1598 (NtfsSetupUsnJournal.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C01D10F0 (NtfsQueryFileLayoutWorker.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01F4D00 (NtfsConsolidateAllFileRecords.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01FC444 (NtfsBlockMftRecordAllocation.c)
 *     NtfsDefragFileInternal @ 0x1C0212264 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C02145A4 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C0217B70 (NtfsPerformHotFix.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C0218EA8 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsLookupLcnWorker @ 0x1C0229110 (NtfsLookupLcnWorker.c)
 *     NtfsOffloadWrite @ 0x1C022A14C (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C022B9C0 (NtfsQueryBadRanges.c)
 *     NtfsRearrangeFile @ 0x1C0231908 (NtfsRearrangeFile.c)
 *     NtfsRepairCopiesInternal @ 0x1C0233454 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C02357B4 (NtfsScrubDataInternal.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C02364B8 (NtfsSetBitmapBitsFromScb.c)
 *     NtfsSetEncryption @ 0x1C02370F4 (NtfsSetEncryption.c)
 *     NtfsShuffleFile @ 0x1C023B868 (NtfsShuffleFile.c)
 *     NtfsCleanDirectory @ 0x1C0241CE0 (NtfsCleanDirectory.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C0256484 (NtfsProcessRepairVerbFRSAllocate.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C026C948 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C026D82C (TxfPrepareToMoveAttribute.c)
 *     TxfOpenNamedAttribute @ 0x1C02741B8 (TxfOpenNamedAttribute.c)
 *     TxfUndoMoveAttr @ 0x1C028F184 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C001B73C (NtfsSnapshotScb.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1C02460D4 (NtfsRaiseFsLimitationStatusInternal.c)
 */

void __fastcall NtfsUpdateScbFromAttribute(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  int v6; // r9d
  __int64 v7; // r11
  int v8; // esi
  _DWORD *v9; // r8
  unsigned int v10; // edx
  __int64 v11; // rcx
  unsigned int *v12; // r12
  unsigned int v13; // edx
  unsigned int v14; // eax
  char v15; // r15
  int v16; // r8d
  int v17; // eax
  __int16 v18; // r9
  __int16 v19; // ax
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rdx
  unsigned int v23; // esi
  int v24; // edx
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  unsigned __int8 v28; // cl
  int v29; // r10d
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // r8
  __int64 *v34; // rsi
  __int64 v35; // r9
  _QWORD *v36; // r8
  __int64 v37; // rcx
  __int64 v38; // rdx
  unsigned int v39; // eax
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rcx
  signed __int64 v43; // rcx
  signed __int64 v44; // r9
  unsigned __int64 v45; // rax
  signed __int64 v46; // r8
  signed __int64 v47; // rcx
  __int64 v48; // r10
  __int64 v49; // rax
  signed __int64 v50; // r11
  bool v51; // zf
  signed __int64 v52; // rcx
  __int64 v53; // rcx
  int v54; // ecx
  unsigned int *v55; // r8
  __int64 v56; // rax
  int v57; // ecx
  char v58; // [rsp+50h] [rbp-98h]
  int v59; // [rsp+54h] [rbp-94h]
  int v60; // [rsp+58h] [rbp-90h]
  _QWORD v61[12]; // [rsp+60h] [rbp-88h] BYREF
  __int64 v62; // [rsp+100h] [rbp+18h]

  v62 = a3;
  v3 = a3;
  memset(v61, 0, 0x58uLL);
  v7 = 0LL;
  v8 = 0;
  v60 = 0;
  v59 = 0;
  v58 = 0;
  if ( (*(_DWORD *)(a2 + 496) & 0x40) != 0 )
  {
    SetFlagInterlocked((unsigned int *)(a2 + 192), 0x20u);
    return;
  }
  if ( !v3 )
  {
    v58 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a2 + 176),
                             (PCUNICODE_STRING)(a2 + 256),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v61)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197354, v6, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000302EALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x302EAu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 197354LL);
    }
    v3 = v61[0];
    v62 = v61[0];
    v7 = 0LL;
  }
  if ( !*(_BYTE *)(v3 + 8) )
  {
    v9 = (_DWORD *)(v3 + 16);
    v10 = *(_DWORD *)(v3 + 16);
    if ( v10 > *(_DWORD *)(v3 + 4) - (unsigned int)*(unsigned __int16 *)(v3 + 20) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197388, v6, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 256, v3, (_LIST_ENTRY *)0x270003030CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3030Cu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 197388LL);
    }
    v11 = (v10 + 7) & 0xFFFFFFF8;
    v12 = (unsigned int *)(a2 + 192);
    v13 = *(_DWORD *)(a2 + 192);
    v14 = v13;
    if ( (v13 & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v11 && *(_QWORD *)(a2 + 448) > v11 )
    {
      if ( (v13 & 0x200) != 0 )
      {
        v13 = *v12;
        v14 = *v12;
        v3 = v62;
        v8 = 0;
      }
      *(_QWORD *)(a2 + 448) = v11;
    }
    *(_QWORD *)(a2 + 24) = v11;
    if ( (v14 & 0x200) != 0 )
      goto LABEL_9;
    if ( (v14 & 0x20000) != 0 )
    {
      v41 = (unsigned int)*v9;
      if ( *(_QWORD *)(a2 + 32) < v41 )
      {
        v42 = *(_QWORD *)(a2 + 448);
        if ( v41 >= v42 )
          v41 = *(_QWORD *)(a2 + 448);
        if ( v41 > *(_QWORD *)(a2 + 40) )
        {
          if ( v42 < v41 )
            *(_QWORD *)(a2 + 448) = v41;
          *(_QWORD *)(a2 + 40) = v41;
        }
      }
    }
    *(_QWORD *)(a2 + 32) = (unsigned int)*v9;
    if ( (v13 & 0x200) != 0 )
    {
      v13 = *v12;
      v3 = v62;
    }
    if ( (v13 & 0x20000) == 0 )
    {
LABEL_41:
      *(_QWORD *)(a2 + 40) = (unsigned int)*v9;
      v8 = 512;
      v11 = *(_QWORD *)(a2 + 24);
LABEL_9:
      *(_QWORD *)(a2 + 456) = v11;
      v8 |= 8u;
      v15 = 1;
LABEL_10:
      v60 = v8;
      goto LABEL_11;
    }
    v43 = (unsigned int)*v9;
    v44 = *(_QWORD *)(a2 + 448);
    if ( v44 >= v43 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v43 )
        goto LABEL_41;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) )
      {
        if ( (__int64)((v43 + 4095) & 0xFFFFFFFFFFFFF000uLL) >= v44 )
          goto LABEL_41;
        if ( (v13 & 0x200) != 0 )
        {
          LODWORD(v43) = *v9;
          v3 = v62;
        }
        v45 = ((unsigned int)v43 + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
      }
      else
      {
        v45 = (unsigned int)*v9;
        if ( (v13 & 0x200) != 0 && v44 != v43 )
        {
          v45 = (unsigned int)*v9;
          v3 = v62;
        }
      }
    }
    else
    {
      if ( (v13 & 0x200) != 0 )
      {
        LODWORD(v43) = *v9;
        v3 = v62;
      }
      v45 = (unsigned int)v43;
    }
    *(_QWORD *)(a2 + 448) = v45;
    goto LABEL_41;
  }
  v12 = (unsigned int *)(a2 + 192);
  v24 = *(_DWORD *)(a2 + 192);
  if ( (v24 & 0x200) == 0 )
  {
    v33 = *(_QWORD *)(a2 + 184);
    v34 = (__int64 *)(v3 + 48);
    if ( *(_QWORD *)(v3 + 48) > *(_QWORD *)(v33 + 7840) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 0x3033Du);
      NtfsRaiseFsLimitationStatusInternal(1, a1, *(_QWORD *)(a2 + 176), *v34, 197437LL);
    }
    else
    {
      v35 = *(_QWORD *)(a2 + 176);
      if ( (*(_DWORD *)(*(_QWORD *)(v35 + 96) + 24LL) & 0x40000) == 0 )
        goto LABEL_61;
    }
    if ( ((*(_DWORD *)(v35 + 4) & 0x100) == 0 || *(_DWORD *)(v35 + 8) == 2)
      && (v24 & 8) == 0
      && (*(_WORD *)(v3 + 12) & 0xC0FF) == 0
      && (*(_BYTE *)(a2 + 496) & 0x20) == 0
      && *(_DWORD *)(a2 + 248) == 128
      && !*(_DWORD *)(a2 + 432) )
    {
LABEL_127:
      v46 = *(_QWORD *)(a2 + 448);
      v47 = *(_QWORD *)(v3 + 56);
      if ( v46 >= v47 )
      {
        if ( *(_QWORD *)(a2 + 40) > v47 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) || v47 == 0x7FFFFFFFFFFFFFFFLL )
          {
            *(_QWORD *)(a2 + 448) = v47;
          }
          else if ( (__int64)((v47 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v46 )
          {
            *(_QWORD *)(a2 + 448) = (v47 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          }
        }
      }
      else
      {
        *(_QWORD *)(a2 + 448) = v47;
      }
LABEL_62:
      v36 = (_QWORD *)(v3 + 56);
      v37 = *(_QWORD *)(v3 + 56);
      *(_QWORD *)(a2 + 40) = v37;
      if ( (v24 & 0x20000) == 0 )
        goto LABEL_63;
      v48 = *v34;
      if ( *(_QWORD *)(a2 + 32) >= *v34 )
        goto LABEL_63;
      v49 = *(_QWORD *)(a2 + 448);
      if ( v48 >= v49 )
        v48 = *(_QWORD *)(a2 + 448);
      if ( v48 <= v37 )
        goto LABEL_63;
      if ( (v24 & 0x20000) == 0 )
      {
LABEL_158:
        *(_QWORD *)(a2 + 40) = v48;
LABEL_63:
        *(_QWORD *)(a2 + 32) = *v34;
        v8 = 512;
        v60 = 512;
        if ( *(_BYTE *)(v3 + 12) )
          *(_QWORD *)(a2 + 448) = *v36;
        goto LABEL_43;
      }
      v50 = *(_QWORD *)(a2 + 448);
      if ( v49 >= v48 )
      {
        if ( *(_QWORD *)(a2 + 40) <= v48 )
        {
LABEL_157:
          v7 = 0LL;
          goto LABEL_158;
        }
        if ( !*(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) )
        {
          if ( (v24 & 0x200) == 0 || v50 == v48 )
            goto LABEL_156;
LABEL_155:
          v3 = v62;
LABEL_156:
          *(_QWORD *)(a2 + 448) = v48;
          goto LABEL_157;
        }
        if ( v48 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v52 = (v48 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v52 < v50 )
          {
            if ( (v24 & 0x200) != 0 )
              v3 = v62;
            *(_QWORD *)(a2 + 448) = v52;
          }
          goto LABEL_157;
        }
        if ( (v24 & 0x200) == 0 )
          goto LABEL_156;
        v51 = v50 == 0x7FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v51 = (v24 & 0x200) == 0;
      }
      if ( v51 )
        goto LABEL_156;
      goto LABEL_155;
    }
LABEL_61:
    if ( !NtfsMapLogfileInDaxMode || (*(_DWORD *)(v33 + 24) & 0x40000) == 0 || *(_DWORD *)(v35 + 8) != 2 )
      goto LABEL_62;
    goto LABEL_127;
  }
LABEL_43:
  v25 = *(_QWORD *)(a2 + 176);
  if ( (*(_DWORD *)(*(_QWORD *)(v25 + 96) + 24LL) & 0x40000) != 0
    && ((*(_DWORD *)(v25 + 4) & 0x100) == 0 || *(_DWORD *)(v25 + 8) == 2)
    && (*(_DWORD *)(a2 + 496) & 0x20) == 0
    && (*(_WORD *)(v3 + 12) & 0xC0FF) == 0
    && (*(_BYTE *)v12 & 8) == 0
    && *(_DWORD *)(a2 + 248) == 128
    && !*(_DWORD *)(a2 + 432)
    || NtfsMapLogfileInDaxMode
    && (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 24LL) & 0x40000) != 0
    && *(_DWORD *)(v25 + 8) == 2 )
  {
    v53 = *(_QWORD *)(v3 + 40);
    if ( *(_QWORD *)(a2 + 24) > v53 && *(_QWORD *)(a2 + 448) > v53 )
    {
      if ( (*v12 & 0x200) != 0 )
      {
        v53 = *(_QWORD *)(v3 + 40);
        v3 = v62;
        v8 = v60;
      }
      *(_QWORD *)(a2 + 448) = v53;
    }
  }
  v26 = *(_QWORD *)(v3 + 40);
  *(_QWORD *)(a2 + 24) = v26;
  *(_QWORD *)(a2 + 456) = v26;
  v27 = *(_QWORD *)(a2 + 32);
  if ( v27 < 0 || *(__int64 *)(a2 + 40) < 0 || v26 < 0 || v27 > v26 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197514, v27, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
    NtfsAttachRepairInfoPriv(a1, 256, v3, (_LIST_ENTRY *)0x280003038ALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3038Au);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 197514LL);
  }
  if ( (*(_WORD *)(v3 + 12) & 0x80FF) != 0 )
  {
    v40 = *(_QWORD *)(v3 + 64);
    *(_QWORD *)(a2 + 456) = v40;
    if ( v40 < 0 )
    {
      *(_QWORD *)(a2 + 456) = v7;
    }
    else if ( v40 > v26 )
    {
      *(_QWORD *)(a2 + 456) = v26;
    }
  }
  v59 = 8;
  *(_DWORD *)(a2 + 436) = v7;
  *(_BYTE *)(a2 + 446) = 0;
  v28 = *(_BYTE *)(v3 + 34);
  v29 = v7;
  if ( v28 && v28 < 0x1Fu )
  {
    v15 = 1;
    v29 = 1 << v28 << *(_DWORD *)(*(_QWORD *)(a2 + 184) + 488LL);
    *(_DWORD *)(a2 + 436) = v29;
    *(_BYTE *)(a2 + 446) = *(_BYTE *)(v3 + 34);
  }
  else
  {
    v15 = 1;
  }
  if ( v29 )
  {
    v31 = v29 - 1;
    v32 = -v29;
  }
  else
  {
    v30 = *(_QWORD *)(a2 + 184);
    v31 = *(unsigned int *)(v30 + 480);
    v32 = *(int *)(v30 + 484);
  }
  if ( v26 > (v32 & (v27 + v31)) )
  {
    v8 |= 1u;
    goto LABEL_10;
  }
LABEL_11:
  v16 = *(_DWORD *)(a2 + 248);
  if ( v16 != 160 )
  {
    v17 = *(unsigned __int16 *)(v3 + 12);
    *(_WORD *)(a2 + 444) = v17;
    v18 = v17;
    if ( (v17 & 0xFFFF3F00) != 0 && (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 0x20100) == 0 )
    {
      if ( *(_BYTE *)(a1 + 28)
        || (v54 = *(_DWORD *)(*(_QWORD *)(a1 + 200) + 48LL), (v54 & 0x1A7) != 0)
        || (v54 & 0x10000) != 0 && (*(_WORD *)(a2 + 256) || v16 != 128 && (v16 || (*v12 & 0x10) == 0)) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00004B4, 0x30401u);
        NtfsRaiseStatusInternal(a1, -1073740620, 0, 0, 197633LL);
      }
    }
    v19 = *(_WORD *)(v3 + 12);
    if ( (v19 & 0x80FF) != 0 )
    {
      if ( v19 < 0 )
        *(_BYTE *)(a2 + 6) |= 4u;
      if ( v16 == 128 || !*(_BYTE *)(v3 + 12) )
      {
        if ( (*(_DWORD *)(a2 + 496) & 0x40000) == 0 )
        {
          if ( *(_BYTE *)(v3 + 12) )
          {
            v8 |= 0x80000u;
            v60 = v8;
          }
          else
          {
            v59 |= 0x80000u;
          }
        }
        if ( !*(_DWORD *)(a2 + 436) )
        {
          v38 = *(_QWORD *)(a2 + 184);
          v39 = 16 << *(_DWORD *)(v38 + 488);
          *(_DWORD *)(a2 + 436) = v39;
          *(_BYTE *)(a2 + 446) = 4;
          while ( v39 > *(_DWORD *)(v38 + 4792) )
          {
            v39 >>= 1;
            *(_DWORD *)(a2 + 436) = v39;
            --*(_BYTE *)(a2 + 446);
          }
        }
      }
      else
      {
        v59 |= 0x80000u;
        *(_DWORD *)(a2 + 436) = v7;
        *(_BYTE *)(a2 + 446) = 0;
        *(_WORD *)(a2 + 444) = v18 & 0xFF00;
      }
    }
    else
    {
      v59 |= 0x80000u;
      *(_DWORD *)(a2 + 436) = v7;
      *(_BYTE *)(a2 + 446) = 0;
    }
  }
  if ( *(_DWORD *)(a2 + 248) != 128 || *(_WORD *)(a2 + 256) )
  {
    v59 |= 0x10u;
  }
  else
  {
    v8 |= 0x10u;
    v60 = v8;
  }
  if ( *(_WORD *)a2 == 1797 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 0x4000005) == 1 && FsRtlOplockIsFastIoPossible((POPLOCK)(a2 + 88)) )
    {
      if ( *(_DWORD *)(a2 + 436)
        || (v20 = *(_QWORD *)(a2 + 568)) != 0 && *(_BYTE *)(v20 + 16)
        || (v21 = *(_QWORD *)(a2 + 184),
            (*(_DWORD *)(v21 + 4) & 0x2000000) != 0 || (*(_DWORD *)(a2 + 496) & 0x4000000) != 0)
        || *(_QWORD *)(a2 + 512)
        || *(_QWORD *)(v21 + 40) )
      {
        v15 = 2;
      }
    }
    else
    {
      v15 = 0;
    }
    *(_BYTE *)(a2 + 5) = v15;
  }
  else
  {
    *(_BYTE *)(a2 + 5) = 0;
  }
  v22 = *(_QWORD *)(a2 + 176);
  if ( (*(_DWORD *)(*(_QWORD *)(v22 + 96) + 24LL) & 0x40000) != 0
    && ((*(_DWORD *)(v22 + 4) & 0x100) == 0 || *(_DWORD *)(v22 + 8) == 2)
    && (*(_DWORD *)(a2 + 496) & 0x20) == 0 )
  {
    v55 = (unsigned int *)(a2 + 192);
    if ( (*(_WORD *)(a2 + 444) & 0xC0FF) == 0
      && (*(_BYTE *)(a2 + 192) & 8) == 0
      && *(_DWORD *)(a2 + 248) == 128
      && !*(_DWORD *)(a2 + 432) )
    {
      goto LABEL_198;
    }
  }
  if ( NtfsMapLogfileInDaxMode
    && (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 24LL) & 0x40000) != 0
    && *(_DWORD *)(v22 + 8) == 2 )
  {
    v55 = v12;
LABEL_198:
    SetFlagInterlocked(v55, 0x20000u);
    v56 = *(_QWORD *)(a2 + 40);
    if ( v56 > *(_QWORD *)(a2 + 448) )
    {
      v57 = *(_DWORD *)(a2 + 192);
      if ( (v57 & 0x20000) != 0 )
      {
        if ( (v57 & 0x200) != 0 )
        {
          v56 = *(_QWORD *)(a2 + 40);
          v8 = v60;
        }
        *(_QWORD *)(a2 + 448) = v56;
      }
    }
  }
  v23 = v8 | 0x20;
  if ( (v23 & *(_DWORD *)(a2 + 192)) != v23 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 192), v23);
  if ( (*(_DWORD *)(a2 + 192) & v59) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 192), ~v59);
  if ( (*(_DWORD *)(a1 + 16) & 0x200000) == 0
    && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 104LL) + 64LL)) )
  {
    NtfsSnapshotScb(a1, a2);
  }
  if ( v58 )
  {
    if ( v61[2] )
    {
      CcUnpinData((PVOID)v61[2]);
      v61[2] = 0LL;
    }
    if ( v61[5] )
    {
      CcUnpinData((PVOID)v61[5]);
      v61[5] = 0LL;
    }
    if ( v61[9] )
      CcUnpinData((PVOID)v61[9]);
  }
}
