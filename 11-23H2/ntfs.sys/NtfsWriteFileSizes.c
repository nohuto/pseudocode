/*
 * XREFs of NtfsWriteFileSizes
 * Callers:
 *     InsertWithBufferSplit
 *     NtfsAddAttributeAllocation
 *     NtfsChangeAttributeCompression
 *     NtfsChangeAttributeValue
 *     NtfsChangeVolumeSize
 *     NtfsCommonCleanup
 *     NtfsCommonClose
 *     NtfsCommonFlushBuffers
 *     NtfsCreateNonresidentWithValue
 *     NtfsDeallocateRecord
 *     NtfsDeleteAllocationInternal
 *     NtfsExtendBitmap
 *     NtfsExtendDataStream
 *     NtfsFlushAndPurgeScb
 *     NtfsFlushFcb
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsModifyAttributeFlags
 *     NtfsMountVolume
 *     NtfsOffloadUpdateScb
 *     NtfsOpenNewAttr
 *     NtfsPostWriteProcessing
 *     NtfsRenameAttributePriv
 *     NtfsReplaceAttribute
 *     NtfsSetBasicInfo
 *     NtfsSetCorruptLogVdl
 *     NtfsSetEndOfFileInfo
 *     NtfsSetupUsnJournal
 *     NtfsSetValidDataLengthInfo
 *     NtfsShuffleFile
 *     NtfsTrimUsnJournal
 *     NtfsUpdateAllInformation
 *     NtfsWriteRawEncrypted
 *     NtfsZeroDaxRange
 *     NtfsZeroRangeInStream
 *     NtOfsPutData
 *     NtOfsSetLength
 *     PushIndexRoot
 *     TxfActOnFile
 *     TxfExtendTopsStream
 *     TxfFlushAndInvalidateExistingStructures
 *     TxfFlushStreamForOpenProcessing
 *     TxfInitializeTopsStream
 *     TxfMakeRmLive
 *     TxfMoveAttrToDifferentFile
 *     TxfOpenFileProcessing
 *     TxfPrepareToMoveAttribute
 *     TxfTransSetAttrSizes
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 */

char __fastcall NtfsWriteFileSizes(__int64 a1, __int64 a2, _QWORD *a3, char a4, char a5, char a6)
{
  LARGE_INTEGER *v6; // r13
  _LIST_ENTRY *v9; // rdi
  char v10; // r15
  __int64 v11; // rcx
  __int64 v12; // rsi
  int v13; // eax
  __int64 v14; // r9
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // r11
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rax
  int v22; // r12d
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdi
  __int64 v28; // rdi
  __int64 v29; // rax
  __int64 v30; // r8
  char v31; // bl
  unsigned __int16 v32; // ax
  unsigned int j; // edx
  unsigned int i; // r10d
  char v36; // [rsp+71h] [rbp-117h]
  LARGE_INTEGER FileOffset; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v40; // [rsp+98h] [rbp-F0h]
  _QWORD Bcb[13]; // [rsp+A0h] [rbp-E8h] BYREF
  __int128 v42; // [rsp+108h] [rbp-80h] BYREF
  __int128 v43; // [rsp+118h] [rbp-70h]
  __int128 v44; // [rsp+128h] [rbp-60h] BYREF
  __int128 v45; // [rsp+138h] [rbp-50h]

  v9 = (_LIST_ENTRY *)a1;
  memset(Bcb, 0, 0x58uLL);
  v44 = 0LL;
  v45 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v36 = 0;
  v10 = 0;
  v11 = *(_QWORD *)(a2 + 184);
  if ( (*(_DWORD *)(v11 + 4) & 2) != 0
    && a2 != *(_QWORD *)(v11 + 48)
    && a2 != *(_QWORD *)(v11 + 72)
    && a2 != *(_QWORD *)(v11 + 208) )
  {
    return 0;
  }
  if ( *(_QWORD *)(a2 + 480) || !a6 )
  {
    v12 = 0LL;
    v13 = 0;
  }
  else
  {
    v13 = 1;
    v12 = 0LL;
  }
  if ( v13 )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"(Scb->ScbSnapshot != NULL) || !RollbackMemStructures");
  }
  if ( !a3 )
  {
    a3 = (_QWORD *)(a2 + 24);
  }
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           (_DWORD)v9,
                           *(_QWORD *)(a2 + 176),
                           (PCUNICODE_STRING)(a2 + 256),
                           0LL,
                           0,
                           0LL,
                           0,
                           (unsigned int)Bcb)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    v12 = 0xA900030A08LL;
    NtfsAttachCorruption_BadOrOrphanFRS(
      (__int64)v9,
      2,
      0xA900030A08LL,
      v14,
      (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)(a2 + 176),
      0);
    NtfsAttachRepairInfoPriv((__int64)v9, 512, 0LL, (_LIST_ENTRY *)0xA900030A08LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(v9, 0xC0000102, 0x30A08u);
    }
    NtfsRaiseStatusInternal((_DWORD)v9, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 199176LL);
LABEL_65:
    for ( i = v12; i < 2; ++i )
    {
      if ( *(_QWORD *)(*(_QWORD *)(v18 + 136) + 8LL * i + 40) == *(_QWORD *)(a2 + 176) )
      {
        goto LABEL_14;
      }
    }
    goto LABEL_25;
  }
  v6 = (LARGE_INTEGER *)Bcb[1];
  Bcb[12] = Bcb[1];
  v9 = (_LIST_ENTRY *)Bcb[0];
  v40 = Bcb[0];
  if ( !*(_BYTE *)(Bcb[0] + 8LL) )
  {
    goto LABEL_45;
  }
  *(_QWORD *)&v44 = *(_QWORD *)(Bcb[0] + 40LL);
  *((_QWORD *)&v45 + 1) = v44;
  v15 = *(_QWORD *)(Bcb[0] + 56LL);
  *((_QWORD *)&v44 + 1) = v15;
  v16 = *(_QWORD *)(Bcb[0] + 48LL);
  *(_QWORD *)&v45 = v16;
  if ( (*(_WORD *)(Bcb[0] + 12LL) & 0x80FF) != 0 )
  {
    v36 = 1;
    *((_QWORD *)&v45 + 1) = *(_QWORD *)(Bcb[0] + 64LL);
  }
  v42 = v44;
  v43 = v45;
  v17 = *(_QWORD *)(a2 + 480);
  v18 = a1;
  if ( v17 )
  {
    v19 = *(_QWORD *)(v17 + 96);
    if ( v19 == a1 || v19 == *(_QWORD *)(a1 + 136) )
    {
LABEL_14:
      v20 = *(_QWORD *)(a2 + 176);
      if ( (*(_DWORD *)(v20 + 4) & 4) == 0 )
      {
        FsRtlAcquireHeaderMutex(a2 + 112, a2 + 152);
        v20 = *(_QWORD *)(a2 + 176);
        v16 = v45;
        v15 = *((_QWORD *)&v44 + 1);
      }
      if ( a4 )
      {
        v21 = a3[2];
        if ( v21 <= v15 )
        {
          goto LABEL_19;
        }
      }
      else
      {
        v21 = a3[2];
        if ( v21 >= v15 )
        {
          goto LABEL_19;
        }
      }
      *((_QWORD *)&v42 + 1) = v21;
      v10 = 1;
LABEL_19:
      if ( a3[1] != v16 )
      {
        *(_QWORD *)&v43 = a3[1];
        v10 = 1;
      }
      if ( (*(_DWORD *)(v20 + 4) & 4) == 0 )
      {
        FsRtlReleaseHeaderMutex(a2 + 112, a2 + 152);
      }
      if ( (_LIST_ENTRY *)*a3 != v9[2].Blink )
      {
        *(_QWORD *)&v42 = *a3;
        v10 = 1;
      }
      goto LABEL_25;
    }
  }
  if ( !a6 )
  {
    if ( (*(_DWORD *)(a2 + 496) & 0x4020) == 0
      && a2 != *(_QWORD *)(a1 + 56)
      && a2 != *(_QWORD *)(*(_QWORD *)(a1 + 136) + 56LL) )
    {
      for ( j = 0; j < 2; ++j )
      {
        if ( *(_QWORD *)(a1 + 8LL * j + 40) == *(_QWORD *)(a2 + 176) )
        {
          goto LABEL_14;
        }
      }
      goto LABEL_65;
    }
    goto LABEL_14;
  }
LABEL_25:
  if ( v36 )
  {
    v22 = 32;
    if ( *(_QWORD *)(a2 + 456) != *((_QWORD *)&v45 + 1) )
    {
      *((_QWORD *)&v43 + 1) = *(_QWORD *)(a2 + 456);
      goto LABEL_28;
    }
  }
  else
  {
    v22 = 24;
  }
  if ( v10 )
  {
LABEL_28:
    v23 = *(_QWORD *)(a2 + 176);
    v24 = *(_QWORD *)(v23 + 96);
    if ( Bcb[6] )
    {
      v25 = *(unsigned int *)(Bcb[4] + 16LL);
    }
    else
    {
      v25 = *(unsigned int *)(v23 + 8);
    }
    v26 = *(unsigned int *)(v24 + 360);
    FileOffset.QuadPart = v25 << *(_BYTE *)(v24 + 492);
    v27 = *(_QWORD *)(v24 + 48);
    if ( FileOffset.QuadPart + v26 > *(_QWORD *)(v27 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0x63000505C3LL,
        v24,
        (_DWORD *)(*(_QWORD *)(v27 + 176) + 8LL),
        *(_QWORD *)(v27 + 176),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x63000505C3LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x505C3u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v27 + 176) + 8, *(_QWORD *)(v27 + 176), 329155LL);
      __debugbreak();
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v27 + 272), &FileOffset, v26, *(_DWORD *)(a1 + 12) & 1, (PVOID *)&Bcb[2]) )
    {
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329169LL);
      __debugbreak();
    }
    v28 = Bcb[0];
    v40 = Bcb[0];
    if ( *((__int64 *)&v42 + 1) > (__int64)v43 )
    {
      *((_QWORD *)&v42 + 1) = v43;
    }
    if ( a5 )
    {
      v29 = *(_QWORD *)(a2 + 176);
      if ( Bcb[6] )
      {
        v30 = *(unsigned int *)(Bcb[4] + 16LL);
      }
      else
      {
        v30 = *(unsigned int *)(v29 + 8);
      }
      v6[1] = NtfsWriteLog(
                a1,
                *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
                (void *)Bcb[2],
                11,
                (unsigned __int64 *)&v42,
                v22,
                11,
                (unsigned __int64 *)&v44,
                v22,
                v30 << *(_BYTE *)(*(_QWORD *)(v29 + 96) + 492LL),
                LOWORD(Bcb[0]) - (unsigned __int16)v6,
                v12,
                *(_DWORD *)(*(_QWORD *)(a2 + 184) + 360LL));
      v31 = 1;
    }
    else
    {
      CcSetDirtyPinnedData((PVOID)Bcb[2], 0LL);
      v31 = 0;
    }
    *(_QWORD *)(v28 + 40) = v42;
    *(_QWORD *)(v28 + 48) = v43;
    *(_QWORD *)(v28 + 56) = *((_QWORD *)&v42 + 1);
    if ( v36 )
    {
      v32 = *(_WORD *)(v28 + 10);
      if ( v32 >= 0x48u || !v32 && *(_WORD *)(v28 + 32) >= 0x48u )
      {
        *(_QWORD *)(v28 + 64) = *((_QWORD *)&v43 + 1);
      }
    }
    goto LABEL_74;
  }
LABEL_45:
  v31 = 0;
LABEL_74:
  if ( Bcb[2] )
  {
    CcUnpinData((PVOID)Bcb[2]);
    Bcb[2] = v12;
  }
  if ( Bcb[5] )
  {
    CcUnpinData((PVOID)Bcb[5]);
    Bcb[5] = v12;
  }
  if ( Bcb[9] )
  {
    CcUnpinData((PVOID)Bcb[9]);
  }
  return v31;
}
