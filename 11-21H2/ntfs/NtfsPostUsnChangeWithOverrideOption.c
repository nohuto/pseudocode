/*
 * XREFs of NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50
 * Callers:
 *     NtfsCommonWrite @ 0x1C0020160 (NtfsCommonWrite.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0027A90 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002B154 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C0053BA0 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsZeroRangeInStream @ 0x1C00C6D68 (NtfsZeroRangeInStream.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C00CC8D8 (NtfsDeleteObjectIdInternal.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C00CD980 (NtfsCommonSetSecurityInfo.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00D9420 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCreateNewFile @ 0x1C00E0570 (NtfsCreateNewFile.c)
 *     NtfsCreateAttribute @ 0x1C00E4C18 (NtfsCreateAttribute.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C00FDC64 (NtfsWriteUsnCloseRecord.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00FE08C (NtfsRemoveSupersededTarget.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C0100D28 (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsSetLinkInfo @ 0x1C01080E8 (NtfsSetLinkInfo.c)
 *     NtfsChangeAttributeCompression @ 0x1C010E550 (NtfsChangeAttributeCompression.c)
 *     NtfsTrimUsnJournal @ 0x1C0110538 (NtfsTrimUsnJournal.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C0110650 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsCommonClose @ 0x1C011FCC0 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     NtfsSetObjectIdInternal @ 0x1C0131054 (NtfsSetObjectIdInternal.c)
 *     NtfsSetBasicInfo @ 0x1C013550C (NtfsSetBasicInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0137CE0 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C0139D3C (NtfsSetAllocationInfo.c)
 *     NtfsDeleteFile @ 0x1C013B850 (NtfsDeleteFile.c)
 *     NtfsReplaceFileEas @ 0x1C01467F4 (NtfsReplaceFileEas.c)
 *     NtfsRemoveDataAttributes @ 0x1C0146EF8 (NtfsRemoveDataAttributes.c)
 *     NtfsReplaceAttribute @ 0x1C01476B0 (NtfsReplaceAttribute.c)
 *     NtfsOverwriteAttr @ 0x1C01482D8 (NtfsOverwriteAttr.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C01566B4 (NtfsSetValidDataLengthInfo.c)
 *     NtfsFileLevelTrim @ 0x1C01655A8 (NtfsFileLevelTrim.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0173918 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     NtfsSetReparsePointInternal @ 0x1C017CB84 (NtfsSetReparsePointInternal.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C01A7D78 (TxfMarkObjectAsClfsLog.c)
 *     NtfsMoveAllocationRange @ 0x1C01F2070 (NtfsMoveAllocationRange.c)
 *     NtfsRenameAttributePriv @ 0x1C01FA468 (NtfsRenameAttributePriv.c)
 *     NtfsRemoveReparsePoint @ 0x1C020F43C (NtfsRemoveReparsePoint.c)
 *     NtfsSetShortNameInfo @ 0x1C021CFCC (NtfsSetShortNameInfo.c)
 *     NtfsStreamRename @ 0x1C021E5C0 (NtfsStreamRename.c)
 *     NtfsOffloadWrite @ 0x1C022A14C (NtfsOffloadWrite.c)
 *     NtfsSetEncryption @ 0x1C02370F4 (NtfsSetEncryption.c)
 *     NtfsShuffleFile @ 0x1C023B868 (NtfsShuffleFile.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C023DDA0 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteUsnReason @ 0x1C0240914 (NtfsWriteUsnReason.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C024751C (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsDeleteReparsePoint @ 0x1C024D51C (NtfsDeleteReparsePoint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C025348C (NtfsProcessRepairVerbBadFRS.c)
 *     TxfChangeReparsePoint @ 0x1C0269C04 (TxfChangeReparsePoint.c)
 *     TxfDeleteReparsePoint @ 0x1C026B270 (TxfDeleteReparsePoint.c)
 *     NtOfsMarkFileModified @ 0x1C02934C8 (NtOfsMarkFileModified.c)
 * Callees:
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1C000D858 (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 *     NtfsAcquireResourceShared @ 0x1C000E84C (NtfsAcquireResourceShared.c)
 *     NtfsAcquireResourceExclusive @ 0x1C001188C (NtfsAcquireResourceExclusive.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsLookupFileNameForUsnRecord @ 0x1C00C6178 (NtfsLookupFileNameForUsnRecord.c)
 *     NtfsUpdateUsnRecordForFcb @ 0x1C00C61A0 (NtfsUpdateUsnRecordForFcb.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C0100DD4 (NtfsFreeFcbUsnRecord.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C0100E4C (NtfsWriteUsnJournalChanges.c)
 *     NtfsLookupPrimaryLink @ 0x1C0107F98 (NtfsLookupPrimaryLink.c)
 *     LfsQueryLastLsn @ 0x1C0122A30 (LfsQueryLastLsn.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C014AB30 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 *     NtfsUsnTrackRanges @ 0x1C014FC8C (NtfsUsnTrackRanges.c)
 *     NtfsInitializeRangeTrackFromExistingRangeTrack @ 0x1C015665C (NtfsInitializeRangeTrackFromExistingRangeTrack.c)
 */

__int64 __fastcall NtfsPostUsnChangeWithOverrideOption(
        __int64 a1,
        __int64 a2,
        int a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 *a7)
{
  int v7; // esi
  __int64 v8; // rdi
  __int64 v10; // r12
  char v11; // bl
  __int64 *v12; // r14
  __int64 result; // rax
  char v14; // r13
  _OWORD *v15; // rbx
  __int64 v16; // rax
  __int64 *v17; // rcx
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 *v21; // rdx
  struct _ERESOURCE *v22; // rcx
  __int64 v23; // rax
  _OWORD *v24; // rax
  _OWORD *v25; // rax
  int v26; // ecx
  __int64 v27; // rax
  int v28; // edx
  int v29; // r9d
  int v30; // ecx
  int v31; // r8d
  int v32; // edx
  int v33; // ecx
  char v34; // al
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rbx
  struct _ERESOURCE *v40; // rcx
  _OWORD *v41; // r14
  __int64 v42; // rax
  int v43; // eax
  __int64 v44; // r12
  __int64 *v45; // rdx
  __int64 v46; // rcx
  SIZE_T v47; // rbx
  __int64 *v48; // rcx
  __int64 *v49; // rax
  __int64 **v50; // rcx
  __int64 **v51; // rdx
  __int64 v52; // rax
  __int64 v53; // rdx
  _QWORD *v54; // rcx
  _QWORD *v55; // rax
  _QWORD *v56; // rcx
  _QWORD *v57; // rdx
  __int64 v58; // rax
  __int64 v59; // rdx
  _QWORD *v60; // rcx
  __int64 v61; // rcx
  __int64 **v62; // rdx
  __int64 *v63; // rcx
  __int64 v64; // rax
  __int64 **v65; // rdx
  struct _ERESOURCE *v66; // rcx
  __int64 v67; // rax
  __int64 v68; // rax
  _OWORD *v69; // rax
  int v70; // ecx
  int v71; // edx
  int v72; // r9d
  int v73; // ecx
  int v74; // r8d
  int v75; // edx
  int v76; // ecx
  char v77; // al
  __int64 v78; // rcx
  __int64 v79; // rcx
  __int64 v80; // rax
  __int64 LastLsn; // rbx
  bool v82; // [rsp+32h] [rbp-B6h]
  __int64 v83; // [rsp+40h] [rbp-A8h] BYREF
  int v84; // [rsp+48h] [rbp-A0h]
  int v85; // [rsp+4Ch] [rbp-9Ch]
  _OWORD *v86; // [rsp+50h] [rbp-98h]
  __int64 v87; // [rsp+58h] [rbp-90h]
  __int64 v88[2]; // [rsp+60h] [rbp-88h] BYREF
  __int128 v89; // [rsp+70h] [rbp-78h]
  __int128 v90; // [rsp+80h] [rbp-68h]
  __int128 v91; // [rsp+90h] [rbp-58h]
  __int128 v92; // [rsp+A0h] [rbp-48h]
  __int64 v93; // [rsp+B0h] [rbp-38h]
  bool v94; // [rsp+F8h] [rbp+10h]
  _WORD *PoolWithTag; // [rsp+F8h] [rbp+10h]

  v7 = a3;
  v8 = a2;
  v10 = 0LL;
  v87 = 0LL;
  v11 = 0;
  v12 = a7;
  v94 = a7 != 0LL;
  result = 0LL;
  *(_OWORD *)v88 = 0LL;
  v89 = 0LL;
  v90 = 0LL;
  v91 = 0LL;
  v92 = 0LL;
  v93 = 0LL;
  v14 = 0;
  v82 = a7 != 0LL;
  v83 = a2;
  if ( *(_WORD *)a2 != 1794 )
  {
    v10 = a2;
    v87 = a2;
    v8 = *(_QWORD *)(a2 + 176);
    v83 = v8;
  }
  if ( !EnableFeatureServicing_UsnSynchronization )
  {
    v41 = (_OWORD *)(a1 + 240);
    if ( (*(_DWORD *)(v8 + 4) & 0x20100) != 0 || !a3 )
      return result;
    v42 = *(_QWORD *)(v8 + 320);
    if ( v42 && (v17 = *(__int64 **)(v42 + 24)) != 0LL )
    {
      v43 = *((_DWORD *)v17 + 4);
      if ( ((v43 & 2) != 0 || (v43 & 0x10) != 0) && !a4 )
        goto LABEL_180;
    }
    else
    {
      v85 = a3;
      if ( (a3 & 7) != 0 && v10 && *(_WORD *)(v10 + 256) )
        v85 = 16 * a3;
      NtfsPurgeKernelEaWhenUsnIsDisabled(a1, v8);
      if ( (*(_DWORD *)(*(_QWORD *)(v8 + 96) + 4LL) & 0x80000) == 0 )
      {
        if ( *(_QWORD *)(v8 + 288) )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
          NtfsFreeFcbUsnRecord(a1, &v83);
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
        }
        v11 = 0;
        goto LABEL_180;
      }
    }
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
    v11 = 1;
    v44 = v8 + 288;
    v45 = *(__int64 **)(v8 + 288);
    v17 = a7;
    if ( v45 && (*(_DWORD *)(v8 + 4) & 0x4000) != 0 && (v7 & 0x2000) == 0 )
    {
      if ( !a7 )
        goto LABEL_138;
    }
    else if ( !a7 )
    {
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
      NtfsAcquireResourceShared(v46, v8, 1u);
      v14 = 1;
      *(_DWORD *)(a1 + 16) |= 0x200000u;
      NtfsLookupPrimaryLink(a1, v8, v88, &a7);
      *(_DWORD *)(a1 + 16) &= ~0x200000u;
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
      v45 = *(__int64 **)v44;
      v17 = a7;
    }
    if ( !v45 || (*(_DWORD *)(v8 + 4) & 0x4000) == 0 || (v7 & 0x2000) != 0 || v82 )
    {
      v47 = (2 * *((unsigned __int8 *)v17 + 64) + 275) & 0xFFFFFFF8;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v47, 0x5546744Eu);
      memset(PoolWithTag, 0, (unsigned int)v47);
      *PoolWithTag = 1806;
      PoolWithTag[1] = v47;
      *((_QWORD *)PoolWithTag + 1) = v8;
      *((_DWORD *)PoolWithTag + 52) = (__int16)PoolWithTag[1] - 208;
      PoolWithTag[106] = 2;
      *((_QWORD *)PoolWithTag + 27) = *(_QWORD *)(v8 + 8);
      v48 = a7;
      *((_QWORD *)PoolWithTag + 28) = *a7;
      *((_DWORD *)PoolWithTag + 64) = 0;
      PoolWithTag[132] = 2 * *((unsigned __int8 *)v48 + 64);
      PoolWithTag[133] = 60;
      *((_QWORD *)PoolWithTag + 6) = PoolWithTag + 28;
      *((_DWORD *)PoolWithTag + 50) |= 8u;
      ++*((_DWORD *)PoolWithTag + 1);
      memmove(PoolWithTag + 134, (char *)v48 + 66, 2LL * *((unsigned __int8 *)v48 + 64));
      v17 = *(__int64 **)v44;
      if ( *(_QWORD *)v44 )
      {
        NtfsInitializeRangeTrackFromExistingRangeTrack(v17[6], *((_QWORD *)PoolWithTag + 6));
        *((_DWORD *)PoolWithTag + 62) = *(_DWORD *)(*(_QWORD *)v44 + 248LL);
        *((_DWORD *)PoolWithTag + 63) = *(_DWORD *)(*(_QWORD *)v44 + 252LL);
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 1992LL));
        v49 = (__int64 *)(*(_QWORD *)v44 + 32LL);
        if ( (*(_DWORD *)(*(_QWORD *)(v8 + 96) + 4LL) & 0x80000) != 0 )
        {
          if ( *v49 )
          {
            v50 = (__int64 **)(PoolWithTag + 16);
            v51 = *(__int64 ***)(*(_QWORD *)v44 + 40LL);
            if ( *v51 != v49 )
              __fastfail(3u);
            *v50 = v49;
            *((_QWORD *)PoolWithTag + 5) = v51;
            *v51 = (__int64 *)v50;
            v49[1] = (__int64)v50;
            v52 = *(_QWORD *)v44 + 32LL;
            v53 = *(_QWORD *)v52;
            v54 = *(_QWORD **)(*(_QWORD *)v44 + 40LL);
            if ( *(_QWORD *)(*(_QWORD *)v52 + 8LL) != v52 || *v54 != v52 )
              __fastfail(3u);
            *v54 = v53;
            *(_QWORD *)(v53 + 8) = v54;
            v55 = (_QWORD *)(*(_QWORD *)v44 + 16LL);
            if ( *v55 )
            {
              v56 = PoolWithTag + 8;
              v57 = *(_QWORD **)(*(_QWORD *)v44 + 24LL);
              if ( (_QWORD *)*v57 != v55 )
                __fastfail(3u);
              *v56 = v55;
              *((_QWORD *)PoolWithTag + 3) = v57;
              *v57 = v56;
              v55[1] = v56;
              v58 = *(_QWORD *)v44 + 16LL;
              v59 = *(_QWORD *)v58;
              v60 = *(_QWORD **)(*(_QWORD *)v44 + 24LL);
              if ( *(_QWORD *)(*(_QWORD *)v58 + 8LL) != v58 || *v60 != v58 )
                __fastfail(3u);
              *v60 = v59;
              *(_QWORD *)(v59 + 8) = v60;
            }
          }
        }
        else
        {
          v61 = *v49;
          if ( *v49 )
          {
            v62 = *(__int64 ***)(*(_QWORD *)v44 + 40LL);
            if ( *(__int64 **)(v61 + 8) != v49 || *v62 != v49 )
              __fastfail(3u);
            *v62 = (__int64 *)v61;
            *(_QWORD *)(v61 + 8) = v62;
            v63 = (__int64 *)(*(_QWORD *)v44 + 16LL);
            v64 = *v63;
            if ( *v63 )
            {
              v65 = *(__int64 ***)(*(_QWORD *)v44 + 24LL);
              if ( *(__int64 **)(v64 + 8) != v63 || *v65 != v63 )
                __fastfail(3u);
              *v65 = (__int64 *)v64;
              *(_QWORD *)(v64 + 8) = v65;
            }
          }
        }
        NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt((__int64 *)(v8 + 288));
        *(_QWORD *)v44 = PoolWithTag;
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 1992LL));
      }
      else
      {
        *(_QWORD *)v44 = PoolWithTag;
      }
    }
    *(_DWORD *)(v8 + 4) |= 0x4000u;
    v11 = 1;
LABEL_138:
    if ( v14 )
    {
      if ( *(_WORD *)v8 == 1794 )
        v66 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 104) + 64LL);
      else
        v66 = *(struct _ERESOURCE **)(v8 + 8);
      ExReleaseResourceLite(v66);
      v14 = 0;
    }
    if ( *(_QWORD *)v44 )
    {
      v67 = *((_QWORD *)v41 + 1);
      if ( v67 != v8 )
      {
        while ( v67 )
        {
          v68 = *(_QWORD *)v41;
          if ( !*(_QWORD *)v41 )
          {
            v69 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x28uLL, 0x5546744Eu);
            *(_QWORD *)v41 = v69;
            v41 = v69;
            v86 = v69;
            *v69 = 0LL;
            v69[1] = 0LL;
            *((_QWORD *)v69 + 4) = 0LL;
            goto LABEL_151;
          }
          v41 = *(_OWORD **)v41;
          v86 = (_OWORD *)v68;
          v67 = *(_QWORD *)(v68 + 8);
          if ( v67 == v8 )
            goto LABEL_152;
        }
        *(_OWORD *)((char *)v41 + 8) = 0LL;
        *(_OWORD *)((char *)v41 + 24) = 0LL;
LABEL_151:
        *((_QWORD *)v41 + 1) = v8;
      }
LABEL_152:
      if ( !*((_QWORD *)v41 + 2) )
      {
        if ( (v7 & 7) == 0 )
        {
LABEL_159:
          if ( (v7 & 0x3000) != 0 )
          {
            v70 = ~(v7 ^ 0x3000);
            *((_DWORD *)v41 + 6) &= v70;
            *(_DWORD *)(*(_QWORD *)v44 + 248LL) &= v70;
          }
          v71 = *(_DWORD *)(*(_QWORD *)v44 + 248LL);
          v72 = *((_DWORD *)v41 + 6);
          v73 = v7 & ~(v71 | v72);
          v74 = *(_DWORD *)(*(_QWORD *)v44 + 252LL);
          if ( v73 )
          {
            if ( v74 )
            {
              if ( v71 )
              {
                if ( v7 != 0x80000000 )
                {
                  v75 = *((_DWORD *)v41 + 7);
                  if ( (v74 & ~(v75 | *(_DWORD *)(a1 + 280))) != 0 )
                    *((_DWORD *)v41 + 7) = v74 & ~(v75 | *(_DWORD *)(a1 + 280)) | v75;
                }
              }
            }
            *((_DWORD *)v41 + 6) = v73 | v72;
            *((_DWORD *)v41 + 8) |= 1u;
          }
          else if ( v74
                 && v71
                 && v7 != 0x80000000
                 && (v76 = *((_DWORD *)v41 + 7), (v74 & ~(v76 | *(_DWORD *)(a1 + 280))) != 0) )
          {
            *((_DWORD *)v41 + 7) = v74 & ~(v76 | *(_DWORD *)(a1 + 280)) | v76;
            *((_DWORD *)v41 + 8) |= 1u;
          }
          else
          {
            LOBYTE(v7) = 0;
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
          v11 = 0;
          v77 = *(_BYTE *)(a1 + 28);
          if ( v77 )
          {
            if ( v77 != 6 && (v7 & 0x33) != 0 )
            {
              NtfsPurgeFileRecordCache(a1);
              NtfsCleanupAttributeContext(v78, v88);
              NtfsAcquireResourceExclusive(v79, v8, 1u);
              v14 = 1;
              NtfsWriteUsnJournalChanges(a1);
              NtfsCheckpointCurrentTransaction(a1);
              v80 = *(_QWORD *)(v8 + 320);
              if ( !v80 || !*(_QWORD *)(v80 + 24) )
              {
                LastLsn = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(v8 + 96) + 232LL));
                ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
                *(_QWORD *)(v8 + 216) = LastLsn;
                ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
                v11 = 0;
              }
            }
          }
          goto LABEL_180;
        }
        NtfsUsnTrackRanges(v8, v87, v7, a5, a6);
      }
      if ( (v7 & 7) != 0 && v87 && *(_WORD *)(v87 + 256) )
        v7 *= 16;
      goto LABEL_159;
    }
LABEL_180:
    if ( v11 )
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
    if ( !v14 )
      return NtfsCleanupAttributeContext(v17, v88);
    if ( *(_WORD *)v8 == 1794 )
    {
      v40 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 104) + 64LL);
      goto LABEL_82;
    }
    goto LABEL_81;
  }
  if ( (*(_DWORD *)(v8 + 4) & 0x20100) == 0 && a3 )
  {
    v15 = (_OWORD *)(a1 + 240);
    v86 = (_OWORD *)(a1 + 240);
    v16 = *(_QWORD *)(v8 + 320);
    if ( v16 && (v17 = *(__int64 **)(v16 + 24)) != 0LL )
    {
      v18 = *((_DWORD *)v17 + 4);
      if ( ((v18 & 2) != 0 || (v18 & 0x10) != 0) && !a4 )
        goto LABEL_78;
    }
    else
    {
      v84 = a3;
      if ( (a3 & 7) != 0 && v10 && *(_WORD *)(v10 + 256) )
        v84 = 16 * a3;
      NtfsPurgeKernelEaWhenUsnIsDisabled(a1, v8);
      if ( (*(_DWORD *)(*(_QWORD *)(v8 + 96) + 4LL) & 0x80000) == 0 )
      {
        if ( *(_QWORD *)(v8 + 288) )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
          NtfsFreeFcbUsnRecord(a1, &v83);
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
        }
LABEL_78:
        if ( !v14 )
          return NtfsCleanupAttributeContext(v17, v88);
        if ( *(_WORD *)v8 == 1794 )
        {
          v40 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 104) + 64LL);
LABEL_82:
          ExReleaseResourceLite(v40);
          return NtfsCleanupAttributeContext(v17, v88);
        }
LABEL_81:
        v40 = *(struct _ERESOURCE **)(v8 + 8);
        goto LABEL_82;
      }
    }
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
    v19 = *(_QWORD *)(v8 + 288);
    if ( !v19 || (*(_DWORD *)(v8 + 4) & 0x4000) == 0 || (v7 & 0x2000) != 0 || v94 )
    {
      if ( v94 )
      {
        v21 = v12;
      }
      else
      {
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
        NtfsAcquireResourceShared(v20, v8, 1u);
        v14 = 1;
        NtfsLookupFileNameForUsnRecord(a1, v8, (__int64)v88);
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
        v19 = *(_QWORD *)(v8 + 288);
        v21 = 0LL;
      }
      if ( !v19 || (*(_DWORD *)(v8 + 4) & 0x4000) == 0 || (v7 & 0x2000) != 0 || v94 )
        NtfsUpdateUsnRecordForFcb(v8, v21);
      if ( v14 )
      {
        if ( *(_WORD *)v8 == 1794 )
          v22 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 104) + 64LL);
        else
          v22 = *(struct _ERESOURCE **)(v8 + 8);
        ExReleaseResourceLite(v22);
        v14 = 0;
      }
    }
    while ( 1 )
    {
      v23 = *((_QWORD *)v15 + 1);
      if ( v23 == v8 )
        break;
      if ( !v23 )
      {
        *(_OWORD *)((char *)v15 + 8) = 0LL;
        *(_OWORD *)((char *)v15 + 24) = 0LL;
        goto LABEL_42;
      }
      v24 = *(_OWORD **)v15;
      if ( !*(_QWORD *)v15 )
      {
        v25 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x28uLL, 0x5546744Eu);
        *(_QWORD *)v15 = v25;
        v15 = v25;
        v86 = v25;
        *v25 = 0LL;
        v25[1] = 0LL;
        *((_QWORD *)v25 + 4) = 0LL;
LABEL_42:
        *((_QWORD *)v15 + 1) = v8;
        break;
      }
      v15 = *(_OWORD **)v15;
      v86 = v24;
    }
    if ( !*((_QWORD *)v15 + 2) )
    {
      if ( (v7 & 7) == 0 )
      {
LABEL_50:
        if ( (v7 & 0x3000) != 0 )
        {
          v26 = ~(v7 ^ 0x3000);
          *((_DWORD *)v15 + 6) &= v26;
          *(_DWORD *)(*(_QWORD *)(v8 + 288) + 248LL) &= v26;
        }
        v27 = *(_QWORD *)(v8 + 288);
        v28 = *(_DWORD *)(v27 + 248);
        v29 = *((_DWORD *)v15 + 6);
        v30 = v7 & ~(v28 | v29);
        v31 = *(_DWORD *)(v27 + 252);
        if ( v30 )
        {
          if ( v31 )
          {
            if ( v28 )
            {
              if ( v7 != 0x80000000 )
              {
                v32 = *((_DWORD *)v15 + 7);
                if ( (v31 & ~(v32 | *(_DWORD *)(a1 + 280))) != 0 )
                  *((_DWORD *)v15 + 7) = v31 & ~(v32 | *(_DWORD *)(a1 + 280)) | v32;
              }
            }
          }
          *((_DWORD *)v15 + 6) = v30 | v29;
          *((_DWORD *)v15 + 8) |= 1u;
        }
        else if ( v31
               && v28
               && v7 != 0x80000000
               && (v33 = *((_DWORD *)v15 + 7), (v31 & ~(v33 | *(_DWORD *)(a1 + 280))) != 0) )
        {
          *((_DWORD *)v15 + 7) = v31 & ~(v33 | *(_DWORD *)(a1 + 280)) | v33;
          *((_DWORD *)v15 + 8) |= 1u;
        }
        else
        {
          LOBYTE(v7) = 0;
        }
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
        v34 = *(_BYTE *)(a1 + 28);
        if ( v34 && v34 != 6 && (v7 & 0x33) != 0 )
        {
          if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v8 + 104) + 64LL)) )
          {
            NtfsAcquireResourceExclusive(v35, v8, 1u);
            v14 = 1;
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
            if ( !*(_QWORD *)(v8 + 288) || (*(_DWORD *)(v8 + 4) & 0x4000) == 0 )
            {
              if ( !v94 )
              {
                ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
                NtfsCleanupAttributeContext(v36, v88);
                *(_OWORD *)v88 = 0LL;
                v89 = 0LL;
                v90 = 0LL;
                v91 = 0LL;
                v92 = 0LL;
                v93 = 0LL;
                NtfsLookupFileNameForUsnRecord(a1, v8, (__int64)v88);
                ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
                v12 = 0LL;
              }
              NtfsUpdateUsnRecordForFcb(v8, v12);
            }
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
          }
          NtfsPurgeFileRecordCache(a1);
          NtfsCleanupAttributeContext(v37, v88);
          NtfsWriteUsnJournalChanges(a1);
          NtfsCheckpointCurrentTransaction(a1);
          v38 = *(_QWORD *)(v8 + 320);
          if ( !v38 || !*(_QWORD *)(v38 + 24) )
          {
            v39 = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(v8 + 96) + 232LL));
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
            *(_QWORD *)(v8 + 216) = v39;
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
          }
        }
        goto LABEL_78;
      }
      NtfsUsnTrackRanges(v8, v10, v7, a5, a6);
    }
    if ( (v7 & 7) != 0 && v10 && *(_WORD *)(v10 + 256) )
      v7 *= 16;
    goto LABEL_50;
  }
  return result;
}
