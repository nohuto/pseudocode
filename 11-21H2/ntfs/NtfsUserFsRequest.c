/*
 * XREFs of NtfsUserFsRequest @ 0x1C00E8A18
 * Callers:
 *     NtfsCommonFileSystemControl @ 0x1C00E87B4 (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostRequest @ 0x1C0008B40 (NtfsPostRequest.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     McTemplateU0pppdd_EtwWriteTransfer @ 0x1C003C35E (McTemplateU0pppdd_EtwWriteTransfer.c)
 *     NtfsGetRepairState @ 0x1C0058FE0 (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C00592AC (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C005AF4C (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x1C005C238 (NtfsWaitForRepair.c)
 *     NtfsGetRetrievalPointers @ 0x1C00C6414 (NtfsGetRetrievalPointers.c)
 *     NtfsZeroRange @ 0x1C00C6C10 (NtfsZeroRange.c)
 *     NtfsQueryStorageReserve @ 0x1C00CAF98 (NtfsQueryStorageReserve.c)
 *     NtfsDeleteObjectId @ 0x1C00CC4D8 (NtfsDeleteObjectId.c)
 *     NtfsGetObjectId @ 0x1C00CC778 (NtfsGetObjectId.c)
 *     NtfsCreateOrGetObjectId @ 0x1C00CD2D8 (NtfsCreateOrGetObjectId.c)
 *     NtfsGetReparsePoint @ 0x1C00D2464 (NtfsGetReparsePoint.c)
 *     NtfsOplockRequest @ 0x1C00E91FC (NtfsOplockRequest.c)
 *     NtfsReadFileUsnData @ 0x1C00E993C (NtfsReadFileUsnData.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C00FDC64 (NtfsWriteUsnCloseRecord.c)
 *     NtfsPrefetchFile @ 0x1C010CC60 (NtfsPrefetchFile.c)
 *     NtfsSetSparse @ 0x1C010D98C (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C010F7D0 (NtfsSetCompression.c)
 *     NtfsReadUsnJournal @ 0x1C011BAC8 (NtfsReadUsnJournal.c)
 *     NtfsIsVolumeMounted @ 0x1C015011C (NtfsIsVolumeMounted.c)
 *     NtfsSetPurgeFailureMode @ 0x1C01519B4 (NtfsSetPurgeFailureMode.c)
 *     NtfsQueryFileRegions @ 0x1C015328C (NtfsQueryFileRegions.c)
 *     NtfsQueryAllocatedRanges @ 0x1C0153A78 (NtfsQueryAllocatedRanges.c)
 *     NtfsQueryUsnJournal @ 0x1C01547F4 (NtfsQueryUsnJournal.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C0157324 (NtfsGetRetrievalPointerBase.c)
 *     NtfsGetVolumeData @ 0x1C01578AC (NtfsGetVolumeData.c)
 *     NtfsOffloadRead @ 0x1C015A1D8 (NtfsOffloadRead.c)
 *     NtfsFileLevelTrim @ 0x1C01655A8 (NtfsFileLevelTrim.c)
 *     NtfsSendFileTypeNotification @ 0x1C0166FF8 (NtfsSendFileTypeNotification.c)
 *     NtfsQueryRetrievalPointers @ 0x1C0167C00 (NtfsQueryRetrievalPointers.c)
 *     NtfsGetCompression @ 0x1C0167F1C (NtfsGetCompression.c)
 *     NtfsCorruptionHandling @ 0x1C0168DE8 (NtfsCorruptionHandling.c)
 *     NtfsLockVolume @ 0x1C016F5E4 (NtfsLockVolume.c)
 *     NtfsDismountVolume @ 0x1C016FB20 (NtfsDismountVolume.c)
 *     NtfsUnlockVolume @ 0x1C0170E50 (NtfsUnlockVolume.c)
 *     NtfsGetStatistics @ 0x1C0172B74 (NtfsGetStatistics.c)
 *     TxfFsctl @ 0x1C0179C68 (TxfFsctl.c)
 *     NtfsSetReparsePoint @ 0x1C017C6EC (NtfsSetReparsePoint.c)
 *     NtfsDefineStorageReserve @ 0x1C017F5DC (NtfsDefineStorageReserve.c)
 *     NtfsSetExtendedDasdIo @ 0x1C0187028 (NtfsSetExtendedDasdIo.c)
 *     NtfsIsVolumeDirty @ 0x1C0187B7C (NtfsIsVolumeDirty.c)
 *     NtfsMarkHandle @ 0x1C01A5F08 (NtfsMarkHandle.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C01B7C98 (NtfsQueryPersistentVolumeState.c)
 *     NtfsDeleteUsnJournal @ 0x1C01B7F6C (NtfsDeleteUsnJournal.c)
 *     NtfsSetBootloaderAccessed @ 0x1C01B9654 (NtfsSetBootloaderAccessed.c)
 *     NtfsGetVolumeBitmap @ 0x1C01D0890 (NtfsGetVolumeBitmap.c)
 *     NtfsManageBypassIo @ 0x1C0200FE8 (NtfsManageBypassIo.c)
 *     NtfsDefragFile @ 0x1C0211B3C (NtfsDefragFile.c)
 *     NtfsReadFromPlex @ 0x1C0219E90 (NtfsReadFromPlex.c)
 *     NtfsChangeVolumeSize @ 0x1C0220BF8 (NtfsChangeVolumeSize.c)
 *     NtfsCheckForSection @ 0x1C0223FC0 (NtfsCheckForSection.c)
 *     NtfsCleanVolumeMetadata @ 0x1C02243B0 (NtfsCleanVolumeMetadata.c)
 *     NtfsCreateUsnJournal @ 0x1C0224A88 (NtfsCreateUsnJournal.c)
 *     NtfsEncryptionFsctl @ 0x1C02253DC (NtfsEncryptionFsctl.c)
 *     NtfsEncryptionKeyCtl @ 0x1C0225C80 (NtfsEncryptionKeyCtl.c)
 *     NtfsEnumerateUsnData @ 0x1C022659C (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C0226CCC (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C022751C (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C022786C (NtfsGetMftRecord.c)
 *     NtfsGetStatisticsEx @ 0x1C0227F88 (NtfsGetStatisticsEx.c)
 *     NtfsGlobalCorruptionHandling @ 0x1C022869C (NtfsGlobalCorruptionHandling.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C0228918 (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsLookupStreamFromCluster @ 0x1C0229590 (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C0229C6C (NtfsMarkVolumeDirty.c)
 *     NtfsOffloadWrite @ 0x1C022A14C (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C022B9C0 (NtfsQueryBadRanges.c)
 *     NtfsQueryCachedRuns @ 0x1C022C9E4 (NtfsQueryCachedRuns.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C022D4B4 (NtfsQueryDirectAccessExtents.c)
 *     NtfsQueryFileLayout @ 0x1C022DA88 (NtfsQueryFileLayout.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C022E6E0 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsQueryRegionInfo @ 0x1C022F688 (NtfsQueryRegionInfo.c)
 *     NtfsQueryStorageClasses @ 0x1C022FCB4 (NtfsQueryStorageClasses.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1C02300E8 (NtfsQueryVolumeNumaInfo.c)
 *     NtfsReadRawEncrypted @ 0x1C0230380 (NtfsReadRawEncrypted.c)
 *     NtfsRearrangeFile @ 0x1C0231908 (NtfsRearrangeFile.c)
 *     NtfsRepairCopies @ 0x1C0232B1C (NtfsRepairCopies.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C0234138 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubData @ 0x1C0234578 (NtfsScrubData.c)
 *     NtfsSetBreakOnCorrupt @ 0x1C0236750 (NtfsSetBreakOnCorrupt.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C0236864 (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsSetEncryption @ 0x1C02370F4 (NtfsSetEncryption.c)
 *     NtfsSetPersistentVolumeState @ 0x1C023A6B8 (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C023AD10 (NtfsSetShortNameBehavior.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C023B124 (NtfsSetZeroOnDeallocate.c)
 *     NtfsShuffleFile @ 0x1C023B868 (NtfsShuffleFile.c)
 *     NtfsSparseOverAllocate @ 0x1C023D604 (NtfsSparseOverAllocate.c)
 *     NtfsToggleTraceVolume @ 0x1C023DBA4 (NtfsToggleTraceVolume.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C023DDA0 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C023ECFC (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C0240914 (NtfsWriteUsnReason.c)
 *     NtfsSetObjectId @ 0x1C0246D84 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C0247158 (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsDeleteReparsePoint @ 0x1C024D51C (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointEx @ 0x1C024E910 (NtfsSetReparsePointEx.c)
 *     NtfsGlobalSdUpdate @ 0x1C02511E4 (NtfsGlobalSdUpdate.c)
 *     NtfsDeleteStorageReserve @ 0x1C0263718 (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C0264688 (NtfsRepairStorageReserve.c)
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
  PIRP v30; // rdx
  _DWORD *v31; // rcx
  unsigned int v32; // ebx
  unsigned int v33; // ebx
  unsigned int v34; // ebx
  unsigned int v35; // ebx
  unsigned int v36; // ebx
  unsigned int v37; // ebx
  unsigned int v38; // ebx
  unsigned int v39; // ebx
  char v40; // r8
  unsigned int v41; // ebx
  unsigned int v42; // ebx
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
  unsigned int v56; // ebx
  unsigned int v57; // r8d
  int v58; // r8d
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
  unsigned int v109; // ebx
  int v110; // [rsp+20h] [rbp-28h]

  v6 = *((_QWORD *)Irp + 23);
  v7 = *(_DWORD *)(v6 + 24);
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x4000000) != 0 )
  {
    McTemplateU0pppdd_EtwWriteTransfer(
      v6,
      &fsctrl_c1655,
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
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x1208EEu);
    v16 = -1073741808;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_102;
    v57 = 1181935;
    goto LABEL_101;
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
          v46 = v7 - 590920;
          if ( !v46 )
            return (unsigned int)NtfsManageBypassIo(a1);
          v47 = v46 - 7088;
          if ( v47 )
          {
            v48 = v47 - 4;
            if ( v48 )
            {
              v49 = v48 - 8;
              if ( !v49 )
                return (unsigned int)NtfsToggleTraceVolume(a1, Irp);
              v50 = v49 - 8395;
              if ( !v50 )
                return (unsigned int)NtfsQueryAllocatedRanges(a1, Irp);
              v72 = v50 - 79;
              if ( !v72 )
                return (unsigned int)NtfsReadFromPlex(a1, Irp);
              if ( v72 != 42 )
                goto LABEL_97;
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
        v59 = v7 - 606572;
        if ( v59 )
        {
          v60 = v59 - 4;
          if ( v60 )
          {
            v61 = v60 - 28;
            if ( v61 )
            {
              v62 = v61 - 84;
              if ( v62 )
              {
                v63 = v62 - 4;
                if ( v63 )
                {
                  v64 = v63 - 128;
                  if ( !v64 )
                    return (unsigned int)NtfsOffloadRead(a1, Irp);
                  if ( v64 == 15972 )
                    return (unsigned int)NtfsZeroRange((_DWORD *)a1, (__int64)Irp, a3, a4);
                  goto LABEL_97;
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
          v27 = v7 - 623112;
          if ( !v27 )
            return (unsigned int)NtfsFileLevelTrim(a1, Irp);
          v28 = v27 - 96;
          if ( !v28 )
            return (unsigned int)NtfsOffloadWrite(a1, Irp);
          v29 = v28 - 15832;
          if ( v29 )
          {
            v108 = v29 - 628;
            if ( v108 )
            {
              v109 = v108 - 140;
              if ( !v109 )
                return (unsigned int)NtfsShuffleFile(a1);
              if ( v109 == 224 )
                return (unsigned int)NtfsRearrangeFile(a1, Irp);
              goto LABEL_97;
            }
            v30 = Irp;
            v31 = (_DWORD *)a1;
            if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
              return (unsigned int)NtfsRepairCopies(a1, Irp);
          }
          else
          {
            v30 = Irp;
            v31 = (_DWORD *)a1;
            if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
              return (unsigned int)NtfsSetCompression(a1);
          }
          goto LABEL_68;
        }
        if ( v7 != 622972 )
        {
          v102 = v7 - 622928;
          if ( v102 )
          {
            v103 = v102 - 4;
            if ( v103 )
            {
              v104 = v103 - 4;
              if ( v104 )
              {
                v105 = v104 - 4;
                if ( !v105 )
                  return (unsigned int)TxfFsctl(a1);
                v106 = v105 - 8;
                if ( !v106 )
                  return (unsigned int)TxfFsctl(a1);
                v107 = v106 - 4;
                if ( v107 && v107 != 16 )
                  goto LABEL_97;
              }
            }
          }
        }
        if ( (dword_1C00A41D0 & 0x800000) == 0 )
        {
          v16 = -1073741637;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x120814u);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x120815u);
          v58 = -1073741637;
          goto LABEL_103;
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
        v30 = Irp;
        v31 = (_DWORD *)a1;
        if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
          return (unsigned int)NtfsInitiateFileMetadataOptimization(a1);
        goto LABEL_68;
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
            return (unsigned int)NtfsWriteUsnReason(a1);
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
          goto LABEL_97;
        }
        v30 = Irp;
        v31 = (_DWORD *)a1;
        if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
          return (unsigned int)NtfsScrubData(a1, Irp);
        goto LABEL_68;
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
        v32 = v15 - 32;
        if ( !v32 )
          return (unsigned int)NtfsCorruptionHandling(a1, Irp);
        v33 = v32 - 16;
        if ( !v33 )
          return (unsigned int)NtfsSetPurgeFailureMode(a1, Irp);
        if ( v33 == 7 )
          return (unsigned int)NtfsQueryFileLayout(a1);
        goto LABEL_97;
      }
      return (unsigned int)NtfsOplockRequest(a1, Irp);
    }
    if ( v7 <= 0x903F0 )
    {
      if ( v7 == 590832 )
        return (unsigned int)NtfsSetDaxAllocAlignmentHint(a1, Irp);
      v51 = v7 - 590688;
      if ( v51 )
      {
        v52 = v51 - 28;
        if ( !v52 )
          return (unsigned int)NtfsCleanVolumeMetadata(a1);
        v53 = v52 - 16;
        if ( !v53 )
          return (unsigned int)NtfsGetStatisticsEx(a1, Irp);
        v54 = v53 - 15;
        if ( !v54 )
          return (unsigned int)NtfsQueryDirectAccessExtents(a1, Irp);
        v55 = v54 - 16;
        if ( !v55 )
        {
          LOBYTE(a4) = 1;
          LOBYTE(a3) = 1;
          return (unsigned int)NtfsReadUsnJournal(a1, Irp, a3, a4);
        }
        v56 = v55 - 41;
        if ( !v56 )
          return (unsigned int)NtfsQueryVolumeNumaInfo(a1, Irp);
        if ( v56 == 24 )
          return (unsigned int)NtfsQueryBadRanges(a1, Irp);
LABEL_97:
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x1208DCu);
        v16 = -1073741808;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_102;
        v57 = 1181917;
LABEL_101:
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, v57);
LABEL_102:
        v58 = -1073741808;
LABEL_103:
        v110 = 0;
LABEL_104:
        LOBYTE(a4) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, v58, a4, v110);
        return v16;
      }
      v30 = Irp;
      v31 = (_DWORD *)a1;
      if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
        return (unsigned int)NtfsQueryFileMetadataOptimization(a1);
      goto LABEL_68;
    }
    v90 = v7 - 590860;
    if ( !v90 )
      return (unsigned int)NtfsSetReparsePointEx(a1);
    v91 = v90 - 4;
    if ( !v91 )
      return (unsigned int)NtfsDefineStorageReserve(a1, Irp);
    v92 = v91 - 4;
    if ( !v92 )
      return (unsigned int)NtfsQueryStorageReserve(a1, (__int64)Irp);
    v99 = v92 - 4;
    if ( !v99 )
      return (unsigned int)NtfsDeleteStorageReserve(a1);
    v100 = v99 - 4;
    if ( !v100 )
      return (unsigned int)NtfsRepairStorageReserve(a1);
    v101 = v100 - 15;
    if ( !v101 )
    {
      v40 = 1;
      return (unsigned int)NtfsGetRetrievalPointers(a1, (__int64)Irp, v40);
    }
    if ( v101 != 1 )
      goto LABEL_97;
LABEL_244:
    v16 = 0;
    v58 = 0;
    v110 = 1;
    goto LABEL_104;
  }
  if ( v7 == 590384 )
    return (unsigned int)NtfsGetBootAreaInfo(a1, Irp);
  if ( v7 <= 0x900AC )
  {
    if ( v7 == 589996 )
      return (unsigned int)NtfsDeleteReparsePoint(a1);
    if ( v7 > 0x90050 )
    {
      if ( v7 > 0x90078 )
      {
        v18 = v7 - 589955;
        if ( !v18 )
          return (unsigned int)NtfsSetExtendedDasdIo(a1, Irp);
        v19 = v18 - 12;
        if ( !v19 )
          return (unsigned int)NtfsFindFilesOwnedBySid(a1);
        v20 = v19 - 9;
        if ( !v20 )
          return (unsigned int)NtfsSetObjectId(a1);
        v21 = v20 - 4;
        if ( !v21 )
          return (unsigned int)NtfsGetObjectId(a1, Irp);
        v22 = v21 - 4;
        if ( !v22 )
          return (unsigned int)NtfsDeleteObjectId(a1, (__int64)Irp);
        v23 = v22 - 4;
        if ( !v23 )
          return (unsigned int)NtfsSetReparsePoint(a1);
        if ( v23 == 4 )
          return (unsigned int)NtfsGetReparsePoint(a1, (__int64)Irp);
        goto LABEL_97;
      }
      if ( v7 == 589944 )
        return (unsigned int)NtfsIsVolumeDirty(a1, Irp);
      v34 = v7 - 589916;
      if ( v34 )
      {
        v35 = v34 - 4;
        if ( !v35 )
          return (unsigned int)NtfsGetStatistics(a1, Irp);
        v36 = v35 - 4;
        if ( !v36 )
          return (unsigned int)NtfsGetVolumeData(a1, Irp);
        v37 = v36 - 4;
        if ( !v37 )
          return (unsigned int)NtfsGetMftRecord(a1, Irp);
        v38 = v37 - 7;
        if ( !v38 )
          return (unsigned int)NtfsGetVolumeBitmap(a1);
        v39 = v38 - 4;
        if ( v39 )
        {
          if ( v39 == 1 )
            return (unsigned int)NtfsDefragFile(a1, Irp);
          goto LABEL_97;
        }
        v40 = 0;
        return (unsigned int)NtfsGetRetrievalPointers(a1, (__int64)Irp, v40);
      }
      return (unsigned int)NtfsOplockRequest(a1, Irp);
    }
    if ( v7 == 589904 )
      return (unsigned int)NtfsOplockRequest(a1, Irp);
    if ( v7 <= 0x9001C )
    {
      if ( v7 == 589852 )
        return (unsigned int)NtfsUnlockVolume(a1, Irp);
      v84 = v7 - 589824;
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
                v89 = v88 - 4;
                if ( v89 )
                {
                  if ( v89 == 4 )
                    return (unsigned int)NtfsLockVolume(a1, Irp);
                  goto LABEL_97;
                }
              }
            }
          }
        }
      }
      return (unsigned int)NtfsOplockRequest(a1, Irp);
    }
    v65 = v7 - 589856;
    if ( !v65 )
    {
      v30 = Irp;
      v31 = (_DWORD *)a1;
      if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
        return (unsigned int)NtfsDismountVolume(a1);
      goto LABEL_68;
    }
    v66 = v65 - 8;
    if ( !v66 )
      return (unsigned int)NtfsIsVolumeMounted(a1, Irp);
    v80 = v66 - 4;
    if ( v80 )
    {
      v81 = v80 - 4;
      if ( !v81 )
        return (unsigned int)NtfsMarkVolumeDirty(a1, Irp);
      v82 = v81 - 11;
      if ( !v82 )
        return (unsigned int)NtfsQueryRetrievalPointers(a1, Irp);
      v83 = v82 - 1;
      if ( !v83 )
        return (unsigned int)NtfsGetCompression(a1);
      if ( v83 == 19 )
        return (unsigned int)NtfsSetBootloaderAccessed(a1, Irp);
      goto LABEL_97;
    }
    goto LABEL_244;
  }
  if ( v7 > 0x900FC )
  {
    if ( v7 <= 0x901B4 )
    {
      if ( v7 == 590260 )
        return (unsigned int)NtfsSetShortNameBehavior(a1, Irp);
      v24 = v7 - 590112;
      if ( !v24 )
        return (unsigned int)NtfsPrefetchFile(a1);
      v94 = v24 - 116;
      if ( !v94 )
        return (unsigned int)NtfsSetZeroOnDeallocate(a1);
      v95 = v94 - 4;
      if ( !v95 )
        return (unsigned int)NtfsSetRepairState(a1, (__int64)Irp, a3, a4);
      v96 = v95 - 4;
      if ( !v96 )
        return (unsigned int)NtfsGetRepairState(a1, Irp, a3, a4);
      v97 = v96 - 4;
      if ( !v97 )
        return (unsigned int)NtfsWaitForRepair(a1, (__int64)Irp, a3, a4);
      v98 = v97 - 8;
      if ( !v98 )
        return (unsigned int)NtfsInitiateRepair(a1, Irp);
      if ( v98 != 8 )
        goto LABEL_97;
      return (unsigned int)NtfsChangeVolumeSize(a1);
    }
    v67 = v7 - 590316;
    if ( !v67 )
      return (unsigned int)NtfsResetVolsnapBehaviorForVolume(a1, Irp);
    v68 = v67 - 8;
    if ( !v68 )
      return (unsigned int)NtfsGlobalSdUpdate(a1, Irp);
    v69 = v68 - 4;
    if ( !v69 )
      return (unsigned int)TxfFsctl(a1);
    v70 = v69 - 4;
    if ( v70 )
    {
      v71 = v70 - 4;
      if ( v71 )
      {
        if ( v71 == 4 )
          return (unsigned int)NtfsSendFileTypeNotification(a1, Irp);
        goto LABEL_97;
      }
      return (unsigned int)TxfFsctl(a1);
    }
    v30 = Irp;
    v31 = (_DWORD *)a1;
    if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
      return (unsigned int)NtfsLookupStreamFromCluster(a1);
LABEL_68:
    LOBYTE(a3) = 1;
    return (unsigned int)NtfsPostRequest(v31, (__int64)v30, a3, 0);
  }
  if ( v7 == 590076 )
    return (unsigned int)NtfsMarkHandle((PVOID)a1, Irp);
  if ( v7 <= 0x900DF )
  {
    if ( v7 == 590047 )
      return (unsigned int)NtfsWriteRawEncrypted(a1);
    v25 = v7 - 590003;
    if ( !v25 )
      return (unsigned int)NtfsEnumerateUsnData(a1);
    v26 = v25 - 8;
    if ( !v26 )
    {
      a4 = 0LL;
      LOBYTE(a3) = 1;
      return (unsigned int)NtfsReadUsnJournal(a1, Irp, a3, a4);
    }
    v44 = v26 - 1;
    if ( !v44 )
      return (unsigned int)NtfsSetObjectIdExtendedInfo(a1);
    v45 = v44 - 4;
    if ( !v45 )
      return (unsigned int)NtfsCreateOrGetObjectId(a1, Irp);
    v79 = v45 - 4;
    if ( !v79 )
      return (unsigned int)NtfsSetSparse(a1);
    v93 = v79 - 19;
    if ( !v93 )
      return (unsigned int)NtfsSetEncryption(a1);
    if ( v93 == 4 )
      return (unsigned int)NtfsEncryptionFsctl(a1, Irp);
    goto LABEL_97;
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
    v41 = v10 - 4;
    if ( !v41 )
      return (unsigned int)NtfsWriteUsnCloseRecord(a1);
    v42 = v41 - 1;
    if ( v42 )
    {
      v43 = v42 - 4;
      if ( !v43 )
        return (unsigned int)NtfsQueryUsnJournal(a1, Irp);
      if ( v43 == 4 )
        return (unsigned int)NtfsDeleteUsnJournal(a1);
      goto LABEL_97;
    }
    return (unsigned int)NtfsChangeVolumeSize(a1);
  }
  return (unsigned int)NtfsReadFileUsnData(a1, Irp);
}
