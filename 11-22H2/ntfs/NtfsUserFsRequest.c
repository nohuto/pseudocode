/*
 * XREFs of NtfsUserFsRequest @ 0x1C00F51A4
 * Callers:
 *     NtfsCommonFileSystemControl @ 0x1C00F4F44 (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostRequest @ 0x1C00254E8 (NtfsPostRequest.c)
 *     McTemplateU0pppdd_EtwWriteTransfer @ 0x1C003DC14 (McTemplateU0pppdd_EtwWriteTransfer.c)
 *     NtfsGetRepairState @ 0x1C005B150 (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C005B42C (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C005D11C (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x1C005E434 (NtfsWaitForRepair.c)
 *     NtfsDeleteReparsePoint @ 0x1C00CBB68 (NtfsDeleteReparsePoint.c)
 *     NtfsZeroRange @ 0x1C00CCF80 (NtfsZeroRange.c)
 *     NtfsOffloadRead @ 0x1C00CED60 (NtfsOffloadRead.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C00E614C (NtfsWriteUsnCloseRecord.c)
 *     NtfsReadUsnJournal @ 0x1C00F195C (NtfsReadUsnJournal.c)
 *     NtfsGetReparsePoint @ 0x1C00F2E08 (NtfsGetReparsePoint.c)
 *     NtfsOplockRequest @ 0x1C00F5954 (NtfsOplockRequest.c)
 *     NtfsReadFileUsnData @ 0x1C00F60E0 (NtfsReadFileUsnData.c)
 *     NtfsGetRetrievalPointers @ 0x1C00F6C24 (NtfsGetRetrievalPointers.c)
 *     NtfsGetCompression @ 0x1C013CBB0 (NtfsGetCompression.c)
 *     NtfsPrefetchFile @ 0x1C013EB70 (NtfsPrefetchFile.c)
 *     NtfsSetReparsePoint @ 0x1C013F988 (NtfsSetReparsePoint.c)
 *     NtfsSetSparse @ 0x1C01415DC (NtfsSetSparse.c)
 *     NtfsGetObjectId @ 0x1C0142510 (NtfsGetObjectId.c)
 *     NtfsDeleteObjectId @ 0x1C0142670 (NtfsDeleteObjectId.c)
 *     NtfsSetCompression @ 0x1C01435D4 (NtfsSetCompression.c)
 *     NtfsCreateOrGetObjectId @ 0x1C014544C (NtfsCreateOrGetObjectId.c)
 *     NtfsDeleteUsnJournal @ 0x1C015D850 (NtfsDeleteUsnJournal.c)
 *     NtfsIsVolumeMounted @ 0x1C0161D44 (NtfsIsVolumeMounted.c)
 *     NtfsQueryUsnJournal @ 0x1C0163A54 (NtfsQueryUsnJournal.c)
 *     NtfsSetPurgeFailureMode @ 0x1C0163FE8 (NtfsSetPurgeFailureMode.c)
 *     NtfsQueryAllocatedRanges @ 0x1C01645F0 (NtfsQueryAllocatedRanges.c)
 *     NtfsQueryFileRegions @ 0x1C0166654 (NtfsQueryFileRegions.c)
 *     NtfsGetVolumeData @ 0x1C016A420 (NtfsGetVolumeData.c)
 *     NtfsFileLevelTrim @ 0x1C017481C (NtfsFileLevelTrim.c)
 *     NtfsSendFileTypeNotification @ 0x1C0176268 (NtfsSendFileTypeNotification.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C0176B24 (NtfsGetRetrievalPointerBase.c)
 *     NtfsQueryRetrievalPointers @ 0x1C0176E2C (NtfsQueryRetrievalPointers.c)
 *     NtfsCorruptionHandling @ 0x1C01780C0 (NtfsCorruptionHandling.c)
 *     NtfsUnlockVolume @ 0x1C0179D50 (NtfsUnlockVolume.c)
 *     NtfsDismountVolume @ 0x1C0179E34 (NtfsDismountVolume.c)
 *     NtfsLockVolume @ 0x1C017AB94 (NtfsLockVolume.c)
 *     NtfsGetStatistics @ 0x1C017CB78 (NtfsGetStatistics.c)
 *     TxfFsctl @ 0x1C0183A60 (TxfFsctl.c)
 *     NtfsSetExtendedDasdIo @ 0x1C018884C (NtfsSetExtendedDasdIo.c)
 *     NtfsIsVolumeDirty @ 0x1C018954C (NtfsIsVolumeDirty.c)
 *     NtfsMarkHandle @ 0x1C01AD9D4 (NtfsMarkHandle.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C01C2664 (NtfsQueryPersistentVolumeState.c)
 *     NtfsSetBootloaderAccessed @ 0x1C01C37F0 (NtfsSetBootloaderAccessed.c)
 *     NtfsGetMftRecord @ 0x1C01DD2B4 (NtfsGetMftRecord.c)
 *     NtfsGetVolumeBitmap @ 0x1C01DD9E4 (NtfsGetVolumeBitmap.c)
 *     NtfsManageBypassIo @ 0x1C020A4FC (NtfsManageBypassIo.c)
 *     NtfsDefragFile @ 0x1C021B1BC (NtfsDefragFile.c)
 *     NtfsReadFromPlex @ 0x1C02236F8 (NtfsReadFromPlex.c)
 *     NtfsChangeVolumeSize @ 0x1C0229FB4 (NtfsChangeVolumeSize.c)
 *     NtfsCheckForSection @ 0x1C022D380 (NtfsCheckForSection.c)
 *     NtfsCleanVolumeMetadata @ 0x1C022D788 (NtfsCleanVolumeMetadata.c)
 *     NtfsCreateUsnJournal @ 0x1C022DE74 (NtfsCreateUsnJournal.c)
 *     NtfsEncryptionFsctl @ 0x1C022E81C (NtfsEncryptionFsctl.c)
 *     NtfsEncryptionKeyCtl @ 0x1C022F0E4 (NtfsEncryptionKeyCtl.c)
 *     NtfsEnumerateUsnData @ 0x1C022F9FC (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C0230160 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C02309DC (NtfsGetBootAreaInfo.c)
 *     NtfsGetStatisticsEx @ 0x1C0230D4C (NtfsGetStatisticsEx.c)
 *     NtfsGlobalCorruptionHandling @ 0x1C0231684 (NtfsGlobalCorruptionHandling.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C0231910 (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsLookupStreamFromCluster @ 0x1C0232420 (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C0232B34 (NtfsMarkVolumeDirty.c)
 *     NtfsOffloadWrite @ 0x1C023302C (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C0234938 (NtfsQueryBadRanges.c)
 *     NtfsQueryCachedRuns @ 0x1C02359A0 (NtfsQueryCachedRuns.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C0236488 (NtfsQueryDirectAccessExtents.c)
 *     NtfsQueryFileLayout @ 0x1C0236A5C (NtfsQueryFileLayout.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C02376F4 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsQueryRegionInfo @ 0x1C02386B8 (NtfsQueryRegionInfo.c)
 *     NtfsQueryStorageClasses @ 0x1C0238D34 (NtfsQueryStorageClasses.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1C0239184 (NtfsQueryVolumeNumaInfo.c)
 *     NtfsReadRawEncrypted @ 0x1C0239430 (NtfsReadRawEncrypted.c)
 *     NtfsRearrangeFile @ 0x1C023AA74 (NtfsRearrangeFile.c)
 *     NtfsRepairCopies @ 0x1C023BCFC (NtfsRepairCopies.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C023D3DC (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubData @ 0x1C023D858 (NtfsScrubData.c)
 *     NtfsSetBreakOnCorrupt @ 0x1C023FA40 (NtfsSetBreakOnCorrupt.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C023FB5C (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsSetEncryption @ 0x1C02403F4 (NtfsSetEncryption.c)
 *     NtfsSetPersistentVolumeState @ 0x1C0243850 (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C0243EE8 (NtfsSetShortNameBehavior.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C0244330 (NtfsSetZeroOnDeallocate.c)
 *     NtfsShuffleFile @ 0x1C0244AB0 (NtfsShuffleFile.c)
 *     NtfsSparseOverAllocate @ 0x1C02468AC (NtfsSparseOverAllocate.c)
 *     NtfsToggleTraceVolume @ 0x1C0246E78 (NtfsToggleTraceVolume.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C0247080 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C0248078 (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C0249D10 (NtfsWriteUsnReason.c)
 *     NtfsSetObjectId @ 0x1C02501B0 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C0250598 (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsSetReparsePointEx @ 0x1C025661C (NtfsSetReparsePointEx.c)
 *     NtfsGlobalSdUpdate @ 0x1C0258F74 (NtfsGlobalSdUpdate.c)
 *     NtfsDefineStorageReserve @ 0x1C026BA80 (NtfsDefineStorageReserve.c)
 *     NtfsDeleteStorageReserve @ 0x1C026C81C (NtfsDeleteStorageReserve.c)
 *     NtfsQueryStorageReserve @ 0x1C026D7B8 (NtfsQueryStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C026DD64 (NtfsRepairStorageReserve.c)
 */

__int64 __fastcall NtfsUserFsRequest(__int64 a1, PIRP Irp, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx
  unsigned int v7; // ebx
  unsigned int v8; // ebx
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  unsigned int v14; // ebx
  unsigned int v15; // ebx
  unsigned int v16; // ebx
  unsigned int v18; // ebx
  unsigned int v19; // ebx
  unsigned int v20; // ebx
  unsigned int v21; // ebx
  unsigned int v22; // ebx
  unsigned int v23; // ebx
  unsigned int v24; // ebx
  unsigned int v25; // ebx
  unsigned int v26; // ebx
  unsigned int v27; // ebx
  unsigned int v28; // ebx
  unsigned int v29; // ebx
  unsigned int v30; // ebx
  unsigned int v31; // ebx
  unsigned int v32; // ebx
  unsigned int v33; // ebx
  unsigned int v34; // ebx
  unsigned int v35; // ebx
  unsigned int v36; // ebx
  unsigned int v37; // ebx
  unsigned int v38; // ebx
  unsigned int v39; // ebx
  unsigned int v40; // ebx
  _IRP *v41; // rdx
  _DWORD *v42; // rcx
  unsigned int v43; // ebx
  unsigned int v44; // ebx
  unsigned int v45; // ebx
  unsigned int v46; // ebx
  unsigned int v47; // ebx
  unsigned int v48; // ebx
  unsigned int v49; // ebx
  unsigned int v50; // ebx
  unsigned int v51; // ebx
  unsigned int v52; // ebx
  unsigned int v53; // ebx
  unsigned int v54; // ebx
  unsigned int v55; // ebx
  unsigned int v56; // r8d
  int v57; // r8d
  unsigned int v58; // ebx
  unsigned int v59; // ebx
  unsigned int v60; // ebx
  unsigned int v61; // ebx
  unsigned int v62; // ebx
  unsigned int v63; // ebx
  unsigned int v64; // ebx
  unsigned int v65; // ebx
  unsigned int v66; // ebx
  unsigned int v67; // ebx
  unsigned int v68; // ebx
  unsigned int v69; // ebx
  unsigned int v70; // ebx
  unsigned int v71; // ebx
  unsigned int v72; // ebx
  unsigned int v73; // ebx
  unsigned int v74; // ebx
  unsigned int v75; // ebx
  unsigned int v76; // ebx
  unsigned int v77; // ebx
  unsigned int v78; // ebx
  unsigned int v79; // ebx
  unsigned int v80; // ebx
  unsigned int v81; // ebx
  unsigned int v82; // ebx
  unsigned int v83; // ebx
  unsigned int v84; // ebx
  unsigned int v85; // ebx
  unsigned int v86; // ebx
  unsigned int v87; // ebx
  unsigned int v88; // ebx
  unsigned int v89; // ebx
  unsigned int v90; // ebx
  unsigned int v91; // ebx
  unsigned int v92; // ebx
  unsigned int v93; // ebx
  unsigned int v94; // ebx
  unsigned int v95; // ebx
  unsigned int v96; // ebx
  unsigned int v97; // ebx
  unsigned int v98; // ebx
  unsigned int v99; // ebx
  unsigned int v100; // ebx
  unsigned int v101; // ebx
  unsigned int v102; // ebx
  unsigned int v103; // ebx
  unsigned int v104; // ebx
  unsigned int v105; // ebx
  unsigned int v106; // ebx
  unsigned int v107; // ebx
  unsigned int v108; // ebx

  v6 = *((_QWORD *)Irp + 23);
  v7 = *(_DWORD *)(v6 + 24);
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x4000000) != 0 )
  {
    McTemplateU0pppdd_EtwWriteTransfer(
      v6,
      &fsctrl_c1656,
      Irp,
      a1,
      *(_QWORD *)(a1 + 96),
      *(unsigned __int8 *)(v6 + 1),
      *(_DWORD *)(v6 + 24));
  }
  if ( !*(_QWORD *)(a1 + 96) )
  {
    if ( v7 == 590432 )
      return (unsigned int)NtfsGlobalCorruptionHandling(a1, Irp);
    if ( v7 == 590852 )
      return (unsigned int)NtfsEncryptionKeyCtl(a1, Irp);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x1208EFu);
    v16 = -1073741808;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_101;
    v56 = 1181936;
    goto LABEL_100;
  }
  if ( v7 > 0x90230 )
  {
    if ( v7 > 0x90447 )
    {
      if ( v7 <= 0x98144 )
      {
        if ( v7 == 622916 )
          return (unsigned int)TxfFsctl(a1);
        if ( v7 <= 0x94160 )
        {
          if ( v7 == 606560 )
            return (unsigned int)TxfFsctl(a1);
          v45 = v7 - 590920;
          if ( !v45 )
            return (unsigned int)NtfsManageBypassIo(a1);
          v46 = v45 - 7088;
          if ( v46 )
          {
            v47 = v46 - 4;
            if ( v47 )
            {
              v48 = v47 - 8;
              if ( !v48 )
                return (unsigned int)NtfsToggleTraceVolume(a1, Irp);
              v49 = v48 - 8395;
              if ( !v49 )
                return (unsigned int)NtfsQueryAllocatedRanges(a1, Irp);
              v72 = v49 - 79;
              if ( !v72 )
                return (unsigned int)NtfsReadFromPlex(a1, Irp);
              if ( v72 != 42 )
                goto LABEL_96;
              return (unsigned int)TxfFsctl(a1);
            }
            a3 = 0LL;
          }
          else
          {
            LOBYTE(a3) = 1;
          }
          return (unsigned int)NtfsSetBreakOnCorrupt(a1, Irp, a3);
        }
        v60 = v7 - 606572;
        if ( v60 )
        {
          v61 = v60 - 4;
          if ( v61 )
          {
            v62 = v61 - 28;
            if ( v62 )
            {
              v63 = v62 - 84;
              if ( v63 )
              {
                v64 = v63 - 4;
                if ( v64 )
                {
                  v65 = v64 - 128;
                  if ( !v65 )
                    return (unsigned int)NtfsOffloadRead(a1, Irp);
                  if ( v65 == 15972 )
                    return (unsigned int)NtfsZeroRange((_DWORD *)a1, (__int64)Irp, a3, a4);
                  goto LABEL_96;
                }
              }
            }
          }
        }
      }
      else
      {
        if ( v7 > 0x9817C )
        {
          v38 = v7 - 623112;
          if ( !v38 )
            return (unsigned int)NtfsFileLevelTrim(a1, Irp);
          v39 = v38 - 96;
          if ( !v39 )
            return (unsigned int)NtfsOffloadWrite(a1, Irp);
          v40 = v39 - 15832;
          if ( v40 )
          {
            v107 = v40 - 628;
            if ( v107 )
            {
              v108 = v107 - 140;
              if ( !v108 )
                return (unsigned int)NtfsShuffleFile(a1);
              if ( v108 == 224 )
                return (unsigned int)NtfsRearrangeFile(a1, Irp);
              goto LABEL_96;
            }
            v41 = Irp;
            v42 = (_DWORD *)a1;
            if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
              return (unsigned int)NtfsRepairCopies(a1, Irp);
          }
          else
          {
            v41 = Irp;
            v42 = (_DWORD *)a1;
            if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
              return (unsigned int)NtfsSetCompression(a1);
          }
          return (unsigned int)NtfsPostRequest(v42, v41, 1, 0);
        }
        if ( v7 != 622972 )
        {
          v101 = v7 - 622928;
          if ( v101 )
          {
            v102 = v101 - 4;
            if ( v102 )
            {
              v103 = v102 - 4;
              if ( v103 )
              {
                v104 = v103 - 4;
                if ( !v104 )
                  return (unsigned int)TxfFsctl(a1);
                v105 = v104 - 8;
                if ( !v105 )
                  return (unsigned int)TxfFsctl(a1);
                v106 = v105 - 4;
                if ( v106 && v106 != 16 )
                  goto LABEL_96;
              }
            }
          }
        }
        if ( (dword_1C00A81B8 & 0x800000) == 0 )
        {
          v16 = -1073741637;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x120815u);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x120816u);
          v57 = -1073741637;
          goto LABEL_102;
        }
      }
      return (unsigned int)TxfFsctl(a1);
    }
    if ( v7 == 590919 )
      return (unsigned int)NtfsQueryCachedRuns(a1, Irp);
    if ( v7 <= 0x9035C )
    {
      if ( v7 == 590684 )
      {
        v41 = Irp;
        v42 = (_DWORD *)a1;
        if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
          return (unsigned int)NtfsInitiateFileMetadataOptimization(a1);
        return (unsigned int)NtfsPostRequest(v42, v41, 1, 0);
      }
      if ( v7 == 590468 )
        return (unsigned int)NtfsQueryFileRegions(a1, Irp);
      if ( v7 > 0x90284 )
      {
        v73 = v7 - 590512;
        if ( v73 )
        {
          v74 = v73 - 32;
          if ( !v74 )
            return (unsigned int)NtfsWriteUsnReason(a1, Irp);
          v75 = v74 - 28;
          if ( !v75 )
            return (unsigned int)NtfsQueryStorageClasses(a1, Irp);
          v76 = v75 - 4;
          if ( !v76 )
            return (unsigned int)NtfsQueryRegionInfo(a1, Irp);
          v77 = v76 - 4;
          if ( !v77 )
            return (unsigned int)NtfsUsnTrackModifiedRanges(a1);
          v78 = v77 - 84;
          if ( !v78 )
            return (unsigned int)NtfsCheckForSection(a1, Irp);
          if ( v78 == 4 )
            return (unsigned int)NtfsSparseOverAllocate(a1, Irp);
          goto LABEL_96;
        }
        v41 = Irp;
        v42 = (_DWORD *)a1;
        if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
          return (unsigned int)NtfsScrubData(a1, Irp);
        return (unsigned int)NtfsPostRequest(v42, v41, 1, 0);
      }
      v12 = v7 - 590388;
      if ( !v12 )
        return (unsigned int)NtfsGetRetrievalPointerBase(a1, Irp);
      v13 = v12 - 4;
      if ( !v13 )
        return (unsigned int)NtfsSetPersistentVolumeState(a1, Irp);
      v14 = v13 - 4;
      if ( !v14 )
        return (unsigned int)NtfsQueryPersistentVolumeState(a1, Irp);
      v15 = v14 - 4;
      if ( v15 )
      {
        v36 = v15 - 32;
        if ( !v36 )
          return (unsigned int)NtfsCorruptionHandling(a1, Irp);
        v37 = v36 - 16;
        if ( !v37 )
          return (unsigned int)NtfsSetPurgeFailureMode(a1, Irp);
        if ( v37 == 7 )
          return (unsigned int)NtfsQueryFileLayout(a1);
        goto LABEL_96;
      }
      return (unsigned int)NtfsOplockRequest(a1, Irp);
    }
    if ( v7 <= 0x903F0 )
    {
      if ( v7 == 590832 )
        return (unsigned int)NtfsSetDaxAllocAlignmentHint(a1, Irp);
      v50 = v7 - 590688;
      if ( v50 )
      {
        v51 = v50 - 28;
        if ( !v51 )
          return (unsigned int)NtfsCleanVolumeMetadata((PVOID)a1);
        v52 = v51 - 16;
        if ( !v52 )
          return (unsigned int)NtfsGetStatisticsEx(a1, Irp);
        v53 = v52 - 15;
        if ( !v53 )
          return (unsigned int)NtfsQueryDirectAccessExtents(a1, Irp);
        v54 = v53 - 16;
        if ( !v54 )
        {
          LOBYTE(a4) = 1;
          return (unsigned int)NtfsReadUsnJournal(a1, (__int64)Irp, 1, a4);
        }
        v55 = v54 - 41;
        if ( !v55 )
          return (unsigned int)NtfsQueryVolumeNumaInfo(a1, Irp);
        if ( v55 == 24 )
          return (unsigned int)NtfsQueryBadRanges(a1, Irp);
LABEL_96:
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x1208DDu);
        v16 = -1073741808;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_101;
        v56 = 1181918;
LABEL_100:
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, v56);
LABEL_101:
        v57 = -1073741808;
LABEL_102:
        LOBYTE(a4) = Irp != 0LL;
        NtfsExtendedCompleteRequestInternal(a1, Irp, v57, a4, 0);
        return v16;
      }
      v41 = Irp;
      v42 = (_DWORD *)a1;
      if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
        return (unsigned int)NtfsQueryFileMetadataOptimization(a1, Irp);
      return (unsigned int)NtfsPostRequest(v42, v41, 1, 0);
    }
    v95 = v7 - 590860;
    if ( !v95 )
      return (unsigned int)NtfsSetReparsePointEx(a1, (int)Irp);
    v96 = v95 - 4;
    if ( !v96 )
      return (unsigned int)NtfsDefineStorageReserve(a1, Irp);
    v97 = v96 - 4;
    if ( !v97 )
      return (unsigned int)NtfsQueryStorageReserve(a1, Irp);
    v98 = v97 - 4;
    if ( !v98 )
      return (unsigned int)NtfsDeleteStorageReserve(a1);
    v99 = v98 - 4;
    if ( !v99 )
      return (unsigned int)NtfsRepairStorageReserve(a1);
    v100 = v99 - 15;
    if ( !v100 )
    {
      LOBYTE(a3) = 1;
      return (unsigned int)NtfsGetRetrievalPointers(a1, Irp, a3);
    }
    if ( v100 != 1 )
      goto LABEL_96;
LABEL_241:
    v16 = 0;
    LOBYTE(a4) = Irp != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, Irp, 0, a4, 1);
    return v16;
  }
  if ( v7 == 590384 )
    return (unsigned int)NtfsGetBootAreaInfo(a1, Irp);
  if ( v7 <= 0x900AC )
  {
    if ( v7 == 589996 )
      return (unsigned int)NtfsDeleteReparsePoint(a1, Irp);
    if ( v7 > 0x90050 )
    {
      if ( v7 > 0x90078 )
      {
        v24 = v7 - 589955;
        if ( !v24 )
          return (unsigned int)NtfsSetExtendedDasdIo(a1, Irp);
        v25 = v24 - 12;
        if ( !v25 )
          return (unsigned int)NtfsFindFilesOwnedBySid(a1);
        v26 = v25 - 9;
        if ( !v26 )
          return (unsigned int)NtfsSetObjectId(a1);
        v27 = v26 - 4;
        if ( !v27 )
          return (unsigned int)NtfsGetObjectId(a1, Irp);
        v28 = v27 - 4;
        if ( !v28 )
          return (unsigned int)NtfsDeleteObjectId(a1, Irp);
        v29 = v28 - 4;
        if ( !v29 )
          return (unsigned int)NtfsSetReparsePoint(a1, (_DWORD)Irp);
        if ( v29 == 4 )
          return (unsigned int)NtfsGetReparsePoint(a1, Irp);
        goto LABEL_96;
      }
      if ( v7 == 589944 )
        return (unsigned int)NtfsIsVolumeDirty(a1, Irp);
      v18 = v7 - 589916;
      if ( v18 )
      {
        v19 = v18 - 4;
        if ( !v19 )
          return (unsigned int)NtfsGetStatistics(a1, Irp);
        v20 = v19 - 4;
        if ( !v20 )
          return (unsigned int)NtfsGetVolumeData(a1, Irp);
        v21 = v20 - 4;
        if ( !v21 )
          return (unsigned int)NtfsGetMftRecord(a1, Irp);
        v22 = v21 - 7;
        if ( !v22 )
          return (unsigned int)NtfsGetVolumeBitmap(a1);
        v23 = v22 - 4;
        if ( v23 )
        {
          if ( v23 == 1 )
            return (unsigned int)NtfsDefragFile(a1, Irp);
          goto LABEL_96;
        }
        a3 = 0LL;
        return (unsigned int)NtfsGetRetrievalPointers(a1, Irp, a3);
      }
      return (unsigned int)NtfsOplockRequest(a1, Irp);
    }
    if ( v7 == 589904 )
      return (unsigned int)NtfsOplockRequest(a1, Irp);
    if ( v7 <= 0x9001C )
    {
      if ( v7 == 589852 )
        return (unsigned int)NtfsUnlockVolume(a1, Irp);
      v83 = v7 - 589824;
      if ( v83 )
      {
        v84 = v83 - 4;
        if ( v84 )
        {
          v85 = v84 - 4;
          if ( v85 )
          {
            v86 = v85 - 4;
            if ( v86 )
            {
              v87 = v86 - 4;
              if ( v87 )
              {
                v88 = v87 - 4;
                if ( v88 )
                {
                  if ( v88 == 4 )
                    return (unsigned int)NtfsLockVolume(a1, Irp);
                  goto LABEL_96;
                }
              }
            }
          }
        }
      }
      return (unsigned int)NtfsOplockRequest(a1, Irp);
    }
    v58 = v7 - 589856;
    if ( !v58 )
    {
      v41 = Irp;
      v42 = (_DWORD *)a1;
      if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
        return (unsigned int)NtfsDismountVolume(a1);
      return (unsigned int)NtfsPostRequest(v42, v41, 1, 0);
    }
    v59 = v58 - 8;
    if ( !v59 )
      return (unsigned int)NtfsIsVolumeMounted(a1, Irp);
    v79 = v59 - 4;
    if ( v79 )
    {
      v80 = v79 - 4;
      if ( !v80 )
        return (unsigned int)NtfsMarkVolumeDirty(a1, Irp);
      v81 = v80 - 11;
      if ( !v81 )
        return (unsigned int)NtfsQueryRetrievalPointers(a1, Irp);
      v82 = v81 - 1;
      if ( !v82 )
        return (unsigned int)NtfsGetCompression(a1);
      if ( v82 == 19 )
        return (unsigned int)NtfsSetBootloaderAccessed(a1, Irp);
      goto LABEL_96;
    }
    goto LABEL_241;
  }
  if ( v7 > 0x900FC )
  {
    if ( v7 <= 0x901B4 )
    {
      if ( v7 == 590260 )
        return (unsigned int)NtfsSetShortNameBehavior(a1, Irp);
      v35 = v7 - 590112;
      if ( !v35 )
        return (unsigned int)NtfsPrefetchFile(a1);
      v90 = v35 - 116;
      if ( !v90 )
        return (unsigned int)NtfsSetZeroOnDeallocate(a1);
      v91 = v90 - 4;
      if ( !v91 )
        return (unsigned int)NtfsSetRepairState(a1, Irp, a3, a4);
      v92 = v91 - 4;
      if ( !v92 )
        return (unsigned int)NtfsGetRepairState(a1, Irp, a3, a4);
      v93 = v92 - 4;
      if ( !v93 )
        return (unsigned int)NtfsWaitForRepair(a1, Irp, a3, a4);
      v94 = v93 - 8;
      if ( !v94 )
        return (unsigned int)NtfsInitiateRepair(a1, (__int64)Irp);
      if ( v94 == 8 )
        return (unsigned int)NtfsChangeVolumeSize(a1);
      goto LABEL_96;
    }
    v67 = v7 - 590316;
    if ( !v67 )
      return (unsigned int)NtfsResetVolsnapBehaviorForVolume(a1, Irp);
    v68 = v67 - 8;
    if ( !v68 )
      return (unsigned int)NtfsGlobalSdUpdate(a1, Irp);
    v69 = v68 - 4;
    if ( v69 )
    {
      v70 = v69 - 4;
      if ( v70 )
      {
        v71 = v70 - 4;
        if ( v71 )
        {
          if ( v71 == 4 )
            return (unsigned int)NtfsSendFileTypeNotification(a1, Irp);
          goto LABEL_96;
        }
        return (unsigned int)TxfFsctl(a1);
      }
      v41 = Irp;
      v42 = (_DWORD *)a1;
      if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
        return (unsigned int)NtfsLookupStreamFromCluster(a1);
      return (unsigned int)NtfsPostRequest(v42, v41, 1, 0);
    }
    return (unsigned int)TxfFsctl(a1);
  }
  if ( v7 == 590076 )
    return (unsigned int)NtfsMarkHandle((PVOID)a1, Irp);
  if ( v7 <= 0x900DF )
  {
    if ( v7 == 590047 )
      return (unsigned int)NtfsWriteRawEncrypted(a1);
    v30 = v7 - 590003;
    if ( !v30 )
      return (unsigned int)NtfsEnumerateUsnData(a1);
    v31 = v30 - 8;
    if ( !v31 )
    {
      a4 = 0LL;
      return (unsigned int)NtfsReadUsnJournal(a1, (__int64)Irp, 1, a4);
    }
    v43 = v31 - 1;
    if ( !v43 )
      return (unsigned int)NtfsSetObjectIdExtendedInfo(a1, Irp);
    v44 = v43 - 4;
    if ( !v44 )
      return (unsigned int)NtfsCreateOrGetObjectId(a1);
    v66 = v44 - 4;
    if ( !v66 )
      return (unsigned int)NtfsSetSparse(a1);
    v89 = v66 - 19;
    if ( !v89 )
      return (unsigned int)NtfsSetEncryption((PVOID)a1);
    if ( v89 == 4 )
      return (unsigned int)NtfsEncryptionFsctl(a1, Irp);
    goto LABEL_96;
  }
  v8 = v7 - 590051;
  if ( !v8 )
    return (unsigned int)NtfsReadRawEncrypted(a1);
  v9 = v8 - 4;
  if ( !v9 )
    return (unsigned int)NtfsCreateUsnJournal(a1);
  v10 = v9 - 4;
  if ( v10 )
  {
    v32 = v10 - 4;
    if ( !v32 )
      return (unsigned int)NtfsWriteUsnCloseRecord(a1, (__int64)Irp);
    v33 = v32 - 1;
    if ( v33 )
    {
      v34 = v33 - 4;
      if ( !v34 )
        return (unsigned int)NtfsQueryUsnJournal(a1, Irp);
      if ( v34 == 4 )
        return (unsigned int)NtfsDeleteUsnJournal(a1);
      goto LABEL_96;
    }
    return (unsigned int)NtfsChangeVolumeSize(a1);
  }
  return (unsigned int)NtfsReadFileUsnData(a1, Irp);
}
