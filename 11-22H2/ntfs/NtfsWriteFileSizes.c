/*
 * XREFs of NtfsWriteFileSizes @ 0x1C0126F20
 * Callers:
 *     NtfsPostWriteProcessing @ 0x1C000F7D0 (NtfsPostWriteProcessing.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002A7C4 (NtfsFlushVolumeFlushSingleFcb.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C002F6B4 (TxfFlushStreamForOpenProcessing.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0032E10 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfExtendTopsStream @ 0x1C0066E44 (TxfExtendTopsStream.c)
 *     NtfsZeroRangeInStream @ 0x1C00CD37C (NtfsZeroRangeInStream.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00D4BFC (NtfsFlushAndPurgeScb.c)
 *     NtfsCommonFlushBuffers @ 0x1C00D4FE4 (NtfsCommonFlushBuffers.c)
 *     TxfOpenFileProcessing @ 0x1C010D920 (TxfOpenFileProcessing.c)
 *     NtfsDeallocateRecord @ 0x1C0114048 (NtfsDeallocateRecord.c)
 *     NtOfsPutData @ 0x1C0115808 (NtOfsPutData.c)
 *     NtfsUpdateAllInformation @ 0x1C0115F50 (NtfsUpdateAllInformation.c)
 *     NtfsExtendDataStream @ 0x1C0119D28 (NtfsExtendDataStream.c)
 *     NtOfsSetLength @ 0x1C0119F9C (NtOfsSetLength.c)
 *     PushIndexRoot @ 0x1C011A8D8 (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C011BB30 (InsertWithBufferSplit.c)
 *     NtfsDeleteAllocationInternal @ 0x1C011CF0C (NtfsDeleteAllocationInternal.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C011DF30 (NtfsCreateNonresidentWithValue.c)
 *     NtfsReplaceAttribute @ 0x1C011E498 (NtfsReplaceAttribute.c)
 *     NtfsOpenNewAttr @ 0x1C011F62C (NtfsOpenNewAttr.c)
 *     NtfsAddAttributeAllocation @ 0x1C01243FC (NtfsAddAttributeAllocation.c)
 *     NtfsSetBasicInfo @ 0x1C01260C0 (NtfsSetBasicInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0129E70 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsCommonClose @ 0x1C01323F0 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C0136860 (NtfsCommonCleanup.c)
 *     NtfsChangeAttributeCompression @ 0x1C0142CD8 (NtfsChangeAttributeCompression.c)
 *     NtfsTrimUsnJournal @ 0x1C0145AF4 (NtfsTrimUsnJournal.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C0168470 (NtfsSetValidDataLengthInfo.c)
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 *     TxfActOnFile @ 0x1C017E9EC (TxfActOnFile.c)
 *     NtfsSetCorruptLogVdl @ 0x1C0182E18 (NtfsSetCorruptLogVdl.c)
 *     NtfsExtendBitmap @ 0x1C018719C (NtfsExtendBitmap.c)
 *     TxfMakeRmLive @ 0x1C019BBBC (TxfMakeRmLive.c)
 *     TxfInitializeTopsStream @ 0x1C019FB6C (TxfInitializeTopsStream.c)
 *     NtfsSetupUsnJournal @ 0x1C01B78D0 (NtfsSetupUsnJournal.c)
 *     NtfsModifyAttributeFlags @ 0x1C0202AA4 (NtfsModifyAttributeFlags.c)
 *     NtfsRenameAttributePriv @ 0x1C0203BC0 (NtfsRenameAttributePriv.c)
 *     NtfsZeroDaxRange @ 0x1C020BB48 (NtfsZeroDaxRange.c)
 *     NtfsFlushFcb @ 0x1C0229348 (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C0229FB4 (NtfsChangeVolumeSize.c)
 *     NtfsOffloadUpdateScb @ 0x1C0232DE4 (NtfsOffloadUpdateScb.c)
 *     NtfsShuffleFile @ 0x1C0244AB0 (NtfsShuffleFile.c)
 *     NtfsWriteRawEncrypted @ 0x1C0248078 (NtfsWriteRawEncrypted.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C027A234 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C027B1C0 (TxfPrepareToMoveAttribute.c)
 *     TxfTransSetAttrSizes @ 0x1C0299A44 (TxfTransSetAttrSizes.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0072BF4 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsWriteFileSizes(__int64 a1, __int64 a2, _QWORD *a3, char a4, char a5, char a6)
{
  char v9; // r15
  __int64 v10; // rcx
  int v12; // r9d
  __int64 v13; // r13
  __int64 v14; // rdi
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  int v21; // r12d
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdi
  __int64 v27; // rdi
  __int64 v28; // rax
  __int64 v29; // r8
  char v30; // bl
  unsigned __int16 v31; // ax
  unsigned int i; // edx
  unsigned int j; // r10d
  char v35; // [rsp+71h] [rbp-117h]
  LARGE_INTEGER FileOffset; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v39; // [rsp+98h] [rbp-F0h]
  _QWORD Bcb[13]; // [rsp+A0h] [rbp-E8h] BYREF
  __int128 v41; // [rsp+108h] [rbp-80h] BYREF
  __int128 v42; // [rsp+118h] [rbp-70h]
  __int128 v43; // [rsp+128h] [rbp-60h] BYREF
  __int128 v44; // [rsp+138h] [rbp-50h]

  memset(Bcb, 0, 0x58uLL);
  v43 = 0LL;
  v44 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v35 = 0;
  v9 = 0;
  v10 = *(_QWORD *)(a2 + 184);
  if ( (*(_DWORD *)(v10 + 4) & 2) != 0
    && a2 != *(_QWORD *)(v10 + 48)
    && a2 != *(_QWORD *)(v10 + 72)
    && a2 != *(_QWORD *)(v10 + 208) )
  {
    return 0;
  }
  if ( !*(_QWORD *)(a2 + 480) && a6 )
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"(Scb->ScbSnapshot != NULL) || !RollbackMemStructures");
  if ( !a3 )
    a3 = (_QWORD *)(a2 + 24);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 176),
          (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_DWORD *)(a2 + 248),
          (PCUNICODE_STRING)(a2 + 256),
          0LL,
          0,
          0LL,
          0,
          (unsigned __int64)Bcb)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199176, v12, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900030A08LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30A08u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 199176LL);
  }
  v13 = Bcb[1];
  Bcb[12] = Bcb[1];
  v14 = Bcb[0];
  v39 = Bcb[0];
  if ( !*(_BYTE *)(Bcb[0] + 8LL) )
    goto LABEL_45;
  *(_QWORD *)&v43 = *(_QWORD *)(Bcb[0] + 40LL);
  *((_QWORD *)&v44 + 1) = v43;
  v15 = *(_QWORD *)(Bcb[0] + 56LL);
  *((_QWORD *)&v43 + 1) = v15;
  v16 = *(_QWORD *)(Bcb[0] + 48LL);
  *(_QWORD *)&v44 = v16;
  if ( (*(_WORD *)(Bcb[0] + 12LL) & 0x80FF) != 0 )
  {
    v35 = 1;
    *((_QWORD *)&v44 + 1) = *(_QWORD *)(Bcb[0] + 64LL);
  }
  v41 = v43;
  v42 = v44;
  v17 = *(_QWORD *)(a2 + 480);
  if ( v17 )
  {
    v18 = *(_QWORD *)(v17 + 96);
    if ( v18 == a1 || v18 == *(_QWORD *)(a1 + 136) )
      goto LABEL_14;
  }
  if ( !a6 )
  {
    if ( (*(_DWORD *)(a2 + 496) & 0x4020) == 0
      && a2 != *(_QWORD *)(a1 + 56)
      && a2 != *(_QWORD *)(*(_QWORD *)(a1 + 136) + 56LL) )
    {
      for ( i = 0; i < 2; ++i )
      {
        if ( *(_QWORD *)(a1 + 8LL * i + 40) == *(_QWORD *)(a2 + 176) )
          goto LABEL_14;
      }
      for ( j = 0; j < 2; ++j )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL * j + 40) == *(_QWORD *)(a2 + 176) )
          goto LABEL_14;
      }
      goto LABEL_25;
    }
LABEL_14:
    v19 = *(_QWORD *)(a2 + 176);
    if ( (*(_DWORD *)(v19 + 4) & 4) == 0 )
    {
      FsRtlAcquireHeaderMutex(a2 + 112, a2 + 152);
      v19 = *(_QWORD *)(a2 + 176);
      v16 = v44;
      v15 = *((_QWORD *)&v43 + 1);
    }
    if ( a4 )
    {
      v20 = a3[2];
      if ( v20 <= v15 )
        goto LABEL_19;
    }
    else
    {
      v20 = a3[2];
      if ( v20 >= v15 )
        goto LABEL_19;
    }
    *((_QWORD *)&v41 + 1) = v20;
    v9 = 1;
LABEL_19:
    if ( a3[1] != v16 )
    {
      *(_QWORD *)&v42 = a3[1];
      v9 = 1;
    }
    if ( (*(_DWORD *)(v19 + 4) & 4) == 0 )
      FsRtlReleaseHeaderMutex(a2 + 112, a2 + 152);
    if ( *a3 != *(_QWORD *)(v14 + 40) )
    {
      *(_QWORD *)&v41 = *a3;
      v9 = 1;
    }
  }
LABEL_25:
  if ( v35 )
  {
    v21 = 32;
    if ( *(_QWORD *)(a2 + 456) != *((_QWORD *)&v44 + 1) )
    {
      *((_QWORD *)&v42 + 1) = *(_QWORD *)(a2 + 456);
      goto LABEL_28;
    }
  }
  else
  {
    v21 = 24;
  }
  if ( v9 )
  {
LABEL_28:
    v22 = *(_QWORD *)(a2 + 176);
    v23 = *(_QWORD *)(v22 + 96);
    if ( Bcb[6] )
      v24 = *(unsigned int *)(Bcb[4] + 16LL);
    else
      v24 = *(unsigned int *)(v22 + 8);
    v25 = *(unsigned int *)(v23 + 360);
    FileOffset.QuadPart = v24 << *(_BYTE *)(v23 + 492);
    v26 = *(_QWORD *)(v23 + 48);
    if ( FileOffset.QuadPart + v25 > *(_QWORD *)(v26 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329155, v23, *(_QWORD *)(v26 + 176) + 8LL, *(_QWORD *)(v26 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x63000505C3LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x505C3u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v26 + 176) + 8, *(_QWORD *)(v26 + 176), 329155LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v26 + 272), &FileOffset, v25, *(_DWORD *)(a1 + 12) & 1, (PVOID *)&Bcb[2]) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329169LL);
    v27 = Bcb[0];
    v39 = Bcb[0];
    if ( *((__int64 *)&v41 + 1) > (__int64)v42 )
      *((_QWORD *)&v41 + 1) = v42;
    if ( a5 )
    {
      v28 = *(_QWORD *)(a2 + 176);
      if ( Bcb[6] )
        v29 = *(unsigned int *)(Bcb[4] + 16LL);
      else
        v29 = *(unsigned int *)(v28 + 8);
      *(_QWORD *)(v13 + 8) = NtfsWriteLog(
                               a1,
                               *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
                               Bcb[2],
                               11,
                               (__int64)&v41,
                               v21,
                               11,
                               (__int64)&v43,
                               v21,
                               v29 << *(_BYTE *)(*(_QWORD *)(v28 + 96) + 492LL),
                               LOWORD(Bcb[0]) - (unsigned __int16)v13,
                               0,
                               *(_DWORD *)(*(_QWORD *)(a2 + 184) + 360LL));
      v30 = 1;
    }
    else
    {
      CcSetDirtyPinnedData((PVOID)Bcb[2], 0LL);
      v30 = 0;
    }
    *(_QWORD *)(v27 + 40) = v41;
    *(_QWORD *)(v27 + 48) = v42;
    *(_QWORD *)(v27 + 56) = *((_QWORD *)&v41 + 1);
    if ( v35 )
    {
      v31 = *(_WORD *)(v27 + 10);
      if ( v31 >= 0x48u || !v31 && *(_WORD *)(v27 + 32) >= 0x48u )
        *(_QWORD *)(v27 + 64) = *((_QWORD *)&v42 + 1);
    }
    goto LABEL_74;
  }
LABEL_45:
  v30 = 0;
LABEL_74:
  if ( Bcb[2] )
  {
    CcUnpinData((PVOID)Bcb[2]);
    Bcb[2] = 0LL;
  }
  if ( Bcb[5] )
  {
    CcUnpinData((PVOID)Bcb[5]);
    Bcb[5] = 0LL;
  }
  if ( Bcb[9] )
    CcUnpinData((PVOID)Bcb[9]);
  return v30;
}
