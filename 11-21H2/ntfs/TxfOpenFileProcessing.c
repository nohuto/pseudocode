/*
 * XREFs of TxfOpenFileProcessing @ 0x1C00DEE90
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C00D9420 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C00DCDD0 (NtfsOpenAttribute.c)
 *     NtfsCreateNewFile @ 0x1C00E0570 (NtfsCreateNewFile.c)
 *     NtfsOpenNewAttr @ 0x1C00E6918 (NtfsOpenNewAttr.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00FE08C (NtfsRemoveSupersededTarget.c)
 *     NtfsRemoveDataAttributes @ 0x1C0146EF8 (NtfsRemoveDataAttributes.c)
 *     NtfsOverwriteAttr @ 0x1C01482D8 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D5A4 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsGetNextChildScb @ 0x1C000D808 (NtfsGetNextChildScb.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0011844 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C002BDF0 (TxfLogCurrentAttrSizesUndo.c)
 *     TxfLogFcbInfoRecord @ 0x1C002BFB8 (TxfLogFcbInfoRecord.c)
 *     TxfCurrentWritableVersion @ 0x1C002C21C (TxfCurrentWritableVersion.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0030D38 (NtfsUpgradeFileSecurity.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C00316D4 (TxfFlushStreamForOpenProcessing.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00C5048 (NtfsDecrementScbCloseCount.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C0100DD4 (NtfsFreeFcbUsnRecord.c)
 *     NtfsFlushUserStream @ 0x1C011CF28 (NtfsFlushUserStream.c)
 *     TxfCreateTxfFcb @ 0x1C0128BD0 (TxfCreateTxfFcb.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPurgeCacheSection @ 0x1C01554CC (NtfsPurgeCacheSection.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C015A008 (NtfsDeleteInternalAttributeStream.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C016AEB4 (TxfPrepareFileForTxfLogging.c)
 *     TxfDereferenceTxfVscb @ 0x1C0173380 (TxfDereferenceTxfVscb.c)
 *     TxfSavepointProcessing @ 0x1C017812C (TxfSavepointProcessing.c)
 *     TxfCreateTxfFo @ 0x1C017ED28 (TxfCreateTxfFo.c)
 *     TxfCreateTxfVscb @ 0x1C017EF18 (TxfCreateTxfVscb.c)
 *     TxfSetUpNtfsPtrs @ 0x1C017F260 (TxfSetUpNtfsPtrs.c)
 *     TxfReferenceTransactionForCreate @ 0x1C01852E4 (TxfReferenceTransactionForCreate.c)
 *     TxfTransAddTxfFcbToPendingList @ 0x1C018606C (TxfTransAddTxfFcbToPendingList.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C018699C (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfParkRequest @ 0x1C01A82E8 (TxfParkRequest.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C01A8344 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C0280200 (TxfPublishCommittedChangesToDefaultReaderSection.c)
 */

__int64 __fastcall TxfOpenFileProcessing(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 *a9)
{
  __int64 v10; // r15
  int v12; // ecx
  bool v13; // dl
  __int64 v14; // r12
  __int64 v15; // rbx
  __int64 v16; // r14
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // r14
  signed __int32 v21; // eax
  __int64 v22; // r13
  void *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r13
  int v26; // ecx
  int v27; // r12d
  __int64 v28; // rbx
  bool v29; // r12
  _BYTE *v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // r12
  __int64 v34; // rcx
  int v35; // eax
  __int64 v36; // rcx
  __int64 v37; // r14
  _QWORD *NextChildScb; // rax
  __int64 v39; // r10
  int v40; // eax
  __int64 v41; // rax
  __int64 v42; // r12
  int *v43; // r14
  int v44; // edx
  __int64 v45; // r14
  __int64 v46; // rcx
  __int64 v47; // rdx
  unsigned int v48; // ecx
  unsigned int v49; // edx
  unsigned int v50; // eax
  int v51; // ecx
  _OWORD *v52; // rcx
  _QWORD *v53; // rax
  __int64 v54; // rdx
  __int64 v55; // r13
  volatile signed __int32 *v56; // rax
  volatile signed __int32 *v57; // r14
  signed __int32 v58; // ecx
  __int64 v59; // r15
  __int64 v60; // rbx
  int v61; // ecx
  __int64 v62; // rdx
  __int64 v63; // r8
  __int64 v64; // rbx
  _QWORD *v65; // rax
  _OWORD *v66; // rax
  __int64 v67; // r14
  __int64 v68; // rdx
  __int64 v69; // r11
  __int64 v70; // r8
  unsigned __int16 v71; // cx
  __int64 TxfFo; // rax
  __int64 v73; // rax
  _QWORD *v74; // r14
  PVOID *v75; // r12
  __int64 v76; // r8
  int v77; // r9d
  _DWORD *v78; // rdx
  __int64 v79; // rax
  bool v81; // [rsp+50h] [rbp-C8h]
  NTSTATUS Status; // [rsp+54h] [rbp-C4h] BYREF
  __int64 v83; // [rsp+58h] [rbp-C0h]
  signed __int32 v84; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v85; // [rsp+68h] [rbp-B0h]
  _WORD *v86; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v87; // [rsp+78h] [rbp-A0h]
  __int64 v88; // [rsp+80h] [rbp-98h]
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-90h] BYREF
  int v90; // [rsp+98h] [rbp-80h]
  __int64 v91; // [rsp+A0h] [rbp-78h]
  volatile signed __int32 *v92; // [rsp+A8h] [rbp-70h]
  __int64 v93; // [rsp+B0h] [rbp-68h]
  volatile signed __int32 *v94; // [rsp+B8h] [rbp-60h]
  __int64 v95; // [rsp+C0h] [rbp-58h]
  __int64 v96; // [rsp+C8h] [rbp-50h]
  _QWORD *v97; // [rsp+D8h] [rbp-40h]
  unsigned __int8 v98; // [rsp+120h] [rbp+8h] BYREF
  __int64 v99; // [rsp+128h] [rbp+10h] BYREF
  __int64 v100; // [rsp+138h] [rbp+20h]

  v100 = a4;
  v99 = a2;
  v10 = a2;
  v98 = 0;
  v12 = *(_DWORD *)(a1 + 420);
  v13 = (v12 & 6) != 0 || (a5 & 0x10D0116) != 0;
  v81 = v13;
  v83 = 0LL;
  v14 = v10 + 312;
  v15 = *(_QWORD *)(v10 + 312);
  Status = 0;
  v84 = 0;
  v86 = 0LL;
  v92 = 0LL;
  v90 = *(_DWORD *)(a1 + 24);
  v16 = a8;
  if ( a8 )
    v17 = *(_QWORD *)(a8 + 176);
  else
    v17 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL);
  v91 = v17;
  v18 = *(_DWORD *)(v15 + 136);
  if ( (v18 & 0x4000) != 0 && (v12 & 0x100000) == 0 && ((v18 & 0x80000) == 0 || (*(_DWORD *)(v10 + 4) & 0x40000) != 0) )
    TxfParkRequest(a1, *(_QWORD *)(v15 + 24) + 1280LL, 0LL);
  if ( a8 )
  {
    v19 = *(_QWORD *)(a1 + 384);
    if ( !v19 || v13 && !*(_QWORD *)(v19 + 240) )
    {
      v20 = *(_QWORD *)v14;
      v21 = _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)v14 + 132LL), 4, 4);
      v22 = a8;
      if ( v21 == 2 || (v23 = *(void **)(a8 + 184)) == 0LL )
      {
        v10 = v99;
      }
      else
      {
        v10 = v99;
        v24 = *(_QWORD *)(v99 + 96);
        if ( (*(_DWORD *)(v24 + 4) & 0x2000000) == 0 )
        {
          if ( (*(_DWORD *)(v24 + 24) & 0x100000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x280B05u);
            NtfsRaiseStatusInternal(a1, -1073741637, v99 + 8, v99, 2624261LL);
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0190005, 0x280B09u);
          NtfsRaiseStatusInternal(a1, -1072103419, v99 + 8, v99, 2624265LL);
        }
        ObDereferenceObjectDeferDelete(v23);
        *(_QWORD *)(v22 + 184) = 0LL;
      }
      if ( *(_QWORD *)(v22 + 184) )
        TxfReferenceTransactionForCreate(a1, v20, v81, v22);
      v16 = a8;
    }
  }
  v25 = *(_QWORD *)(a1 + 384);
  v88 = v25;
  v87 = v25;
  if ( !v25 )
    goto LABEL_44;
  v26 = *(_DWORD *)(v10 + 8);
  if ( (v26 == 5 || *(_DWORD *)(*(_QWORD *)v14 + 88LL) == v26)
    && v15 != *(_QWORD *)(*(_QWORD *)(v15 + 16) + 6312LL)
    && v81 )
  {
    v27 = a6;
    if ( !a6 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC019003F, 0x280BD3u);
      Status = -1072103361;
      v28 = v83;
      goto LABEL_247;
    }
  }
  else
  {
    v27 = a6;
  }
  if ( a3 )
  {
    if ( !*(_QWORD *)(a3 + 512) )
      TxfSetUpNtfsPtrs(a3, 0LL, 0LL);
  }
  else if ( !*(_QWORD *)(v10 + 320) )
  {
    *(_QWORD *)(v10 + 320) = TxfCreateTxfFcb(
                               *(_QWORD *)(v10 + 96),
                               v15,
                               (int)v10 + 8,
                               *(_DWORD *)(v10 + 4) & 0x400,
                               0,
                               0);
  }
  v28 = *(_QWORD *)(v10 + 320);
  v83 = v28;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v28 + 136), 1u);
  v98 = 1;
  if ( v27 && v25 != *(_QWORD *)(v28 + 24) )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v28 + 136));
    v98 = 0;
    goto LABEL_44;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v28 + 136));
  v98 = 0;
  Status = NtfsUpgradeFileSecurity(a1, v10);
  if ( Status )
    goto LABEL_247;
  if ( v90 != *(_DWORD *)(a1 + 24) )
    NtfsCheckpointCurrentTransaction(a1);
  v28 = *(_QWORD *)(v10 + 320);
  v83 = v28;
  v96 = v28;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v28 + 136), 1u);
  v98 = 1;
  if ( (v81 || (v32 = *(_QWORD *)(v28 + 24)) != 0 && v32 == v25) && (*(_DWORD *)(a1 + 420) & 2) == 0 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v28 + 136));
    v98 = 0;
    v33 = v100;
    TxfPrepareFileForTxfLogging(a1, v16, 1, 0, v90 != 0);
  }
  else
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v28 + 136));
    v98 = 0;
    v33 = v100;
  }
  if ( v16
    && v81
    && a9
    && (*(_DWORD *)(v91 + 16) & 0x1000) != 0
    && v33
    && a3
    && (!*(_WORD *)(a3 + 256) || *(_DWORD *)(a3 + 248) != 128) )
  {
    Status = TxfPrepareFileForPotentialTxLinkDelete(a1);
    if ( Status < 0 )
    {
      if ( NtfsStatusDebugFlags
        && ((Status - 294) & 0xFFFFFFFA) != 0
        && (unsigned int)Status < 0xFFFFFFED
        && Status != -1073741802
        && (unsigned int)(Status + 2147483643) > 1
        && Status != -1073741807
        && Status != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, Status, 0x280C9Bu);
      }
      ExRaiseStatus(Status);
    }
    *(_DWORD *)(v16 + 192) |= 1u;
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v28 + 136), 1u);
  v98 = 1;
  if ( v81 )
  {
    if ( *(_DWORD *)(v10 + 276) )
    {
      if ( v10 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 96) + 32LL) + 176LL) )
      {
        v34 = *(_QWORD *)(*(_QWORD *)(v28 + 40) + 96LL);
        if ( !v34 || v10 != *(_QWORD *)(v34 + 176) )
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2624706LL);
      }
    }
    v35 = *(_DWORD *)(v28 + 4);
    if ( (v35 & 1) != 0 )
    {
      if ( (a5 & 6) != 0 )
        *(_DWORD *)(v28 + 4) = v35 | 0x4000000;
      if ( (*(_DWORD *)(v10 + 4) & 0x1800000) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v25 + 16), 4u);
        v10 = v99;
        v28 = v83;
        v25 = v87;
        v88 = v87;
      }
    }
    else
    {
      if ( !*(_BYTE *)v91 && (a3 && *(_DWORD *)(a3 + 248) == 128 || (*(_DWORD *)(v10 + 176) & 0x10000000) == 0) )
      {
        v36 = *(_QWORD *)(*(_QWORD *)(v91 + 8) + 8LL);
        if ( (*(_DWORD *)(v36 + 24) & 0x2000000) != 0 )
        {
          *(_DWORD *)(v36 + 20) &= ~0x20u;
          a5 &= ~0x20u;
        }
        if ( (a5 & 0x20) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190044, 0x280CE2u);
          Status = -1072103356;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190044, 0x280CE2u);
          ExRaiseStatus(-1072103356);
        }
      }
      v37 = 0LL;
      while ( 1 )
      {
        NextChildScb = NtfsGetNextChildScb(v10, v37, 0);
        v37 = (__int64)NextChildScb;
        v97 = NextChildScb;
        if ( !NextChildScb )
          break;
        v40 = *((_DWORD *)NextChildScb + 62);
        if ( (v40 == 128 && *(_WORD *)v37 == 1797
           || v40 == 160
           && *(_WORD *)(v37 + 256) == 8
           && **(_QWORD **)(v37 + 264) == v39
           && (unsigned __int16)(*(_WORD *)v37 - 1795) <= 1u)
          && FsRtlCurrentOplock((POPLOCK)(v37 + 88)) )
        {
          v41 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0, 5, 0, 1);
          *(_DWORD *)(v41 + 16) |= 0x80000u;
          *(_QWORD *)(v41 + 40) = *(_QWORD *)(v10 + 8);
          *(_BYTE *)(v41 + 48) = 0;
          ExRaiseStatus(-1073741608);
        }
      }
      v42 = TxfSearchAddTxfFcbCleanupList(a1, v28, 1, 0, 0);
      v93 = v42;
      *(_DWORD *)(v42 + 16) |= 0x800u;
      v43 = (int *)(v28 + 4);
      *(_DWORD *)(v28 + 4) |= 1u;
      v44 = *(_DWORD *)(v28 + 4);
      v25 = v88;
      *(_QWORD *)(v28 + 24) = v88;
      if ( (*(_DWORD *)(v10 + 4) & 0x1800000) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v25 + 16), 4u);
        v44 = *v43;
        v10 = v99;
        v28 = v83;
        v25 = v87;
        v88 = v87;
      }
      if ( (a5 & 6) != 0 )
        *v43 = v44 | 0x4000000;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v28 + 40) + 16LL) + 6240LL));
      ++*(_WORD *)(v28 + 16);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v28 + 40) + 16LL) + 6240LL));
      TxfTransAddTxfFcbToPendingList(v25, v28);
      if ( *(_QWORD *)(v10 + 288) )
        NtfsFreeFcbUsnRecord(a1, &v99);
      *v43 &= ~0x10000u;
      if ( (*(_DWORD *)(a1 + 420) & 2) == 0 )
      {
        *(_DWORD *)(v42 + 16) &= ~0x800u;
        *(_DWORD *)(*(_QWORD *)(v10 + 320) + 148LL) |= 0x400000u;
        if ( a7 )
        {
          v45 = v100;
          if ( v100 )
          {
            v46 = *(_QWORD *)(v100 + 24);
            if ( v46 )
            {
              v47 = *(_QWORD *)(v100 + 192);
              if ( (*(_BYTE *)(v47 + 65) & 3) != 2 )
              {
                *(_QWORD *)&DestinationString.Length = 0LL;
                DestinationString.Buffer = 0LL;
                v48 = *(unsigned __int16 *)(v46 + 640);
                v49 = v48 + 2 * *(unsigned __int8 *)(v47 + 64);
                LODWORD(v85) = v49;
                v50 = v49;
                if ( v48 > 2 )
                {
                  v50 = v49 + 2;
                  LOWORD(v49) = v49 + 2;
                  LODWORD(v85) = v50;
                }
                if ( v50 > 0xFFFE )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC0000106, 0x280D8Bu);
                  NtfsRaiseStatusInternal(a1, -1073741562, 0, 0, 2624907LL);
                }
                DestinationString.MaximumLength = v49;
                DestinationString.Buffer = (PWCH)ExAllocatePoolWithTag(PoolType, v50, 0x30667854u);
                if ( DestinationString.Buffer )
                {
                  RtlCopyUnicodeString(&DestinationString, (PCUNICODE_STRING)(*(_QWORD *)(v45 + 24) + 640LL));
                  if ( *(_WORD *)(*(_QWORD *)(v45 + 24) + 640LL) > 2u )
                    RtlAppendUnicodeToString(&DestinationString, L"\\");
                  memmove(
                    (char *)DestinationString.Buffer + DestinationString.Length,
                    (const void *)(*(_QWORD *)(v45 + 192) + 66LL),
                    2LL * *(unsigned __int8 *)(*(_QWORD *)(v45 + 192) + 64LL));
                  DestinationString.Length += 2 * *(unsigned __int8 *)(*(_QWORD *)(v45 + 192) + 64LL);
                  ExFreePoolWithTag(DestinationString.Buffer, 0);
                }
              }
            }
          }
        }
      }
    }
  }
  LOBYTE(v51) = *(_DWORD *)(v28 + 4);
  if ( (v51 & 1) != 0 && *(_QWORD *)(v28 + 24) == v25 && (*(_DWORD *)(a1 + 420) & 2) == 0 )
  {
    Status = TxfSavepointProcessing(a1, v25, v10, 0, 0LL, 0LL, 1, 1, 1);
    if ( Status )
      goto LABEL_247;
    v51 = *(_DWORD *)(v28 + 4);
    if ( (v51 & 0x8000) == 0 )
    {
      TxfLogFcbInfoRecord(a1, v25, v10, 1, 0, 0LL);
      v51 = *(_DWORD *)(v96 + 4);
    }
  }
  if ( (v51 & 8) == 0 )
  {
    v52 = ExAllocateFromNPagedLookasideList(&TxfFcbInfoLookasideList);
    *v52 = 0LL;
    v52[1] = 0LL;
    v52[2] = 0LL;
    v52[3] = 0LL;
    v52[4] = 0LL;
    v52[1] = *(_OWORD *)(v10 + 128);
    v52[2] = *(_OWORD *)(v10 + 144);
    v52[3] = *(_OWORD *)(v10 + 160);
    *((_QWORD *)v52 + 8) = *(_QWORD *)(v10 + 176);
    *((_DWORD *)v52 + 18) = *(_DWORD *)(v10 + 272);
    v53 = (_QWORD *)(v28 + 88);
    v54 = *(_QWORD *)(v28 + 88);
    if ( *(_QWORD *)(v54 + 8) != v28 + 88 )
      __fastfail(3u);
    *(_QWORD *)v52 = v54;
    *((_QWORD *)v52 + 1) = v53;
    *(_QWORD *)(v54 + 8) = v52;
    *v53 = v52;
    *(_DWORD *)(v28 + 4) |= 8u;
    *((_WORD *)v52 + 39) |= 1u;
  }
  if ( !a3 )
    goto LABEL_185;
  v55 = *(_QWORD *)(a3 + 512);
  v85 = v55;
  v56 = (volatile signed __int32 *)TxfCurrentWritableVersion(v55, 1, 1);
  v57 = v56;
  v94 = v56;
  if ( v56 )
  {
    v84 = *((_DWORD *)v56 + 2);
    v92 = v56;
  }
  if ( (*(_DWORD *)(a1 + 420) & 4) == 0
    && *(_DWORD *)(a3 + 248) == 128
    && (*(_DWORD *)(v55 + 24) & 1) == 0
    && (v84 & 0x8000) == 0 )
  {
    TxfFlushStreamForOpenProcessing(a1, a3, &v84, &v98, &v86);
    *(_DWORD *)(*(_QWORD *)(a3 + 512) + 24LL) |= 0x80000000;
  }
  if ( !v57 )
  {
    TxfCreateTxfVscb(a1, a3, 1LL, 0LL);
    v57 = (volatile signed __int32 *)TxfCurrentWritableVersion(v55, 1, 1);
    v94 = v57;
    v92 = v57;
  }
  v58 = v84 | *((_DWORD *)v57 + 2);
  *((_DWORD *)v57 + 2) = v58;
  if ( (*(_DWORD *)(v28 + 4) & 1) == 0 || *(_QWORD *)(v28 + 24) != v88 )
    goto LABEL_185;
  if ( (v58 & 2) != 0 )
  {
    Status = TxfSavepointProcessing(a1, v88, v10, a3, v100, 0LL, v98, 1, 1);
    if ( Status )
      goto LABEL_247;
    if ( *(_DWORD *)(a1 + 24) != v90 )
      NtfsCheckpointCurrentTransaction(a1);
LABEL_185:
    v25 = v88;
    goto LABEL_186;
  }
  v93 = TxfSearchAddTxfFcbCleanupList(a1, v28, 1, 0, 0);
  _InterlockedIncrement(v57 + 1);
  _InterlockedOr(v57 + 2, 2u);
  v59 = v93;
  *(_QWORD *)(v93 + 24) = v94;
  *(_DWORD *)(v59 + 16) |= 0x400u;
  v60 = v85;
  v61 = *(_DWORD *)(v85 + 24) | 0x20;
  *(_DWORD *)(v85 + 24) = v61;
  if ( (*(_DWORD *)(a1 + 420) & 4) != 0 || *(_DWORD *)(a3 + 248) != 128 || (v61 & 1) != 0 )
  {
    v10 = v99;
    v28 = v83;
    v25 = v87;
  }
  else
  {
    if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 176) + 112LL)) )
    {
      *(_DWORD *)(a1 + 420) |= 0x10000u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625264LL);
    }
    v62 = v87;
    if ( *(_QWORD *)(v87 + 320) != v87 + 320 )
    {
      _InterlockedOr(v57 + 2, 0x100u);
      v62 = v87;
    }
    if ( (*(_DWORD *)(v60 + 24) & 8) == 0 )
      TxfLogCurrentAttrSizesUndo(a1, v62, a3, 1);
    ExReleaseResourceLite(*(PERESOURCE *)(v83 + 136));
    v98 = 0;
    LOBYTE(v63) = 1;
    NtfsDeleteInternalAttributeStream(a1, a3, v63, 0LL);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v83 + 136), 1u);
    v98 = 1;
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 204));
    v86 = (_WORD *)a3;
    v64 = v85;
    if ( !*(_QWORD *)(v85 + 112)
      && (*(_DWORD *)(a3 + 200) && (unsigned int)(*(_DWORD *)(a3 + 204) - 1) > *(_DWORD *)(v85 + 32)
       || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 280) + 16LL), 0LL))
      && *(_DWORD *)(*(_QWORD *)(a3 + 280) + 64LL) )
    {
      v65 = ExAllocateFromNPagedLookasideList(&TxfDefaultReaderSectionLookasideList);
      *(_QWORD *)(v64 + 112) = v65;
      *v65 = *(_QWORD *)(a3 + 280);
      *(_QWORD *)(*(_QWORD *)(v64 + 112) + 8LL) = a3;
      v66 = ExAllocateFromNPagedLookasideList(&NtfsScbNonpagedLookasideList);
      *(_QWORD *)(a3 + 280) = v66;
      *v66 = 0LL;
      v66[1] = 0LL;
      v66[2] = 0LL;
      v66[3] = 0LL;
      *((_QWORD *)v66 + 8) = 0LL;
      **(_WORD **)(a3 + 280) = 1799;
      *(_WORD *)(*(_QWORD *)(a3 + 280) + 2LL) = 72;
      *(_QWORD *)(*(_QWORD *)(a3 + 280) + 40LL) = *(_QWORD *)(a3 + 184);
      *(_DWORD *)(*(_QWORD *)(a3 + 280) + 68LL) = 0;
    }
    NtfsCheckpointCurrentTransaction(a1);
    NtfsDecrementScbCloseCount((_WORD *)a3);
    v86 = 0LL;
    *(_DWORD *)(v59 + 16) &= ~0x400u;
    v10 = v99;
    v28 = v83;
    v25 = v87;
  }
LABEL_186:
  if ( a9 )
  {
    v95 = 0LL;
    if ( !v98 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v28 + 136), 1u);
      v98 = 1;
    }
    v67 = a8;
    v68 = *(unsigned __int16 *)(a8 + 70);
    if ( v81 )
    {
      if ( (unsigned __int16)v68 <= 0xFFFDu )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190025, 0x280FD4u);
        NtfsRaiseStatusInternal(a1, -1072103387, 0, 0, 2625492LL);
      }
      *(_WORD *)(a8 + 70) = -1;
      v68 = 0xFFFFLL;
    }
    else if ( (_WORD)v68 == 0xFFFE )
    {
      if ( v25 == *(_QWORD *)(v28 + 24) )
      {
        *(_WORD *)(a8 + 70) = -1;
        v68 = 0xFFFFLL;
      }
      else
      {
        *(_WORD *)(a8 + 70) = 0;
        v68 = 0LL;
      }
    }
    v69 = *(_QWORD *)(a3 + 512);
    v70 = *(_QWORD *)(v69 + 56);
    v95 = v70;
    if ( (_WORD)v68 != 0xFFFF )
    {
      while ( 1 )
      {
        if ( !v70 )
          goto LABEL_275;
        v71 = *(_WORD *)(v67 + 70);
        if ( *(_WORD *)(v70 + 304) <= v71 || (*(_DWORD *)(v70 + 8) & 1) != 0 )
          break;
        v70 = *(_QWORD *)(v70 + 32);
        v95 = v70;
      }
      if ( *(_WORD *)(v70 + 304) != v71 )
      {
LABEL_275:
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190022, 0x281012u);
        NtfsRaiseStatusInternal(a1, -1072103390, 0, 0, 2625554LL);
      }
      if ( !v71 && (*(_DWORD *)(*(_QWORD *)(v70 + 16) + 24LL) & 1) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190022, 0x28101Cu);
        NtfsRaiseStatusInternal(a1, -1072103390, 0, 0, 2625564LL);
      }
      v68 = v71;
      if ( v71 && (*(_DWORD *)(v70 + 8) & 0x2000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190023, 0x281025u);
        NtfsRaiseStatusInternal(a1, -1072103389, 0, 0, 2625573LL);
      }
    }
    if ( (_WORD)v68 && *(_QWORD *)(*(_QWORD *)(v69 + 64) + 24LL) != *(_QWORD *)(a1 + 384) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190024, 0x281030u);
      NtfsRaiseStatusInternal(a1, -1072103388, 0, 0, 2625584LL);
    }
    if ( !v67 )
      v68 = 0xFFFFLL;
    v29 = v81;
    TxfFo = TxfCreateTxfFo(a1, v68, v70, v81);
    *a9 = TxfFo;
    ExReleaseResourceLite(*(PERESOURCE *)(v28 + 136));
    v98 = 0;
    if ( v81 && a7 )
      *(_DWORD *)(a7 + 80) &= ~0x10u;
    goto LABEL_45;
  }
LABEL_44:
  v29 = v81;
LABEL_45:
  v28 = *(_QWORD *)(v10 + 320);
  v83 = v28;
  if ( !v98 && v28 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v28 + 136), 1u);
    v98 = 1;
  }
  v30 = (_BYTE *)v91;
  if ( !*(_BYTE *)v91 )
  {
    if ( v28
      && (*(_DWORD *)(v28 + 4) & 0x4200000) != 0
      && (a3 && *(_DWORD *)(a3 + 248) == 128 || (*(_DWORD *)(v10 + 176) & 0x10000000) == 0)
      && (v25 == *(_QWORD *)(v28 + 24) || !v25) )
    {
      v31 = *(_QWORD *)(*(_QWORD *)(v91 + 8) + 8LL);
      if ( (*(_DWORD *)(v31 + 24) & 0x2000000) != 0 )
      {
        *(_DWORD *)(v31 + 20) &= ~0x20u;
        a5 &= ~0x20u;
      }
      if ( (a5 & 0x20) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190044, 0x28108Du);
        Status = -1072103356;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190044, 0x28108Du);
        ExRaiseStatus(-1072103356);
      }
    }
    if ( !*v30 )
    {
      if ( a3 )
      {
        v73 = *(_QWORD *)(a3 + 512);
        if ( v73 )
        {
          if ( (*(_DWORD *)(v73 + 24) & 0x1000) != 0 )
          {
            if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v10 + 112)) )
            {
              *(_DWORD *)(a1 + 4) |= 0x10000u;
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625694LL);
            }
            if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL)) )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 320LL) + 136LL));
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 320LL) + 136LL), 1u);
            }
            v98 = 0;
            TxfPublishCommittedChangesToDefaultReaderSection(a1, a3);
          }
        }
      }
    }
  }
  if ( !v25 )
  {
    if ( a3 )
    {
      v74 = *(_QWORD **)(a3 + 512);
      if ( v74 )
      {
        if ( v29 && !a6 && (*(_DWORD *)(a1 + 420) & 0x80008) == 0 )
        {
          v85 = *(_QWORD *)(a3 + 512);
          v75 = (PVOID *)(v74 + 14);
          if ( v74[14] )
          {
            if ( v98 )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v74[8] + 136LL));
              v98 = 0;
            }
            if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v10 + 112)) )
            {
              *(_DWORD *)(a1 + 420) |= 0x10000u;
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625747LL);
            }
            if ( *(_QWORD *)(*(_QWORD *)(a3 + 280) + 16LL) )
            {
              _InterlockedIncrement((volatile signed __int32 *)(a3 + 204));
              v86 = (_WORD *)a3;
              Status = NtfsFlushUserStream(a1, a3, 0, 0, 0);
              NtfsNormalizeAndCleanupTransaction(a1, &Status);
              if ( (*(_DWORD *)(a3 + 192) & 0x200) != 0 )
              {
                LOBYTE(v77) = 1;
                NtfsWriteFileSizes(a1, a3, 0, v77, 1, 1);
              }
              NtfsPurgeCacheSection(a1, a3, 0LL, 0LL, 0);
              NtfsDecrementScbCloseCount((_WORD *)a3);
              v86 = 0LL;
              v28 = v83;
              v74 = (_QWORD *)v85;
            }
            LOBYTE(v76) = 1;
            NtfsDeleteInternalAttributeStream(a1, a3, v76, 0LL);
          }
          if ( !v98 )
          {
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v74[8] + 136LL), 1u);
            v98 = 1;
          }
          if ( *v75 )
          {
            v78 = *(_DWORD **)(a3 + 280);
            if ( !v78[16] )
            {
              if ( (v78[17] & 1) != 0 )
                *(_WORD *)v78 = 0;
              else
                ExFreeToNPagedLookasideList(&NtfsScbNonpagedLookasideList, v78);
            }
            *(_QWORD *)(a3 + 280) = *(_QWORD *)*v75;
            ExFreeToNPagedLookasideList(&TxfDefaultReaderSectionLookasideList, *v75);
            *v75 = 0LL;
          }
          v79 = v74[7];
          if ( v79 )
          {
            _InterlockedOr((volatile signed __int32 *)(v79 + 8), 1u);
            v28 = v83;
            v74 = (_QWORD *)v85;
          }
          ExReleaseResourceLite(*(PERESOURCE *)(v74[8] + 136LL));
          v98 = 0;
        }
      }
    }
  }
LABEL_247:
  if ( v86 )
    NtfsDecrementScbCloseCount(v86);
  if ( v92 )
  {
    TxfDereferenceTxfVscb((PVOID)v92);
    return (unsigned int)Status;
  }
  else
  {
    if ( v98 )
      ExReleaseResourceLite(*(PERESOURCE *)(v28 + 136));
    return (unsigned int)Status;
  }
}
