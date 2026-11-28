/*
 * XREFs of NtfsWriteFileSizes @ 0x1C013AEB0
 * Callers:
 *     NtfsPostWriteProcessing @ 0x1C001F518 (NtfsPostWriteProcessing.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002B154 (NtfsFlushVolumeFlushSingleFcb.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C00316D4 (TxfFlushStreamForOpenProcessing.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0031E20 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfExtendTopsStream @ 0x1C0063B10 (TxfExtendTopsStream.c)
 *     NtfsZeroRangeInStream @ 0x1C00C6D68 (NtfsZeroRangeInStream.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00CFFA8 (NtfsDeleteAllocationInternal.c)
 *     TxfOpenFileProcessing @ 0x1C00DEE90 (TxfOpenFileProcessing.c)
 *     NtfsOpenNewAttr @ 0x1C00E6918 (NtfsOpenNewAttr.c)
 *     NtfsChangeAttributeCompression @ 0x1C010E550 (NtfsChangeAttributeCompression.c)
 *     NtfsTrimUsnJournal @ 0x1C0110538 (NtfsTrimUsnJournal.c)
 *     NtfsCommonFlushBuffers @ 0x1C01159E4 (NtfsCommonFlushBuffers.c)
 *     NtfsFlushAndPurgeScb @ 0x1C0116BC0 (NtfsFlushAndPurgeScb.c)
 *     NtfsCommonClose @ 0x1C011FCC0 (NtfsCommonClose.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     NtfsExtendDataStream @ 0x1C01323FC (NtfsExtendDataStream.c)
 *     NtOfsSetLength @ 0x1C0132678 (NtOfsSetLength.c)
 *     PushIndexRoot @ 0x1C0132F44 (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C0133984 (InsertWithBufferSplit.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C01350BC (NtfsCreateNonresidentWithValue.c)
 *     NtfsSetBasicInfo @ 0x1C013550C (NtfsSetBasicInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0137CE0 (NtfsSetEndOfFileInfo.c)
 *     NtfsUpdateAllInformation @ 0x1C013B63C (NtfsUpdateAllInformation.c)
 *     NtfsDeallocateRecord @ 0x1C013D34C (NtfsDeallocateRecord.c)
 *     NtOfsPutData @ 0x1C013F120 (NtOfsPutData.c)
 *     NtfsAddAttributeAllocation @ 0x1C0143568 (NtfsAddAttributeAllocation.c)
 *     NtfsReplaceAttribute @ 0x1C01476B0 (NtfsReplaceAttribute.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C01566B4 (NtfsSetValidDataLengthInfo.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     TxfActOnFile @ 0x1C0174CD0 (TxfActOnFile.c)
 *     NtfsSetCorruptLogVdl @ 0x1C0177F4C (NtfsSetCorruptLogVdl.c)
 *     NtfsExtendBitmap @ 0x1C01842C4 (NtfsExtendBitmap.c)
 *     TxfInitializeTopsStream @ 0x1C018A290 (TxfInitializeTopsStream.c)
 *     TxfMakeRmLive @ 0x1C0191AD0 (TxfMakeRmLive.c)
 *     NtfsSetupUsnJournal @ 0x1C01B1598 (NtfsSetupUsnJournal.c)
 *     NtfsModifyAttributeFlags @ 0x1C01F9448 (NtfsModifyAttributeFlags.c)
 *     NtfsRenameAttributePriv @ 0x1C01FA468 (NtfsRenameAttributePriv.c)
 *     NtfsZeroDaxRange @ 0x1C02024BC (NtfsZeroDaxRange.c)
 *     NtfsFlushFcb @ 0x1C021FC5C (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C0220BF8 (NtfsChangeVolumeSize.c)
 *     NtfsOffloadUpdateScb @ 0x1C0229F04 (NtfsOffloadUpdateScb.c)
 *     NtfsShuffleFile @ 0x1C023B868 (NtfsShuffleFile.c)
 *     NtfsWriteRawEncrypted @ 0x1C023ECFC (NtfsWriteRawEncrypted.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C026C948 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C026D82C (TxfPrepareToMoveAttribute.c)
 *     TxfTransSetAttrSizes @ 0x1C028C1F8 (TxfTransSetAttrSizes.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C006FE7C (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsWriteFileSizes(__int64 a1, __int64 a2, _QWORD *a3, char a4, char a5, char a6)
{
  char v10; // r14
  __int64 v11; // rcx
  __int64 i; // r9
  LARGE_INTEGER *v13; // r13
  __int64 v14; // rdi
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  int v21; // r15d
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdi
  __int64 v27; // rdi
  __int64 v28; // rdx
  __int64 v29; // r8
  char v30; // bl
  unsigned __int16 v31; // ax
  __int64 v32; // r10
  size_t v34; // [rsp+40h] [rbp-148h]
  char v35; // [rsp+71h] [rbp-117h]
  LARGE_INTEGER FileOffset; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v38; // [rsp+98h] [rbp-F0h]
  _QWORD Bcb[13]; // [rsp+A0h] [rbp-E8h] BYREF
  __int128 v40; // [rsp+108h] [rbp-80h] BYREF
  __int128 v41; // [rsp+118h] [rbp-70h]
  __int128 v42; // [rsp+128h] [rbp-60h] BYREF
  __int128 v43; // [rsp+138h] [rbp-50h]

  memset(Bcb, 0, 0x58uLL);
  v42 = 0LL;
  v43 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v35 = 0;
  v10 = 0;
  v11 = *(_QWORD *)(a2 + 184);
  if ( (*(_DWORD *)(v11 + 4) & 2) != 0
    && a2 != *(_QWORD *)(v11 + 48)
    && a2 != *(_QWORD *)(v11 + 72)
    && a2 != *(_QWORD *)(v11 + 208) )
  {
    return 0;
  }
  if ( !*(_QWORD *)(a2 + 480) && a6 )
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"(Scb->ScbSnapshot != NULL) || !RollbackMemStructures");
  if ( !a3 )
    a3 = (_QWORD *)(a2 + 24);
  LODWORD(v34) = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 176),
          (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_DWORD *)(a2 + 248),
          (PCUNICODE_STRING)(a2 + 256),
          0LL,
          0,
          0LL,
          v34,
          (__int64)Bcb)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199174, i, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900030A06LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30A06u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 199174LL);
  }
  v13 = (LARGE_INTEGER *)Bcb[1];
  Bcb[12] = Bcb[1];
  v14 = Bcb[0];
  v38 = Bcb[0];
  if ( !*(_BYTE *)(Bcb[0] + 8LL) )
    goto LABEL_42;
  *(_QWORD *)&v42 = *(_QWORD *)(Bcb[0] + 40LL);
  *((_QWORD *)&v43 + 1) = v42;
  v15 = *(_QWORD *)(Bcb[0] + 56LL);
  *((_QWORD *)&v42 + 1) = v15;
  v16 = *(_QWORD *)(Bcb[0] + 48LL);
  *(_QWORD *)&v43 = v16;
  if ( (*(_WORD *)(Bcb[0] + 12LL) & 0x80FF) != 0 )
  {
    v35 = 1;
    *((_QWORD *)&v43 + 1) = *(_QWORD *)(Bcb[0] + 64LL);
  }
  v40 = v42;
  v41 = v43;
  v17 = *(_QWORD *)(a2 + 480);
  if ( v17 )
  {
    v18 = *(_QWORD *)(v17 + 96);
    if ( v18 == a1 || v18 == *(_QWORD *)(a1 + 136) )
      goto LABEL_11;
  }
  if ( !a6 )
  {
    if ( (*(_DWORD *)(a2 + 496) & 0x4020) == 0 && a2 != *(_QWORD *)(a1 + 56) )
    {
      v32 = *(_QWORD *)(a1 + 136);
      if ( a2 != *(_QWORD *)(v32 + 56) )
      {
        for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
        {
          if ( *(_QWORD *)(a1 + 8 * i + 40) == *(_QWORD *)(a2 + 176) )
            goto LABEL_11;
        }
        for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
        {
          if ( *(_QWORD *)(v32 + 8 * i + 40) == *(_QWORD *)(a2 + 176) )
            goto LABEL_11;
        }
        goto LABEL_22;
      }
    }
LABEL_11:
    v19 = *(_QWORD *)(a2 + 176);
    if ( (*(_DWORD *)(v19 + 4) & 4) == 0 )
    {
      FsRtlAcquireHeaderMutex(a2 + 112, a2 + 152);
      v19 = *(_QWORD *)(a2 + 176);
      v16 = v43;
      v15 = *((_QWORD *)&v42 + 1);
    }
    if ( a4 )
    {
      v20 = a3[2];
      if ( v20 <= v15 )
        goto LABEL_16;
    }
    else
    {
      v20 = a3[2];
      if ( v20 >= v15 )
        goto LABEL_16;
    }
    *((_QWORD *)&v40 + 1) = v20;
    v10 = 1;
LABEL_16:
    if ( a3[1] != v16 )
    {
      *(_QWORD *)&v41 = a3[1];
      v10 = 1;
    }
    if ( (*(_DWORD *)(v19 + 4) & 4) == 0 )
      FsRtlReleaseHeaderMutex(a2 + 112, a2 + 152);
    if ( *a3 != *(_QWORD *)(v14 + 40) )
    {
      *(_QWORD *)&v40 = *a3;
      v10 = 1;
    }
  }
LABEL_22:
  if ( v35 )
  {
    v21 = 32;
    if ( *(_QWORD *)(a2 + 456) != *((_QWORD *)&v43 + 1) )
    {
      *((_QWORD *)&v41 + 1) = *(_QWORD *)(a2 + 456);
      goto LABEL_25;
    }
  }
  else
  {
    v21 = 24;
  }
  if ( v10 )
  {
LABEL_25:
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
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329155, i, *(_QWORD *)(v26 + 176) + 8LL, *(_QWORD *)(v26 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x63000505C3LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x505C3u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v26 + 176) + 8, *(_QWORD *)(v26 + 176), 329155LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v26 + 272), &FileOffset, v25, *(_DWORD *)(a1 + 12) & 1, (PVOID *)&Bcb[2]) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329169LL);
    v27 = Bcb[0];
    v38 = Bcb[0];
    if ( *((__int64 *)&v40 + 1) > (__int64)v41 )
      *((_QWORD *)&v40 + 1) = v41;
    if ( a5 )
    {
      v28 = *(_QWORD *)(a2 + 176);
      if ( Bcb[6] )
        v29 = *(unsigned int *)(Bcb[4] + 16LL);
      else
        v29 = *(unsigned int *)(v28 + 8);
      v13[1] = NtfsWriteLog(
                 a1,
                 *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
                 (void *)Bcb[2],
                 11,
                 (__int64 *)&v40,
                 v21,
                 11,
                 (__int64 *)&v42,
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
    *(_QWORD *)(v27 + 40) = v40;
    *(_QWORD *)(v27 + 48) = v41;
    *(_QWORD *)(v27 + 56) = *((_QWORD *)&v40 + 1);
    if ( v35 )
    {
      v31 = *(_WORD *)(v27 + 10);
      if ( v31 >= 0x48u || !v31 && *(_WORD *)(v27 + 32) >= 0x48u )
        *(_QWORD *)(v27 + 64) = *((_QWORD *)&v41 + 1);
    }
    goto LABEL_71;
  }
LABEL_42:
  v30 = 0;
LABEL_71:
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
