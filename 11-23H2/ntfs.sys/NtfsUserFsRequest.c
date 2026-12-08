/*
 * XREFs of NtfsUserFsRequest
 * Callers:
 *     NtfsCommonFileSystemControl
 * Callees:
 *     McTemplateU0pppdd_EtwWriteTransfer
 *     NtfsChangeVolumeSize
 *     NtfsCheckForSection
 *     NtfsCleanVolumeMetadata
 *     NtfsCorruptionHandling
 *     NtfsCreateOrGetObjectId
 *     NtfsCreateUsnJournal
 *     NtfsDefineStorageReserve
 *     NtfsDefragFile
 *     NtfsDeleteObjectId
 *     NtfsDeleteReparsePoint
 *     NtfsDeleteStorageReserve
 *     NtfsDeleteUsnJournal
 *     NtfsDismountVolume
 *     NtfsEncryptionFsctl
 *     NtfsEncryptionKeyCtl
 *     NtfsEnumerateUsnData
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFileLevelTrim
 *     NtfsFindFilesOwnedBySid
 *     NtfsGetBootAreaInfo
 *     NtfsGetCompression
 *     NtfsGetMftRecord
 *     NtfsGetObjectId
 *     NtfsGetRepairState
 *     NtfsGetReparsePoint
 *     NtfsGetRetrievalPointerBase
 *     NtfsGetRetrievalPointers
 *     NtfsGetStatistics
 *     NtfsGetStatisticsEx
 *     NtfsGetVolumeBitmap
 *     NtfsGetVolumeData
 *     NtfsGlobalCorruptionHandling
 *     NtfsGlobalSdUpdate
 *     NtfsInitiateFileMetadataOptimization
 *     NtfsInitiateRepair
 *     NtfsIsVolumeDirty
 *     NtfsIsVolumeMounted
 *     NtfsLockVolume
 *     NtfsLookupStreamFromCluster
 *     NtfsManageBypassIo
 *     NtfsMarkHandle
 *     NtfsMarkVolumeDirty
 *     NtfsOffloadRead
 *     NtfsOffloadWrite
 *     NtfsOplockRequest
 *     NtfsPostRequest
 *     NtfsPrefetchFile
 *     NtfsQueryAllocatedRanges
 *     NtfsQueryBadRanges
 *     NtfsQueryCachedRuns
 *     NtfsQueryDirectAccessExtents
 *     NtfsQueryFileLayout
 *     NtfsQueryFileMetadataOptimization
 *     NtfsQueryFileRegions
 *     NtfsQueryPersistentVolumeState
 *     NtfsQueryRegionInfo
 *     NtfsQueryRetrievalPointers
 *     NtfsQueryStorageClasses
 *     NtfsQueryStorageReserve
 *     NtfsQueryUsnJournal
 *     NtfsQueryVolumeNumaInfo
 *     NtfsReadFileUsnData
 *     NtfsReadFromPlex
 *     NtfsReadRawEncrypted
 *     NtfsReadUsnJournal
 *     NtfsRearrangeFile
 *     NtfsRepairCopies
 *     NtfsRepairStorageReserve
 *     NtfsResetVolsnapBehaviorForVolume
 *     NtfsScrubData
 *     NtfsSendFileTypeNotification
 *     NtfsSetBootloaderAccessed
 *     NtfsSetBreakOnCorrupt
 *     NtfsSetCompression
 *     NtfsSetDaxAllocAlignmentHint
 *     NtfsSetEncryption
 *     NtfsSetExtendedDasdIo
 *     NtfsSetObjectId
 *     NtfsSetObjectIdExtendedInfo
 *     NtfsSetPersistentVolumeState
 *     NtfsSetPurgeFailureMode
 *     NtfsSetRepairState
 *     NtfsSetReparsePoint
 *     NtfsSetReparsePointEx
 *     NtfsSetShortNameBehavior
 *     NtfsSetSparse
 *     NtfsSetZeroOnDeallocate
 *     NtfsShuffleFile
 *     NtfsSparseOverAllocate
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsToggleTraceVolume
 *     NtfsUnlockVolume
 *     NtfsUsnTrackModifiedRanges
 *     NtfsWaitForRepair
 *     NtfsWriteRawEncrypted
 *     NtfsWriteUsnCloseRecord
 *     NtfsWriteUsnReason
 *     NtfsZeroRange
 *     TxfFsctl
 */

__int64 __fastcall NtfsUserFsRequest(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  unsigned int LowPart; // ebx
  unsigned int v6; // ebx
  unsigned int v7; // ebx
  unsigned int v8; // ebx
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  unsigned int v14; // ebx
  unsigned int v16; // ebx
  unsigned int v17; // ebx
  unsigned int v18; // ebx
  unsigned int v19; // ebx
  unsigned int v20; // ebx
  unsigned int v21; // ebx
  char v22; // r8
  unsigned int v23; // ebx
  unsigned int v24; // ebx
  unsigned int v25; // ebx
  unsigned int v26; // ebx
  unsigned int v27; // ebx
  unsigned int v28; // ebx
  unsigned int v29; // ebx
  unsigned int v30; // ebx
  char v31; // r9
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
  char *v42; // rcx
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
  char v90; // r8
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
  char v102; // r8
  unsigned int v103; // ebx
  unsigned int v104; // ebx
  unsigned int v105; // ebx
  unsigned int v106; // ebx
  unsigned int v107; // ebx
  unsigned int v108; // ebx
  unsigned int v109; // ebx
  unsigned int v110; // ebx

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x4000000) != 0 )
  {
    McTemplateU0pppdd_EtwWriteTransfer(
      (__int64)CurrentStackLocation,
      &fsctrl_c1656,
      a2,
      a1,
      *(_QWORD *)(a1 + 96),
      CurrentStackLocation->MinorFunction,
      CurrentStackLocation->Parameters.Read.ByteOffset.LowPart);
  }
  if ( !*(_QWORD *)(a1 + 96) )
  {
    if ( LowPart == 590432 )
    {
      return (unsigned int)NtfsGlobalCorruptionHandling(a1, a2);
    }
    if ( LowPart == 590852 )
    {
      return (unsigned int)NtfsEncryptionKeyCtl(a1, a2);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x1208EFu);
    }
    v14 = -1073741808;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_101;
    }
    v56 = 1181936;
    goto LABEL_100;
  }
  if ( LowPart > 0x90230 )
  {
    if ( LowPart > 0x90447 )
    {
      if ( LowPart <= 0x98144 )
      {
        if ( LowPart == 622916 )
        {
          return (unsigned int)TxfFsctl(a1, a2);
        }
        if ( LowPart <= 0x94160 )
        {
          if ( LowPart == 606560 )
          {
            return (unsigned int)TxfFsctl(a1, a2);
          }
          v45 = LowPart - 590920;
          if ( !v45 )
          {
            return (unsigned int)NtfsManageBypassIo((_LIST_ENTRY *)a1, a2);
          }
          v46 = v45 - 7088;
          if ( v46 )
          {
            v47 = v46 - 4;
            if ( v47 )
            {
              v48 = v47 - 8;
              if ( !v48 )
              {
                return (unsigned int)NtfsToggleTraceVolume(a1, a2);
              }
              v49 = v48 - 8395;
              if ( !v49 )
              {
                return (unsigned int)NtfsQueryAllocatedRanges(a1, a2);
              }
              v72 = v49 - 79;
              if ( !v72 )
              {
                return (unsigned int)NtfsReadFromPlex(a1, a2);
              }
              if ( v72 != 42 )
              {
                goto LABEL_96;
              }
              return (unsigned int)TxfFsctl(a1, a2);
            }
            v102 = 0;
          }
          else
          {
            v102 = 1;
          }
          return (unsigned int)NtfsSetBreakOnCorrupt((_LIST_ENTRY *)a1, a2, v102);
        }
        v60 = LowPart - 606572;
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
                  {
                    return (unsigned int)NtfsOffloadRead(a1, a2);
                  }
                  if ( v65 == 15972 )
                  {
                    return (unsigned int)NtfsZeroRange(a1, a2);
                  }
                  goto LABEL_96;
                }
              }
            }
          }
        }
      }
      else
      {
        if ( LowPart > 0x9817C )
        {
          v38 = LowPart - 623112;
          if ( !v38 )
          {
            return (unsigned int)NtfsFileLevelTrim(a1, a2);
          }
          v39 = v38 - 96;
          if ( !v39 )
          {
            return (unsigned int)NtfsOffloadWrite(a1, a2);
          }
          v40 = v39 - 15832;
          if ( v40 )
          {
            v109 = v40 - 628;
            if ( v109 )
            {
              v110 = v109 - 140;
              if ( !v110 )
              {
                return (unsigned int)NtfsShuffleFile(a1, a2);
              }
              if ( v110 == 224 )
              {
                return (unsigned int)NtfsRearrangeFile(a1, a2);
              }
              goto LABEL_96;
            }
            v41 = a2;
            v42 = (char *)a1;
            if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
            {
              return (unsigned int)NtfsRepairCopies(a1, a2);
            }
          }
          else
          {
            v41 = a2;
            v42 = (char *)a1;
            if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
            {
              return (unsigned int)NtfsSetCompression(a1, a2);
            }
          }
          return (unsigned int)NtfsPostRequest(v42, v41, 1, 0);
        }
        if ( LowPart != 622972 )
        {
          v103 = LowPart - 622928;
          if ( v103 )
          {
            v104 = v103 - 4;
            if ( v104 )
            {
              v105 = v104 - 4;
              if ( v105 )
              {
                v106 = v105 - 4;
                if ( !v106 )
                {
                  return (unsigned int)TxfFsctl(a1, a2);
                }
                v107 = v106 - 8;
                if ( !v107 )
                {
                  return (unsigned int)TxfFsctl(a1, a2);
                }
                v108 = v107 - 4;
                if ( v108 && v108 != 16 )
                {
                  goto LABEL_96;
                }
              }
            }
          }
        }
        if ( (dword_1C00A81B8 & 0x800000) == 0 )
        {
          v14 = -1073741637;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x120815u);
          }
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000BB, 0x120816u);
          }
          v57 = -1073741637;
          goto LABEL_102;
        }
      }
      return (unsigned int)TxfFsctl(a1, a2);
    }
    if ( LowPart == 590919 )
    {
      return (unsigned int)NtfsQueryCachedRuns(a1, a2);
    }
    if ( LowPart <= 0x9035C )
    {
      if ( LowPart == 590684 )
      {
        v41 = a2;
        v42 = (char *)a1;
        if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
        {
          return (unsigned int)NtfsInitiateFileMetadataOptimization(a1, a2);
        }
        return (unsigned int)NtfsPostRequest(v42, v41, 1, 0);
      }
      if ( LowPart == 590468 )
      {
        return (unsigned int)NtfsQueryFileRegions((_LIST_ENTRY *)a1, a2);
      }
      if ( LowPart > 0x90284 )
      {
        v73 = LowPart - 590512;
        if ( v73 )
        {
          v74 = v73 - 32;
          if ( !v74 )
          {
            return (unsigned int)NtfsWriteUsnReason(a1, a2);
          }
          v75 = v74 - 28;
          if ( !v75 )
          {
            return (unsigned int)NtfsQueryStorageClasses(a1, a2);
          }
          v76 = v75 - 4;
          if ( !v76 )
          {
            return (unsigned int)NtfsQueryRegionInfo(a1, a2);
          }
          v77 = v76 - 4;
          if ( !v77 )
          {
            return (unsigned int)NtfsUsnTrackModifiedRanges(a1, a2);
          }
          v78 = v77 - 84;
          if ( !v78 )
          {
            return (unsigned int)NtfsCheckForSection(a1, a2);
          }
          if ( v78 == 4 )
          {
            return (unsigned int)NtfsSparseOverAllocate(a1, a2);
          }
          goto LABEL_96;
        }
        v41 = a2;
        v42 = (char *)a1;
        if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
        {
          return (unsigned int)NtfsScrubData(a1, a2);
        }
        return (unsigned int)NtfsPostRequest(v42, v41, 1, 0);
      }
      v10 = LowPart - 590388;
      if ( !v10 )
      {
        return (unsigned int)NtfsGetRetrievalPointerBase(a1, a2);
      }
      v11 = v10 - 4;
      if ( !v11 )
      {
        return (unsigned int)NtfsSetPersistentVolumeState(a1, a2);
      }
      v12 = v11 - 4;
      if ( !v12 )
      {
        return (unsigned int)NtfsQueryPersistentVolumeState((_LIST_ENTRY *)a1, a2);
      }
      v13 = v12 - 4;
      if ( v13 )
      {
        v36 = v13 - 32;
        if ( !v36 )
        {
          return (unsigned int)NtfsCorruptionHandling(a1, a2);
        }
        v37 = v36 - 16;
        if ( !v37 )
        {
          return (unsigned int)NtfsSetPurgeFailureMode((_LIST_ENTRY *)a1, a2);
        }
        if ( v37 == 7 )
        {
          return (unsigned int)NtfsQueryFileLayout(a1, a2);
        }
        goto LABEL_96;
      }
      return (unsigned int)NtfsOplockRequest(a1, a2);
    }
    if ( LowPart <= 0x903F0 )
    {
      if ( LowPart == 590832 )
      {
        return (unsigned int)NtfsSetDaxAllocAlignmentHint(a1, a2);
      }
      v50 = LowPart - 590688;
      if ( v50 )
      {
        v51 = v50 - 28;
        if ( !v51 )
        {
          return (unsigned int)NtfsCleanVolumeMetadata((_LIST_ENTRY *)a1, a2);
        }
        v52 = v51 - 16;
        if ( !v52 )
        {
          return (unsigned int)NtfsGetStatisticsEx((_LIST_ENTRY *)a1, a2);
        }
        v53 = v52 - 15;
        if ( !v53 )
        {
          return (unsigned int)NtfsQueryDirectAccessExtents(a1, a2);
        }
        v54 = v53 - 16;
        if ( !v54 )
        {
          v31 = 1;
          return (unsigned int)NtfsReadUsnJournal(a1, a2, 1, v31);
        }
        v55 = v54 - 41;
        if ( !v55 )
        {
          return (unsigned int)NtfsQueryVolumeNumaInfo((_LIST_ENTRY *)a1, a2);
        }
        if ( v55 == 24 )
        {
          return (unsigned int)NtfsQueryBadRanges(a1, a2);
        }
LABEL_96:
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x1208DDu);
        }
        v14 = -1073741808;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_101;
        }
        v56 = 1181918;
LABEL_100:
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000010, v56);
LABEL_101:
        v57 = -1073741808;
LABEL_102:
        NtfsExtendedCompleteRequestInternal(a1, a2, v57, a2 != 0LL, 0);
        return v14;
      }
      v41 = a2;
      v42 = (char *)a1;
      if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
      {
        return (unsigned int)NtfsQueryFileMetadataOptimization(a1, a2);
      }
      return (unsigned int)NtfsPostRequest(v42, v41, 1, 0);
    }
    v96 = LowPart - 590860;
    if ( !v96 )
    {
      return (unsigned int)NtfsSetReparsePointEx(a1, a2);
    }
    v97 = v96 - 4;
    if ( !v97 )
    {
      return (unsigned int)NtfsDefineStorageReserve(a1, a2);
    }
    v98 = v97 - 4;
    if ( !v98 )
    {
      return (unsigned int)NtfsQueryStorageReserve((_LIST_ENTRY *)a1, a2);
    }
    v99 = v98 - 4;
    if ( !v99 )
    {
      return (unsigned int)NtfsDeleteStorageReserve(a1, a2);
    }
    v100 = v99 - 4;
    if ( !v100 )
    {
      return (unsigned int)NtfsRepairStorageReserve(a1, a2);
    }
    v101 = v100 - 15;
    if ( !v101 )
    {
      v22 = 1;
      return (unsigned int)NtfsGetRetrievalPointers(a1, a2, v22);
    }
    if ( v101 != 1 )
    {
      goto LABEL_96;
    }
LABEL_242:
    v14 = 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, 0, a2 != 0LL, 1);
    return v14;
  }
  if ( LowPart == 590384 )
  {
    return (unsigned int)NtfsGetBootAreaInfo(a1, a2);
  }
  if ( LowPart <= 0x900AC )
  {
    if ( LowPart == 589996 )
    {
      return (unsigned int)NtfsDeleteReparsePoint(a1, a2);
    }
    if ( LowPart > 0x90050 )
    {
      if ( LowPart > 0x90078 )
      {
        v23 = LowPart - 589955;
        if ( !v23 )
        {
          return (unsigned int)NtfsSetExtendedDasdIo(a1, a2);
        }
        v24 = v23 - 12;
        if ( !v24 )
        {
          return (unsigned int)NtfsFindFilesOwnedBySid(a1, a2);
        }
        v25 = v24 - 9;
        if ( !v25 )
        {
          return (unsigned int)NtfsSetObjectId(a1, (__int64)a2);
        }
        v26 = v25 - 4;
        if ( !v26 )
        {
          return (unsigned int)NtfsGetObjectId((_LIST_ENTRY *)a1, a2);
        }
        v27 = v26 - 4;
        if ( !v27 )
        {
          return (unsigned int)NtfsDeleteObjectId(a1, a2);
        }
        v28 = v27 - 4;
        if ( !v28 )
        {
          return (unsigned int)NtfsSetReparsePoint(a1, a2);
        }
        if ( v28 == 4 )
        {
          return (unsigned int)NtfsGetReparsePoint(a1, a2);
        }
        goto LABEL_96;
      }
      if ( LowPart == 589944 )
      {
        return (unsigned int)NtfsIsVolumeDirty((_LIST_ENTRY *)a1, a2);
      }
      v16 = LowPart - 589916;
      if ( v16 )
      {
        v17 = v16 - 4;
        if ( !v17 )
        {
          return (unsigned int)NtfsGetStatistics((_LIST_ENTRY *)a1, a2);
        }
        v18 = v17 - 4;
        if ( !v18 )
        {
          return (unsigned int)NtfsGetVolumeData((_LIST_ENTRY *)a1, a2);
        }
        v19 = v18 - 4;
        if ( !v19 )
        {
          return (unsigned int)NtfsGetMftRecord(a1, a2);
        }
        v20 = v19 - 7;
        if ( !v20 )
        {
          return (unsigned int)NtfsGetVolumeBitmap(a1, a2);
        }
        v21 = v20 - 4;
        if ( v21 )
        {
          if ( v21 == 1 )
          {
            return (unsigned int)NtfsDefragFile(a1, a2);
          }
          goto LABEL_96;
        }
        v22 = 0;
        return (unsigned int)NtfsGetRetrievalPointers(a1, a2, v22);
      }
      return (unsigned int)NtfsOplockRequest(a1, a2);
    }
    if ( LowPart == 589904 )
    {
      return (unsigned int)NtfsOplockRequest(a1, a2);
    }
    if ( LowPart <= 0x9001C )
    {
      if ( LowPart == 589852 )
      {
        return (unsigned int)NtfsUnlockVolume(a1, a2);
      }
      v83 = LowPart - 589824;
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
                  {
                    return (unsigned int)NtfsLockVolume((_LIST_ENTRY *)a1, a2);
                  }
                  goto LABEL_96;
                }
              }
            }
          }
        }
      }
      return (unsigned int)NtfsOplockRequest(a1, a2);
    }
    v58 = LowPart - 589856;
    if ( !v58 )
    {
      v41 = a2;
      v42 = (char *)a1;
      if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
      {
        return (unsigned int)NtfsDismountVolume((PVOID)a1, a2);
      }
      return (unsigned int)NtfsPostRequest(v42, v41, 1, 0);
    }
    v59 = v58 - 8;
    if ( !v59 )
    {
      return (unsigned int)NtfsIsVolumeMounted((_LIST_ENTRY *)a1, a2);
    }
    v79 = v59 - 4;
    if ( v79 )
    {
      v80 = v79 - 4;
      if ( !v80 )
      {
        return (unsigned int)NtfsMarkVolumeDirty(a1, a2);
      }
      v81 = v80 - 11;
      if ( !v81 )
      {
        return (unsigned int)NtfsQueryRetrievalPointers(a1, a2);
      }
      v82 = v81 - 1;
      if ( !v82 )
      {
        return (unsigned int)NtfsGetCompression((_LIST_ENTRY *)a1, a2);
      }
      if ( v82 == 19 )
      {
        return (unsigned int)NtfsSetBootloaderAccessed(a1, a2);
      }
      goto LABEL_96;
    }
    goto LABEL_242;
  }
  if ( LowPart > 0x900FC )
  {
    if ( LowPart <= 0x901B4 )
    {
      if ( LowPart == 590260 )
      {
        return (unsigned int)NtfsSetShortNameBehavior(a1, a2);
      }
      v35 = LowPart - 590112;
      if ( !v35 )
      {
        return (unsigned int)NtfsPrefetchFile(a1, a2);
      }
      v91 = v35 - 116;
      if ( !v91 )
      {
        return (unsigned int)NtfsSetZeroOnDeallocate(a1, a2);
      }
      v92 = v91 - 4;
      if ( !v92 )
      {
        return (unsigned int)NtfsSetRepairState(a1, a2);
      }
      v93 = v92 - 4;
      if ( !v93 )
      {
        return (unsigned int)NtfsGetRepairState((_LIST_ENTRY *)a1, a2);
      }
      v94 = v93 - 4;
      if ( !v94 )
      {
        return (unsigned int)NtfsWaitForRepair((_LIST_ENTRY *)a1, a2);
      }
      v95 = v94 - 8;
      if ( !v95 )
      {
        return (unsigned int)NtfsInitiateRepair(a1, a2);
      }
      if ( v95 == 8 )
      {
        v90 = 1;
        return (unsigned int)NtfsChangeVolumeSize(a1, a2, v90);
      }
      goto LABEL_96;
    }
    v67 = LowPart - 590316;
    if ( !v67 )
    {
      return (unsigned int)NtfsResetVolsnapBehaviorForVolume(a1, a2);
    }
    v68 = v67 - 8;
    if ( !v68 )
    {
      return (unsigned int)NtfsGlobalSdUpdate(a1, a2);
    }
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
          {
            return (unsigned int)NtfsSendFileTypeNotification((_LIST_ENTRY *)a1, a2);
          }
          goto LABEL_96;
        }
        return (unsigned int)TxfFsctl(a1, a2);
      }
      v41 = a2;
      v42 = (char *)a1;
      if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
      {
        return (unsigned int)NtfsLookupStreamFromCluster(a1, a2);
      }
      return (unsigned int)NtfsPostRequest(v42, v41, 1, 0);
    }
    return (unsigned int)TxfFsctl(a1, a2);
  }
  if ( LowPart == 590076 )
  {
    return (unsigned int)NtfsMarkHandle((_LIST_ENTRY *)a1, a2);
  }
  if ( LowPart <= 0x900DF )
  {
    if ( LowPart == 590047 )
    {
      return (unsigned int)NtfsWriteRawEncrypted(a1, a2);
    }
    v29 = LowPart - 590003;
    if ( !v29 )
    {
      return (unsigned int)NtfsEnumerateUsnData(a1, a2);
    }
    v30 = v29 - 8;
    if ( !v30 )
    {
      v31 = 0;
      return (unsigned int)NtfsReadUsnJournal(a1, a2, 1, v31);
    }
    v43 = v30 - 1;
    if ( !v43 )
    {
      return (unsigned int)NtfsSetObjectIdExtendedInfo(a1, a2);
    }
    v44 = v43 - 4;
    if ( !v44 )
    {
      return (unsigned int)NtfsCreateOrGetObjectId(a1, a2);
    }
    v66 = v44 - 4;
    if ( !v66 )
    {
      return (unsigned int)NtfsSetSparse(a1, (__int64)a2);
    }
    v89 = v66 - 19;
    if ( !v89 )
    {
      return (unsigned int)NtfsSetEncryption(a1, a2);
    }
    if ( v89 == 4 )
    {
      return (unsigned int)NtfsEncryptionFsctl(a1, a2);
    }
    goto LABEL_96;
  }
  v6 = LowPart - 590051;
  if ( !v6 )
  {
    return (unsigned int)NtfsReadRawEncrypted(a1, a2);
  }
  v7 = v6 - 4;
  if ( !v7 )
  {
    return (unsigned int)NtfsCreateUsnJournal(a1, a2);
  }
  v8 = v7 - 4;
  if ( v8 )
  {
    v32 = v8 - 4;
    if ( !v32 )
    {
      return (unsigned int)NtfsWriteUsnCloseRecord(a1, a2);
    }
    v33 = v32 - 1;
    if ( v33 )
    {
      v34 = v33 - 4;
      if ( !v34 )
      {
        return (unsigned int)NtfsQueryUsnJournal(a1, a2);
      }
      if ( v34 == 4 )
      {
        return (unsigned int)NtfsDeleteUsnJournal(a1, a2);
      }
      goto LABEL_96;
    }
    v90 = 0;
    return (unsigned int)NtfsChangeVolumeSize(a1, a2, v90);
  }
  return (unsigned int)NtfsReadFileUsnData(a1, a2);
}
