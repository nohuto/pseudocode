/*
 * XREFs of TxfOpenFileProcessing @ 0x1C010D920
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00E2E3C (NtfsRemoveSupersededTarget.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0107DA0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C010B940 (NtfsOpenAttribute.c)
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 *     NtfsOverwriteAttr @ 0x1C0116200 (NtfsOverwriteAttr.c)
 *     NtfsOpenNewAttr @ 0x1C011F62C (NtfsOpenNewAttr.c)
 *     NtfsRemoveDataAttributes @ 0x1C0160F3C (NtfsRemoveDataAttributes.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0004F68 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsGetNextChildScb @ 0x1C000CE54 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0028E88 (NtfsUpgradeFileSecurity.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C002F6C4 (TxfFlushStreamForOpenProcessing.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C0030034 (TxfLogCurrentAttrSizesUndo.c)
 *     TxfCurrentWritableVersion @ 0x1C00301FC (TxfCurrentWritableVersion.c)
 *     TxfLogFcbInfoRecord @ 0x1C0030298 (TxfLogFcbInfoRecord.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsFlushUserStream @ 0x1C00D4D20 (NtfsFlushUserStream.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C00E8748 (NtfsFreeFcbUsnRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 *     NtfsDecrementScbCloseCount @ 0x1C0132F24 (NtfsDecrementScbCloseCount.c)
 *     TxfCreateTxfFcb @ 0x1C0135114 (TxfCreateTxfFcb.c)
 *     NtfsPurgeCacheSection @ 0x1C0155634 (NtfsPurgeCacheSection.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C016BDB8 (NtfsDeleteInternalAttributeStream.c)
 *     TxfDereferenceTxfVscb @ 0x1C017D1E4 (TxfDereferenceTxfVscb.c)
 *     TxfSavepointProcessing @ 0x1C0183340 (TxfSavepointProcessing.c)
 *     TxfCreateTxfVscb @ 0x1C0186754 (TxfCreateTxfVscb.c)
 *     TxfCreateTxfFo @ 0x1C0186C3C (TxfCreateTxfFo.c)
 *     TxfReferenceTransactionForCreate @ 0x1C0187A3C (TxfReferenceTransactionForCreate.c)
 *     TxfTransAddTxfFcbToPendingList @ 0x1C01880A8 (TxfTransAddTxfFcbToPendingList.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0188410 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C018A850 (TxfPrepareFileForTxfLogging.c)
 *     TxfSetUpNtfsPtrs @ 0x1C018FF80 (TxfSetUpNtfsPtrs.c)
 *     TxfParkRequest @ 0x1C019D7F4 (TxfParkRequest.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C019D850 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C028D658 (TxfPublishCommittedChangesToDefaultReaderSection.c)
 */

__int64 TxfOpenFileProcessing(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, __int64 a7, ...)
{
  __int64 v8; // r15
  __int64 v10; // rdi
  int v11; // edx
  bool v12; // r11
  __int64 v13; // r9
  PERESOURCE *v14; // r10
  __int64 v15; // r12
  int v16; // r8d
  __int64 v17; // rax
  __int64 v18; // rsi
  __int64 v19; // r14
  __int64 v20; // rsi
  __int64 v21; // rax
  _DWORD *v22; // rdi
  PVOID *v23; // r12
  _DWORD *v24; // r14
  __int64 v25; // r8
  __int64 v26; // rcx
  char v27; // al
  void *v28; // rcx
  __int64 v29; // rdx
  int v30; // ecx
  BOOL v31; // eax
  int v32; // eax
  _DWORD *v33; // rax
  _DWORD *v34; // rdx
  signed __int32 v35; // ecx
  unsigned __int16 v36; // r10
  __int64 v37; // r11
  __int64 v38; // r8
  __int64 TxfFo; // rax
  _DWORD *v40; // rcx
  _QWORD *v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  char v44; // al
  __int64 v45; // rdx
  _QWORD *NextChildScb; // rax
  char v47; // r8
  __int16 v48; // r10
  __int16 v49; // r11
  int v50; // eax
  int *v51; // rax
  int v52; // edx
  __int64 v53; // rcx
  __int64 v54; // rdx
  unsigned int v55; // ecx
  unsigned int v56; // edx
  unsigned int v57; // eax
  _DWORD *v58; // rsi
  _DWORD *v59; // r15
  _DWORD *v60; // r14
  int v61; // ecx
  __int64 v62; // rdx
  PERESOURCE *v63; // rsi
  __int64 v64; // r8
  _DWORD *v65; // rsi
  __int64 v66; // rax
  __int64 v67; // rcx
  __int64 v68; // rax
  _QWORD *v69; // rax
  PVOID v70; // rax
  int v71; // r9d
  _DWORD *v72; // rdx
  __int64 v73; // rax
  NTSTATUS Status; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v76; // [rsp+58h] [rbp-C0h]
  signed __int32 v77; // [rsp+60h] [rbp-B8h] BYREF
  PERESOURCE *v78; // [rsp+68h] [rbp-B0h]
  _DWORD *v79; // [rsp+70h] [rbp-A8h]
  int v80; // [rsp+78h] [rbp-A0h]
  __int64 v81; // [rsp+80h] [rbp-98h] BYREF
  _DWORD *v82; // [rsp+88h] [rbp-90h]
  __int64 v83; // [rsp+90h] [rbp-88h]
  _DWORD *v84; // [rsp+98h] [rbp-80h]
  _UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-78h] BYREF
  PVOID v86; // [rsp+B0h] [rbp-68h]
  _DWORD *v87; // [rsp+B8h] [rbp-60h]
  _DWORD *v88; // [rsp+C0h] [rbp-58h]
  __int64 v89; // [rsp+C8h] [rbp-50h]
  _QWORD *v90; // [rsp+D8h] [rbp-40h]
  bool v91; // [rsp+120h] [rbp+8h]
  __int64 v92; // [rsp+128h] [rbp+10h] BYREF
  __int64 v93; // [rsp+138h] [rbp+20h]
  __int64 v94; // [rsp+158h] [rbp+40h] BYREF
  va_list va; // [rsp+158h] [rbp+40h]
  __int64 *v96; // [rsp+160h] [rbp+48h]
  va_list va1; // [rsp+168h] [rbp+50h] BYREF

  va_start(va1, a7);
  va_start(va, a7);
  v94 = va_arg(va1, _QWORD);
  v96 = va_arg(va1, __int64 *);
  v93 = a4;
  v92 = a2;
  v8 = a2;
  v10 = v94;
  LOBYTE(v94) = 0;
  v11 = *(_DWORD *)(a1 + 428);
  v12 = (a5 & 0x10D0116) != 0 || (v11 & 6) != 0;
  v91 = v12;
  v76 = 0LL;
  v13 = v8 + 312;
  v79 = (_DWORD *)(v8 + 312);
  v14 = *(PERESOURCE **)(v8 + 312);
  v78 = v14;
  Status = 0;
  v77 = 0;
  v81 = 0LL;
  v86 = 0LL;
  v80 = *(_DWORD *)(a1 + 24);
  if ( v10 )
    v15 = *(_QWORD *)(v10 + 176);
  else
    v15 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL);
  v16 = *((_DWORD *)v14 + 34);
  if ( (v16 & 0x4000) != 0 && (v11 & 0x100000) == 0 )
  {
    if ( (v16 & 0x80000) != 0 )
      goto LABEL_185;
    do
    {
      TxfParkRequest(a1, &v14[3][12].SharedWaiters, 0LL);
LABEL_185:
      ;
    }
    while ( (*(_DWORD *)(v8 + 4) & 0x40000) != 0 );
  }
  if ( v10 )
  {
    v17 = *(_QWORD *)(a1 + 392);
    if ( !v17 || v12 && !*(_QWORD *)(v17 + 240) )
    {
      v18 = *(_QWORD *)v13;
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)v13 + 132LL), 4, 4) == 2
        || (v28 = *(void **)(v10 + 184)) == 0LL )
      {
        v8 = v92;
      }
      else
      {
        v8 = v92;
        v29 = *(_QWORD *)(v92 + 96);
        if ( (*(_DWORD *)(v29 + 4) & 0x2000000) == 0 )
        {
          if ( (*(_DWORD *)(v29 + 24) & 0x100000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x280B05u);
            NtfsRaiseStatusInternal(a1, -1073741637, v92 + 8, v92, 2624261LL);
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0190005, 0x280B09u);
          NtfsRaiseStatusInternal(a1, -1072103419, v92 + 8, v92, 2624265LL);
        }
        ObDereferenceObjectDeferDelete(v28);
        *(_QWORD *)(v10 + 184) = 0LL;
        v13 = (__int64)v79;
        v14 = v78;
        v12 = v91;
      }
      if ( *(_QWORD *)(v10 + 184) )
      {
        TxfReferenceTransactionForCreate(a1, v18, v12, v10);
        v13 = (__int64)v79;
        v14 = v78;
        v12 = v91;
      }
    }
  }
  v19 = *(_QWORD *)(a1 + 392);
  v83 = v19;
  if ( !v19 )
    goto LABEL_11;
  v30 = *(_DWORD *)(v8 + 8);
  v31 = v30 == 5 || *(_DWORD *)(*(_QWORD *)v13 + 88LL) == v30;
  if ( !v31 || v14 == v14[2][60].Address || !v12 || a6 )
  {
    if ( a3 )
    {
      if ( !*(_QWORD *)(a3 + 512) )
        TxfSetUpNtfsPtrs(a3, 0LL, 0LL);
    }
    else if ( !*(_QWORD *)(v8 + 320) )
    {
      *(_QWORD *)(v8 + 320) = TxfCreateTxfFcb(
                                *(_QWORD *)(v8 + 96),
                                (_DWORD)v14,
                                (int)v8 + 8,
                                *(_DWORD *)(v8 + 4) & 0x400,
                                0,
                                0);
    }
    v20 = *(_QWORD *)(v8 + 320);
    v76 = v20;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v20 + 136), 1u);
    LOBYTE(v94) = 1;
    if ( a6 && v19 != *(_QWORD *)(v20 + 24) )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v20 + 136));
      LOBYTE(v94) = 0;
LABEL_11:
      v20 = *(_QWORD *)(v8 + 320);
      v76 = v20;
      if ( !(_BYTE)v94 && v20 )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v20 + 136), 1u);
        LOBYTE(v94) = 1;
      }
      if ( !*(_BYTE *)v15 )
      {
        if ( v20
          && (*(_DWORD *)(v20 + 4) & 0x4200000) != 0
          && (a3 && *(_DWORD *)(a3 + 248) == 128 || (*(_DWORD *)(v8 + 176) & 0x10000000) == 0)
          && (v19 == *(_QWORD *)(v20 + 24) || !v19) )
        {
          v26 = *(_QWORD *)(*(_QWORD *)(v15 + 8) + 8LL);
          if ( (*(_DWORD *)(v26 + 24) & 0x2000000) != 0 )
          {
            *(_DWORD *)(v26 + 20) &= ~0x20u;
            v27 = a5 & 0xDF;
            a5 &= ~0x20u;
          }
          else
          {
            v27 = a5;
          }
          if ( (v27 & 0x20) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190044, 0x28108Eu);
            Status = -1072103356;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190044, 0x28108Eu);
            ExRaiseStatus(-1072103356);
          }
        }
        if ( !*(_BYTE *)v15 )
        {
          if ( a3 )
          {
            v21 = *(_QWORD *)(a3 + 512);
            if ( v21 )
            {
              if ( (*(_DWORD *)(v21 + 24) & 0x1000) != 0 )
              {
                if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v8 + 112)) )
                {
                  *(_DWORD *)(a1 + 4) |= 0x10000u;
                  NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625695LL);
                }
                if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL)) )
                {
                  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 320LL) + 136LL));
                  ExAcquireResourceExclusiveLite(
                    *(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 320LL) + 136LL),
                    1u);
                }
                LOBYTE(v94) = 0;
                TxfPublishCommittedChangesToDefaultReaderSection(a1, a3);
              }
            }
          }
        }
      }
      if ( !v19 )
      {
        if ( a3 )
        {
          v22 = *(_DWORD **)(a3 + 512);
          if ( v22 )
          {
            if ( v91 && !a6 && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
            {
              v82 = *(_DWORD **)(a3 + 512);
              v23 = (PVOID *)(v22 + 28);
              v24 = v22 + 16;
              if ( *((_QWORD *)v22 + 14) )
              {
                if ( (_BYTE)v94 )
                {
                  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)v24 + 136LL));
                  LOBYTE(v94) = 0;
                }
                if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v8 + 112)) )
                {
                  *(_DWORD *)(a1 + 428) |= 0x10000u;
                  NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625748LL);
                }
                if ( *(_QWORD *)(*(_QWORD *)(a3 + 280) + 16LL) )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(a3 + 204));
                  v81 = a3;
                  Status = NtfsFlushUserStream(a1, a3, 0LL, 0, 0);
                  NtfsNormalizeAndCleanupTransaction(a1, &Status);
                  if ( (*(_DWORD *)(a3 + 192) & 0x200) != 0 )
                  {
                    LOBYTE(v71) = 1;
                    NtfsWriteFileSizes(a1, a3, 0, v71, 1, 1);
                  }
                  NtfsPurgeCacheSection(a1, a3, 0LL, 0LL, 0);
                  NtfsDecrementScbCloseCount(a3);
                  v81 = 0LL;
                  v20 = v76;
                  v22 = v82;
                }
                LOBYTE(v25) = 1;
                NtfsDeleteInternalAttributeStream(a1, a3, v25, 0LL);
              }
              if ( !(_BYTE)v94 )
              {
                ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)v24 + 136LL), 1u);
                LOBYTE(v94) = 1;
              }
              if ( *v23 )
              {
                v72 = *(_DWORD **)(a3 + 280);
                if ( !v72[16] )
                {
                  if ( (v72[17] & 1) != 0 )
                    *(_WORD *)v72 = 0;
                  else
                    ExFreeToNPagedLookasideList(&NtfsScbNonpagedLookasideList, v72);
                }
                *(_QWORD *)(a3 + 280) = *(_QWORD *)*v23;
                ExFreeToPagedLookasideList(&TxfDefaultReaderSectionLookasideList, *v23);
                *v23 = 0LL;
              }
              v73 = *((_QWORD *)v22 + 7);
              if ( v73 )
              {
                _InterlockedOr((volatile signed __int32 *)(v73 + 8), 1u);
                v20 = v76;
              }
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)v24 + 136LL));
              LOBYTE(v94) = 0;
            }
          }
        }
      }
      goto LABEL_274;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v20 + 136));
    LOBYTE(v94) = 0;
    Status = NtfsUpgradeFileSecurity(a1, v8);
    if ( Status )
      goto LABEL_274;
    if ( v80 != *(_DWORD *)(a1 + 24) )
      NtfsCheckpointCurrentTransaction(a1);
    v20 = *(_QWORD *)(v8 + 320);
    v76 = v20;
    v78 = (PERESOURCE *)(v20 + 136);
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v20 + 136), 1u);
    LOBYTE(v94) = 1;
    if ( (v91 || (v66 = *(_QWORD *)(v20 + 24)) != 0 && v66 == v19) && (*(_DWORD *)(a1 + 428) & 2) == 0 )
    {
      ExReleaseResourceLite(*v78);
      LOBYTE(v94) = 0;
      TxfPrepareFileForTxfLogging(a1, *(_QWORD *)(a1 + 392), v8, v93, v10, 1, 0, v80 != 0);
    }
    else
    {
      ExReleaseResourceLite(*v78);
      LOBYTE(v94) = 0;
    }
    if ( v10
      && v91
      && v96
      && (*(_DWORD *)(v15 + 16) & 0x1000) != 0
      && v93
      && a3
      && (!*(_WORD *)(a3 + 256) || *(_DWORD *)(a3 + 248) != 128) )
    {
      Status = TxfPrepareFileForPotentialTxLinkDelete(a1, v93);
      if ( Status < 0 )
      {
        if ( NtfsStatusDebugFlags
          && ((Status - 294) & 0xFFFFFFFA) != 0
          && (unsigned int)Status < 0xFFFFFFED
          && Status != -1073741608
          && Status != -1073741802
          && Status != -1073741807
          && (unsigned int)(Status + 2147483643) > 1 )
        {
          NtfsStatusTraceAndDebugInternal(a1, Status, 0x280C9Bu);
        }
        ExRaiseStatus(Status);
      }
      *(_DWORD *)(v10 + 192) |= 1u;
    }
    ExAcquireResourceExclusiveLite(*v78, 1u);
    LOBYTE(v94) = 1;
    if ( v91 )
    {
      if ( *(_DWORD *)(v8 + 276) )
      {
        if ( v8 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 96) + 32LL) + 176LL) )
        {
          v67 = *(_QWORD *)(*(_QWORD *)(v20 + 40) + 96LL);
          if ( !v67 || v8 != *(_QWORD *)(v67 + 176) )
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2624706LL);
        }
      }
      v79 = (_DWORD *)(v20 + 4);
      v32 = *(_DWORD *)(v20 + 4);
      if ( (v32 & 1) != 0 )
      {
        if ( (a5 & 6) != 0 )
          *(_DWORD *)(v20 + 4) = v32 | 0x4000000;
        if ( (*(_DWORD *)(v8 + 4) & 0x1800000) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v19 + 16), 4u);
          v8 = v92;
          v20 = v76;
          v19 = v83;
        }
      }
      else
      {
        if ( !*(_BYTE *)v15 && (a3 && *(_DWORD *)(a3 + 248) == 128 || (*(_DWORD *)(v8 + 176) & 0x10000000) == 0) )
        {
          v43 = *(_QWORD *)(*(_QWORD *)(v15 + 8) + 8LL);
          if ( (*(_DWORD *)(v43 + 24) & 0x2000000) != 0 )
          {
            *(_DWORD *)(v43 + 20) &= ~0x20u;
            v44 = a5 & 0xDF;
            a5 &= ~0x20u;
          }
          else
          {
            v44 = a5;
          }
          if ( (v44 & 0x20) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190044, 0x280CE2u);
            Status = -1072103356;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190044, 0x280CE2u);
            ExRaiseStatus(-1072103356);
          }
        }
        v45 = 0LL;
        while ( 1 )
        {
          NextChildScb = NtfsGetNextChildScb(v8, v45, 0);
          v45 = (__int64)NextChildScb;
          v87 = NextChildScb;
          v90 = NextChildScb;
          if ( !NextChildScb )
            break;
          v50 = *((_DWORD *)NextChildScb + 62);
          if ( v50 == 128 && *(_WORD *)v45 == v48
            || v50 == 160
            && *(_WORD *)(v45 + 256) == 8
            && **(_QWORD **)(v45 + 264) == 0x30003300490024LL
            && (unsigned __int16)(*(_WORD *)v45 - v49) <= 1u )
          {
            if ( FsRtlCurrentOplock((POPLOCK)(v45 + 88)) )
            {
              v68 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0, 5, 0, 1);
              *(_DWORD *)(v68 + 16) |= 0x80000u;
              *(_QWORD *)(v68 + 40) = *(_QWORD *)(v8 + 8);
              *(_BYTE *)(v68 + 48) = 0;
              ExRaiseStatus(-1073741608);
            }
            v45 = (__int64)v87;
          }
        }
        v84 = (_DWORD *)TxfSearchAddTxfFcbCleanupList(a1, v20, 1, 0, v47);
        v87 = v84;
        v84[4] |= 0x800u;
        v51 = v79;
        *v79 |= 1u;
        v52 = *v51;
        *(_QWORD *)(v20 + 24) = v19;
        if ( (*(_DWORD *)(v8 + 4) & 0x1800000) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v19 + 16), 4u);
          v52 = *v51;
          v8 = v92;
          v20 = v76;
          v19 = v83;
        }
        if ( (a5 & 6) != 0 )
          *v51 = v52 | 0x4000000;
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v20 + 40) + 16LL) + 6256LL));
        ++*(_WORD *)(v20 + 16);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v20 + 40) + 16LL) + 6256LL));
        TxfTransAddTxfFcbToPendingList(v19, v20);
        if ( *(_QWORD *)(v8 + 288) )
          NtfsFreeFcbUsnRecord(a1, &v92);
        *v79 &= ~0x10000u;
        if ( (*(_DWORD *)(a1 + 428) & 2) == 0 )
        {
          v84[4] &= ~0x800u;
          *(_DWORD *)(*(_QWORD *)(v8 + 320) + 148LL) |= 0x400000u;
          if ( a7 )
          {
            if ( v93 )
            {
              v53 = *(_QWORD *)(v93 + 24);
              if ( v53 )
              {
                v54 = *(_QWORD *)(v93 + 192);
                if ( (*(_BYTE *)(v54 + 65) & 3) != 2 )
                {
                  *(_QWORD *)&DestinationString.Length = 0LL;
                  DestinationString.Buffer = 0LL;
                  v55 = *(unsigned __int16 *)(v53 + 640);
                  v56 = v55 + 2 * *(unsigned __int8 *)(v54 + 64);
                  LODWORD(v82) = v56;
                  v57 = v56;
                  if ( v55 > 2 )
                  {
                    v57 = v56 + 2;
                    LOWORD(v56) = v56 + 2;
                    LODWORD(v82) = v57;
                  }
                  if ( v57 > 0xFFFE )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 0xC0000106, 0x280D8Cu);
                    NtfsRaiseStatusInternal(a1, -1073741562, 0, 0, 2624908LL);
                  }
                  DestinationString.MaximumLength = v56;
                  DestinationString.Buffer = (PWCH)ExAllocatePoolWithTag(PoolType, v57, 0x30667854u);
                  if ( DestinationString.Buffer )
                  {
                    RtlCopyUnicodeString(&DestinationString, (PCUNICODE_STRING)(*(_QWORD *)(v93 + 24) + 640LL));
                    if ( *(_WORD *)(*(_QWORD *)(v93 + 24) + 640LL) > 2u )
                      RtlAppendUnicodeToString(&DestinationString, L"\\");
                    memmove(
                      (char *)DestinationString.Buffer + DestinationString.Length,
                      (const void *)(*(_QWORD *)(v93 + 192) + 66LL),
                      2LL * *(unsigned __int8 *)(*(_QWORD *)(v93 + 192) + 64LL));
                    DestinationString.Length += 2 * *(unsigned __int8 *)(*(_QWORD *)(v93 + 192) + 64LL);
                    ExFreePoolWithTag(DestinationString.Buffer, 0);
                  }
                }
              }
            }
          }
        }
      }
    }
    if ( (*(_DWORD *)(v20 + 4) & 1) != 0 && *(_QWORD *)(v20 + 24) == v19 && (*(_DWORD *)(a1 + 428) & 2) == 0 )
    {
      Status = TxfSavepointProcessing(a1, v19, v8, 0, 0LL, 0LL, 1, 1, 1);
      if ( Status )
        goto LABEL_274;
      if ( (*(_DWORD *)(v20 + 4) & 0x8000) == 0 )
        TxfLogFcbInfoRecord(a1, v19, v8, 1, 0, 0LL);
    }
    if ( (*(_DWORD *)(v20 + 4) & 8) == 0 )
    {
      v84 = ExAllocateFromPagedLookasideList(&TxfFcbInfoLookasideList);
      memset(v84, 0, 0x50uLL);
      v40 = v84;
      *((_OWORD *)v84 + 1) = *(_OWORD *)(v8 + 128);
      *((_OWORD *)v40 + 2) = *(_OWORD *)(v8 + 144);
      *((_OWORD *)v40 + 3) = *(_OWORD *)(v8 + 160);
      *((_QWORD *)v40 + 8) = *(_QWORD *)(v8 + 176);
      v40[18] = *(_DWORD *)(v8 + 272);
      v41 = (_QWORD *)(v20 + 88);
      v42 = *(_QWORD *)(v20 + 88);
      if ( *(_QWORD *)(v42 + 8) != v20 + 88 )
        __fastfail(3u);
      *(_QWORD *)v40 = v42;
      *((_QWORD *)v40 + 1) = v41;
      *(_QWORD *)(v42 + 8) = v40;
      *v41 = v40;
      *(_DWORD *)(v20 + 4) |= 8u;
      *((_WORD *)v40 + 39) |= 1u;
    }
    if ( a3 )
    {
      v84 = *(_DWORD **)(a3 + 512);
      v82 = v84;
      v33 = (_DWORD *)TxfCurrentWritableVersion((__int64)v84, 1, 1);
      v34 = v33;
      v79 = v33;
      v88 = v33;
      if ( v33 )
      {
        v77 = v33[2];
        v86 = v33;
      }
      if ( (*(_DWORD *)(a1 + 428) & 4) == 0
        && *(_DWORD *)(a3 + 248) == 128
        && (((v84[6] & 1) == 0) & !_bittest(&v77, 0xFu)) != 0 )
      {
        TxfFlushStreamForOpenProcessing(a1, a3, &v77, (__int64 *)va, &v81);
        *(_DWORD *)(*(_QWORD *)(a3 + 512) + 24LL) |= 0x80000000;
        v34 = v79;
      }
      if ( !v34 )
      {
        TxfCreateTxfVscb(a1, a3, 1LL, 0LL);
        v34 = (_DWORD *)TxfCurrentWritableVersion((__int64)v84, 1, 1);
        v79 = v34;
        v88 = v34;
        v86 = v34;
      }
      v35 = v34[2] | v77;
      v34[2] = v35;
      if ( (*(_DWORD *)(v20 + 4) & 1) != 0 && *(_QWORD *)(v20 + 24) == v19 )
      {
        if ( (v35 & 2) != 0 )
        {
          Status = TxfSavepointProcessing(a1, v19, v8, a3, v93, 0LL, (unsigned __int8)v94, 1, 1);
          if ( Status )
            goto LABEL_274;
          if ( *(_DWORD *)(a1 + 24) != v80 )
            NtfsCheckpointCurrentTransaction(a1);
        }
        else
        {
          v87 = (_DWORD *)TxfSearchAddTxfFcbCleanupList(a1, v20, 1, 0, 0);
          v58 = v79;
          _InterlockedIncrement(v79 + 1);
          _InterlockedOr(v58 + 2, 2u);
          v59 = v87;
          *((_QWORD *)v87 + 3) = v88;
          v59[4] |= 0x400u;
          v60 = v82;
          v61 = v82[6] | 0x20;
          v82[6] = v61;
          if ( (*(_DWORD *)(a1 + 428) & 4) != 0 || *(_DWORD *)(a3 + 248) != 128 || (v61 & 1) != 0 )
          {
            v8 = v92;
            v20 = v76;
            v19 = v83;
          }
          else
          {
            if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 176) + 112LL)) )
            {
              *(_DWORD *)(a1 + 428) |= 0x10000u;
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625265LL);
            }
            v62 = v83;
            if ( *(_QWORD *)(v83 + 320) != v83 + 320 )
            {
              _InterlockedOr(v58 + 2, 0x100u);
              v62 = v83;
            }
            if ( (v60[6] & 8) == 0 )
              TxfLogCurrentAttrSizesUndo(a1, v62, a3, 1);
            v63 = v78;
            ExReleaseResourceLite(*v78);
            LOBYTE(v94) = 0;
            LOBYTE(v64) = 1;
            NtfsDeleteInternalAttributeStream(a1, a3, v64, 0LL);
            ExAcquireResourceExclusiveLite(*v63, 1u);
            LOBYTE(v94) = 1;
            _InterlockedIncrement((volatile signed __int32 *)(a3 + 204));
            v81 = a3;
            v65 = v82;
            if ( !*((_QWORD *)v82 + 14)
              && (*(_DWORD *)(a3 + 200) && (unsigned int)(*(_DWORD *)(a3 + 204) - 1) > v82[8]
               || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 280) + 16LL), 0LL))
              && *(_DWORD *)(*(_QWORD *)(a3 + 280) + 64LL) )
            {
              v69 = ExAllocateFromPagedLookasideList(&TxfDefaultReaderSectionLookasideList);
              *((_QWORD *)v65 + 14) = v69;
              *v69 = *(_QWORD *)(a3 + 280);
              *(_QWORD *)(*((_QWORD *)v65 + 14) + 8LL) = a3;
              v70 = ExAllocateFromNPagedLookasideList(&NtfsScbNonpagedLookasideList);
              *(_QWORD *)(a3 + 280) = v70;
              memset(v70, 0, 0x48uLL);
              **(_WORD **)(a3 + 280) = 1799;
              *(_WORD *)(*(_QWORD *)(a3 + 280) + 2LL) = 72;
              *(_QWORD *)(*(_QWORD *)(a3 + 280) + 40LL) = *(_QWORD *)(a3 + 184);
              *(_DWORD *)(*(_QWORD *)(a3 + 280) + 68LL) = 0;
            }
            NtfsCheckpointCurrentTransaction(a1);
            NtfsDecrementScbCloseCount(a3);
            v81 = 0LL;
            v59[4] &= ~0x400u;
            v8 = v92;
            v20 = v76;
            v19 = v83;
          }
        }
      }
    }
    if ( !v96 )
      goto LABEL_11;
    v89 = 0LL;
    if ( !(_BYTE)v94 )
    {
      ExAcquireResourceExclusiveLite(*v78, 1u);
      LOBYTE(v94) = 1;
    }
    v36 = *(_WORD *)(v10 + 70);
    if ( v91 )
    {
      if ( v36 <= 0xFFFDu )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190025, 0x280FD5u);
        NtfsRaiseStatusInternal(a1, -1072103387, 0, 0, 2625493LL);
      }
      *(_WORD *)(v10 + 70) = -1;
      v36 = -1;
    }
    else if ( v36 == 0xFFFE )
    {
      if ( v19 == *(_QWORD *)(v20 + 24) )
      {
        *(_WORD *)(v10 + 70) = -1;
        v36 = -1;
      }
      else
      {
        *(_WORD *)(v10 + 70) = 0;
        v36 = 0;
      }
    }
    v37 = *(_QWORD *)(a3 + 512);
    v38 = *(_QWORD *)(v37 + 56);
    v89 = v38;
    if ( v36 != 0xFFFF )
    {
      while ( 1 )
      {
        if ( !v38 )
          goto LABEL_246;
        if ( *(_WORD *)(v38 + 304) <= v36 || (*(_DWORD *)(v38 + 8) & 1) != 0 )
          break;
        v38 = *(_QWORD *)(v38 + 32);
        v89 = v38;
      }
      if ( *(_WORD *)(v38 + 304) != v36 )
      {
LABEL_246:
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190022, 0x281013u);
        NtfsRaiseStatusInternal(a1, -1072103390, 0, 0, 2625555LL);
      }
      if ( !v36 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v38 + 16) + 24LL) & 1) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0190022, 0x28101Du);
          NtfsRaiseStatusInternal(a1, -1072103390, 0, 0, 2625565LL);
        }
        goto LABEL_103;
      }
      if ( (*(_DWORD *)(v38 + 8) & 0x2000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190023, 0x281026u);
        NtfsRaiseStatusInternal(a1, -1072103389, 0, 0, 2625574LL);
      }
    }
    if ( *(_QWORD *)(*(_QWORD *)(v37 + 64) + 24LL) != *(_QWORD *)(a1 + 392) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190024, 0x281031u);
      NtfsRaiseStatusInternal(a1, -1072103388, 0, 0, 2625585LL);
    }
LABEL_103:
    if ( !v10 )
      v36 = -1;
    TxfFo = TxfCreateTxfFo(a1, v36, v38, v91);
    *v96 = TxfFo;
    ExReleaseResourceLite(*v78);
    LOBYTE(v94) = 0;
    if ( v91 && a7 )
      *(_DWORD *)(a7 + 80) &= ~0x10u;
    goto LABEL_11;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC019003F, 0x280BD3u);
  Status = -1072103361;
  v20 = v76;
LABEL_274:
  if ( v81 )
    NtfsDecrementScbCloseCount(v81);
  if ( v86 )
  {
    TxfDereferenceTxfVscb(v86);
  }
  else if ( (_BYTE)v94 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v20 + 136));
  }
  return (unsigned int)Status;
}
