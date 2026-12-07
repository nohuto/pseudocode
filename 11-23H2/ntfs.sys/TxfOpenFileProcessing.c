/*
 * XREFs of TxfOpenFileProcessing
 * Callers:
 *     NtfsCreateNewFile
 *     NtfsOpenAttribute
 *     NtfsOpenAttributeInExistingFile
 *     NtfsOpenNewAttr
 *     NtfsOverwriteAttr
 *     NtfsRemoveDataAttributes
 *     NtfsRemoveSupersededTarget
 * Callees:
 *     memmove
 *     memset
 *     NtfsCheckpointCurrentTransaction
 *     NtfsDecrementScbCloseCount
 *     NtfsDeleteInternalAttributeStream
 *     NtfsFlushUserStream
 *     NtfsFreeFcbUsnRecord
 *     NtfsGetNextChildScb
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsPurgeCacheSection
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpgradeFileSecurity
 *     NtfsWriteFileSizes
 *     TxfCreateTxfFcb
 *     TxfCreateTxfFo
 *     TxfCreateTxfVscb
 *     TxfCurrentWritableVersion
 *     TxfDereferenceTxfVscb
 *     TxfFlushStreamForOpenProcessing
 *     TxfLogCurrentAttrSizesUndo
 *     TxfLogFcbInfoRecord
 *     TxfParkRequest
 *     TxfPrepareFileForPotentialTxLinkDelete
 *     TxfPrepareFileForTxfLogging
 *     TxfPublishCommittedChangesToDefaultReaderSection
 *     TxfReferenceTransactionForCreate
 *     TxfSavepointProcessing
 *     TxfSearchAddTxfFcbCleanupList
 *     TxfSetUpNtfsPtrs
 *     TxfTransAddTxfFcbToPendingList
 */

__int64 TxfOpenFileProcessing(__int64 a1, __int64 a2, __int64 a3, __int64 **a4, int a5, int a6, __int64 a7, ...)
{
  __int64 v8; // r15
  __int64 v10; // rdi
  int v11; // edx
  char v12; // r11
  __int64 *v13; // r9
  __int64 v14; // r10
  __int64 v15; // r12
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // rsi
  __int64 v19; // r14
  __int64 v20; // rsi
  __int64 v21; // rax
  _DWORD *v22; // rdi
  PVOID *v23; // r12
  _DWORD *v24; // r14
  __int64 v25; // rcx
  char v26; // al
  void *v27; // rcx
  __int64 v28; // rdx
  int v29; // ecx
  BOOL v30; // eax
  int v31; // eax
  __int64 v32; // rax
  __int64 v33; // rdx
  signed __int32 v34; // ecx
  unsigned __int16 v35; // r10
  __int64 v36; // r11
  __int64 v37; // r8
  _DWORD *TxfFo; // rax
  _DWORD *v39; // rcx
  _QWORD *v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  char v43; // al
  __int64 v44; // rdx
  _QWORD *NextChildScb; // rax
  char v46; // r8
  __int16 v47; // r10
  __int16 v48; // r11
  int v49; // eax
  int *v50; // rax
  int v51; // edx
  __int64 *v52; // rcx
  __int64 *v53; // rdx
  unsigned int v54; // ecx
  unsigned int v55; // edx
  unsigned int v56; // eax
  __int64 v57; // rsi
  _DWORD *v58; // r15
  _DWORD *v59; // r14
  int v60; // ecx
  LONGLONG v61; // rdx
  PERESOURCE *v62; // rsi
  _DWORD *v63; // rsi
  __int64 v64; // rax
  __int64 v65; // rcx
  _DWORD *v66; // rax
  _QWORD *v67; // rax
  PVOID v68; // rax
  _DWORD *v69; // rdx
  __int64 v70; // rax
  NTSTATUS Status; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v73; // [rsp+58h] [rbp-C0h]
  signed __int32 v74; // [rsp+60h] [rbp-B8h] BYREF
  PERESOURCE *v75; // [rsp+68h] [rbp-B0h]
  __int64 v76; // [rsp+70h] [rbp-A8h]
  int v77; // [rsp+78h] [rbp-A0h]
  _WORD *v78; // [rsp+80h] [rbp-98h] BYREF
  _DWORD *v79; // [rsp+88h] [rbp-90h]
  __int64 v80; // [rsp+90h] [rbp-88h]
  _DWORD *v81; // [rsp+98h] [rbp-80h]
  UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-78h] BYREF
  volatile signed __int32 *v83; // [rsp+B0h] [rbp-68h]
  _DWORD *v84; // [rsp+B8h] [rbp-60h]
  __int64 v85; // [rsp+C0h] [rbp-58h]
  __int64 v86; // [rsp+C8h] [rbp-50h]
  _QWORD *v87; // [rsp+D8h] [rbp-40h]
  unsigned __int8 v88; // [rsp+120h] [rbp+8h]
  __int64 v89; // [rsp+128h] [rbp+10h] BYREF
  __int64 **v90; // [rsp+138h] [rbp+20h]
  __int64 v91; // [rsp+158h] [rbp+40h] BYREF
  va_list va; // [rsp+158h] [rbp+40h]
  _QWORD *v93; // [rsp+160h] [rbp+48h]
  va_list va1; // [rsp+168h] [rbp+50h] BYREF

  va_start(va1, a7);
  va_start(va, a7);
  v91 = va_arg(va1, _QWORD);
  v93 = va_arg(va1, _QWORD *);
  v90 = a4;
  v89 = a2;
  v8 = a2;
  v10 = v91;
  LOBYTE(v91) = 0;
  v11 = *(_DWORD *)(a1 + 428);
  v12 = (a5 & 0x10D0116) != 0 || (v11 & 6) != 0;
  v88 = v12;
  v73 = 0LL;
  v13 = (__int64 *)(v8 + 320);
  v76 = v8 + 320;
  v14 = *(_QWORD *)(v8 + 320);
  v75 = (PERESOURCE *)v14;
  Status = 0;
  v74 = 0;
  v78 = 0LL;
  v83 = 0LL;
  v77 = *(_DWORD *)(a1 + 24);
  if ( v10 )
  {
    v15 = *(_QWORD *)(v10 + 176);
  }
  else
  {
    v15 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL);
  }
  v16 = *(unsigned int *)(v14 + 136);
  if ( (*(_DWORD *)(v14 + 136) & 0x4000) != 0
    && (v11 & 0x100000) == 0
    && ((v16 & 0x80000) == 0 || (*(_DWORD *)(v8 + 4) & 0x40000) != 0) )
  {
    TxfParkRequest(a1, *(_QWORD *)(v14 + 24) + 1280LL, 0LL);
  }
  if ( v10 )
  {
    v17 = *(_QWORD *)(a1 + 392);
    if ( !v17 || v12 && !*(_QWORD *)(v17 + 240) )
    {
      v18 = *v13;
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(*v13 + 132), 4, 4) == 2
        || (v27 = *(void **)(v10 + 184)) == 0LL )
      {
        v8 = v89;
      }
      else
      {
        v8 = v89;
        v28 = *(_QWORD *)(v89 + 96);
        if ( (*(_DWORD *)(v28 + 4) & 0x2000000) == 0 )
        {
          if ( (*(_DWORD *)(v28 + 24) & 0x100000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000BB, 0x280B05u);
            }
            NtfsRaiseStatusInternal(a1, 0xC00000BB, (__int64 *)(v89 + 8), v89, 2624261LL);
          }
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190005, 0x280B09u);
          }
          NtfsRaiseStatusInternal(a1, 0xC0190005, (__int64 *)(v89 + 8), v89, 2624265LL);
        }
        ObDereferenceObjectDeferDelete(v27);
        *(_QWORD *)(v10 + 184) = 0LL;
        v13 = (__int64 *)v76;
        v14 = (__int64)v75;
        v12 = v88;
      }
      if ( *(_QWORD *)(v10 + 184) )
      {
        TxfReferenceTransactionForCreate(a1, v18, v12, v10);
        v13 = (__int64 *)v76;
        v14 = (__int64)v75;
        v12 = v88;
      }
    }
  }
  v19 = *(_QWORD *)(a1 + 392);
  v80 = v19;
  if ( !v19 )
  {
    goto LABEL_11;
  }
  v16 = v8 + 8;
  v29 = *(_DWORD *)(v8 + 8);
  v30 = v29 == 5 || *(_DWORD *)(*v13 + 88) == v29;
  if ( !v30 || v14 == *(_QWORD *)(*(_QWORD *)(v14 + 16) + 6328LL) || !v12 || a6 )
  {
    if ( a3 )
    {
      if ( !*(_QWORD *)(a3 + 512) )
      {
        TxfSetUpNtfsPtrs(a3, 0LL, 0);
      }
    }
    else if ( !*(_QWORD *)(v8 + 328) )
    {
      *(_QWORD *)(v8 + 328) = TxfCreateTxfFcb(
                                *(_QWORD *)(v8 + 96),
                                v14,
                                (_QWORD *)v16,
                                *(_WORD *)(v8 + 4) & 0x400,
                                0,
                                0);
    }
    v20 = *(_QWORD *)(v8 + 328);
    v73 = v20;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v20 + 136), 1u);
    LOBYTE(v91) = 1;
    if ( a6 && v19 != *(_QWORD *)(v20 + 24) )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v20 + 136));
      LOBYTE(v91) = 0;
LABEL_11:
      v20 = *(_QWORD *)(v8 + 328);
      v73 = v20;
      if ( !(_BYTE)v91 && v20 )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v20 + 136), 1u);
        LOBYTE(v91) = 1;
      }
      if ( !*(_BYTE *)v15 )
      {
        if ( v20
          && (*(_DWORD *)(v20 + 4) & 0x4200000) != 0
          && (a3 && *(_DWORD *)(a3 + 248) == 128 || (*(_DWORD *)(v8 + 176) & 0x10000000) == 0)
          && (v19 == *(_QWORD *)(v20 + 24) || !v19) )
        {
          v25 = *(_QWORD *)(*(_QWORD *)(v15 + 8) + 8LL);
          if ( (*(_DWORD *)(v25 + 24) & 0x2000000) != 0 )
          {
            *(_DWORD *)(v25 + 20) &= ~0x20u;
            v26 = a5 & 0xDF;
            a5 &= ~0x20u;
          }
          else
          {
            v26 = a5;
          }
          if ( (v26 & 0x20) != 0 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190044, 0x28108Eu);
            }
            Status = STATUS_CANNOT_EXECUTE_FILE_IN_TRANSACTION;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190044, 0x28108Eu);
            }
            ExRaiseStatus(STATUS_CANNOT_EXECUTE_FILE_IN_TRANSACTION);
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
                  NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 2625695LL);
                }
                if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL)) )
                {
                  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 328LL) + 136LL));
                  ExAcquireResourceExclusiveLite(
                    *(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 328LL) + 136LL),
                    1u);
                }
                LOBYTE(v91) = 0;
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
            if ( v88 && !a6 && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
            {
              v79 = *(_DWORD **)(a3 + 512);
              v23 = (PVOID *)(v22 + 28);
              v24 = v22 + 16;
              if ( *((_QWORD *)v22 + 14) )
              {
                if ( (_BYTE)v91 )
                {
                  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)v24 + 136LL));
                  LOBYTE(v91) = 0;
                }
                if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v8 + 112)) )
                {
                  *(_DWORD *)(a1 + 428) |= 0x10000u;
                  NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 2625748LL);
                }
                if ( *(_QWORD *)(*(_QWORD *)(a3 + 280) + 16LL) )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(a3 + 204));
                  v78 = (_WORD *)a3;
                  Status = NtfsFlushUserStream(a1, a3, 0LL, 0, 0);
                  NtfsNormalizeAndCleanupTransaction(a1, &Status);
                  if ( (*(_DWORD *)(a3 + 192) & 0x200) != 0 )
                  {
                    NtfsWriteFileSizes(a1, a3, 0LL, 1, 1, 1);
                  }
                  NtfsPurgeCacheSection(a1, (__int64 *)a3, 0LL, 0, 0);
                  NtfsDecrementScbCloseCount((_WORD *)a3);
                  v78 = 0LL;
                  v20 = v73;
                  v22 = v79;
                }
                NtfsDeleteInternalAttributeStream(a1, a3, 1, 0);
              }
              if ( !(_BYTE)v91 )
              {
                ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)v24 + 136LL), 1u);
                LOBYTE(v91) = 1;
              }
              if ( *v23 )
              {
                v69 = *(_DWORD **)(a3 + 280);
                if ( !v69[16] )
                {
                  if ( (v69[17] & 1) != 0 )
                  {
                    *(_WORD *)v69 = 0;
                  }
                  else
                  {
                    ExFreeToNPagedLookasideList(&NtfsScbNonpagedLookasideList, v69);
                  }
                }
                *(_QWORD *)(a3 + 280) = *(_QWORD *)*v23;
                ExFreeToPagedLookasideList(&TxfDefaultReaderSectionLookasideList, *v23);
                *v23 = 0LL;
              }
              v70 = *((_QWORD *)v22 + 7);
              if ( v70 )
              {
                _InterlockedOr((volatile signed __int32 *)(v70 + 8), 1u);
                v20 = v73;
              }
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)v24 + 136LL));
              LOBYTE(v91) = 0;
            }
          }
        }
      }
      goto LABEL_274;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v20 + 136));
    LOBYTE(v91) = 0;
    Status = NtfsUpgradeFileSecurity(a1, v8);
    if ( Status )
    {
      goto LABEL_274;
    }
    if ( v77 != *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
    }
    v20 = *(_QWORD *)(v8 + 328);
    v73 = v20;
    v75 = (PERESOURCE *)(v20 + 136);
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v20 + 136), 1u);
    LOBYTE(v91) = 1;
    if ( (v88 || (v64 = *(_QWORD *)(v20 + 24)) != 0 && v64 == v19) && (*(_DWORD *)(a1 + 428) & 2) == 0 )
    {
      ExReleaseResourceLite(*v75);
      LOBYTE(v91) = 0;
      TxfPrepareFileForTxfLogging(a1, *(PERESOURCE *)(a1 + 392), v8, v90, v10, 1, 0, v77 != 0);
    }
    else
    {
      ExReleaseResourceLite(*v75);
      LOBYTE(v91) = 0;
    }
    if ( v10
      && v88
      && v93
      && (*(_DWORD *)(v15 + 16) & 0x1000) != 0
      && v90
      && a3
      && (!*(_WORD *)(a3 + 256) || *(_DWORD *)(a3 + 248) != 128) )
    {
      Status = TxfPrepareFileForPotentialTxLinkDelete(a1, v90);
      if ( Status < 0 )
      {
        if ( NtfsStatusDebugFlags
          && ((Status - 294) & 0xFFFFFFFA) != 0
          && (unsigned int)Status < 0xFFFFFFED
          && Status != STATUS_CANT_WAIT
          && Status != STATUS_MORE_PROCESSING_REQUIRED
          && Status != STATUS_END_OF_FILE
          && (unsigned int)(Status + 2147483643) > 1 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Status, 0x280C9Bu);
        }
        ExRaiseStatus(Status);
      }
      *(_DWORD *)(v10 + 192) |= 1u;
    }
    ExAcquireResourceExclusiveLite(*v75, 1u);
    LOBYTE(v91) = 1;
    if ( v88 )
    {
      if ( *(_DWORD *)(v8 + 284) )
      {
        if ( v8 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 96) + 32LL) + 176LL) )
        {
          v65 = *(_QWORD *)(*(_QWORD *)(v20 + 40) + 96LL);
          if ( !v65 || v8 != *(_QWORD *)(v65 + 176) )
          {
            NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 2624706LL);
          }
        }
      }
      v76 = v20 + 4;
      v31 = *(_DWORD *)(v20 + 4);
      if ( (v31 & 1) != 0 )
      {
        if ( (a5 & 6) != 0 )
        {
          *(_DWORD *)(v20 + 4) = v31 | 0x4000000;
        }
        if ( (*(_DWORD *)(v8 + 4) & 0x1800000) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v19 + 16), 4u);
          v8 = v89;
          v20 = v73;
          v19 = v80;
        }
      }
      else
      {
        if ( !*(_BYTE *)v15 && (a3 && *(_DWORD *)(a3 + 248) == 128 || (*(_DWORD *)(v8 + 176) & 0x10000000) == 0) )
        {
          v42 = *(_QWORD *)(*(_QWORD *)(v15 + 8) + 8LL);
          if ( (*(_DWORD *)(v42 + 24) & 0x2000000) != 0 )
          {
            *(_DWORD *)(v42 + 20) &= ~0x20u;
            v43 = a5 & 0xDF;
            a5 &= ~0x20u;
          }
          else
          {
            v43 = a5;
          }
          if ( (v43 & 0x20) != 0 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190044, 0x280CE2u);
            }
            Status = STATUS_CANNOT_EXECUTE_FILE_IN_TRANSACTION;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190044, 0x280CE2u);
            }
            ExRaiseStatus(STATUS_CANNOT_EXECUTE_FILE_IN_TRANSACTION);
          }
        }
        v44 = 0LL;
        while ( 1 )
        {
          NextChildScb = NtfsGetNextChildScb(v8, v44, 0);
          v44 = (__int64)NextChildScb;
          v84 = NextChildScb;
          v87 = NextChildScb;
          if ( !NextChildScb )
          {
            break;
          }
          v49 = *((_DWORD *)NextChildScb + 62);
          if ( v49 == 128 && *(_WORD *)v44 == v47
            || v49 == 160
            && *(_WORD *)(v44 + 256) == 8
            && **(_QWORD **)(v44 + 264) == 0x30003300490024LL
            && (unsigned __int16)(*(_WORD *)v44 - v48) <= 1u )
          {
            if ( FsRtlCurrentOplock((POPLOCK)(v44 + 88)) )
            {
              v66 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0LL, 5, 0, 1);
              v66[4] |= 0x80000u;
              *((_QWORD *)v66 + 5) = *(_QWORD *)(v8 + 8);
              *((_BYTE *)v66 + 48) = 0;
              ExRaiseStatus(STATUS_CANT_WAIT);
            }
            v44 = (__int64)v84;
          }
        }
        v81 = TxfSearchAddTxfFcbCleanupList(a1, v20, 1, 0, v46);
        v84 = v81;
        v81[4] |= 0x800u;
        v50 = (int *)v76;
        *(_DWORD *)v76 |= 1u;
        v51 = *v50;
        *(_QWORD *)(v20 + 24) = v19;
        if ( (*(_DWORD *)(v8 + 4) & 0x1800000) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v19 + 16), 4u);
          v51 = *v50;
          v8 = v89;
          v20 = v73;
          v19 = v80;
        }
        if ( (a5 & 6) != 0 )
        {
          *v50 = v51 | 0x4000000;
        }
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v20 + 40) + 16LL) + 6256LL));
        ++*(_WORD *)(v20 + 16);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v20 + 40) + 16LL) + 6256LL));
        TxfTransAddTxfFcbToPendingList(v19, v20);
        if ( *(_QWORD *)(v8 + 296) )
        {
          NtfsFreeFcbUsnRecord(a1, &v89);
        }
        *(_DWORD *)v76 &= ~0x10000u;
        if ( (*(_DWORD *)(a1 + 428) & 2) == 0 )
        {
          v81[4] &= ~0x800u;
          *(_DWORD *)(*(_QWORD *)(v8 + 328) + 148LL) |= 0x400000u;
          if ( a7 )
          {
            if ( v90 )
            {
              v52 = v90[3];
              if ( v52 )
              {
                v53 = v90[24];
                if ( (*((_BYTE *)v53 + 65) & 3) != 2 )
                {
                  *(_QWORD *)&DestinationString.Length = 0LL;
                  DestinationString.Buffer = 0LL;
                  v54 = *((unsigned __int16 *)v52 + 320);
                  v55 = v54 + 2 * *((unsigned __int8 *)v53 + 64);
                  LODWORD(v79) = v55;
                  v56 = v55;
                  if ( v54 > 2 )
                  {
                    v56 = v55 + 2;
                    LOWORD(v55) = v55 + 2;
                    LODWORD(v79) = v56;
                  }
                  if ( v56 > 0xFFFE )
                  {
                    if ( NtfsStatusDebugFlags )
                    {
                      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000106, 0x280D8Cu);
                    }
                    NtfsRaiseStatusInternal(a1, 0xC0000106, 0LL, 0LL, 2624908LL);
                  }
                  DestinationString.MaximumLength = v55;
                  DestinationString.Buffer = (PWCH)ExAllocatePoolWithTag(PoolType, v56, '0fxT');
                  if ( DestinationString.Buffer )
                  {
                    RtlCopyUnicodeString(&DestinationString, (PCUNICODE_STRING)v90[3] + 40);
                    if ( *((_WORD *)v90[3] + 320) > 2u )
                    {
                      RtlAppendUnicodeToString(&DestinationString, L"\\");
                    }
                    memmove(
                      (char *)DestinationString.Buffer + DestinationString.Length,
                      (char *)v90[24] + 66,
                      2LL * *((unsigned __int8 *)v90[24] + 64));
                    DestinationString.Length += 2 * *((unsigned __int8 *)v90[24] + 64);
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
      Status = TxfSavepointProcessing(a1, v19, v8, 0LL, 0LL, 0LL, 1, 1, 1);
      if ( Status )
      {
        goto LABEL_274;
      }
      if ( (*(_DWORD *)(v20 + 4) & 0x8000) == 0 )
      {
        TxfLogFcbInfoRecord(a1, v19, v8, 1, 0, 0LL);
      }
    }
    if ( (*(_DWORD *)(v20 + 4) & 8) == 0 )
    {
      v81 = ExAllocateFromPagedLookasideList(&TxfFcbInfoLookasideList);
      memset(v81, 0, 0x50uLL);
      v39 = v81;
      *((_OWORD *)v81 + 1) = *(_OWORD *)(v8 + 128);
      *((_OWORD *)v39 + 2) = *(_OWORD *)(v8 + 144);
      *((_OWORD *)v39 + 3) = *(_OWORD *)(v8 + 160);
      *((_QWORD *)v39 + 8) = *(_QWORD *)(v8 + 176);
      v39[18] = *(_DWORD *)(v8 + 280);
      v40 = (_QWORD *)(v20 + 88);
      v41 = *(_QWORD *)(v20 + 88);
      if ( *(_QWORD *)(v41 + 8) != v20 + 88 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v39 = v41;
      *((_QWORD *)v39 + 1) = v40;
      *(_QWORD *)(v41 + 8) = v39;
      *v40 = v39;
      *(_DWORD *)(v20 + 4) |= 8u;
      *((_WORD *)v39 + 39) |= 1u;
    }
    if ( a3 )
    {
      v81 = *(_DWORD **)(a3 + 512);
      v79 = v81;
      v32 = TxfCurrentWritableVersion((__int64)v81, 1, 1);
      v33 = v32;
      v76 = v32;
      v85 = v32;
      if ( v32 )
      {
        v74 = *(_DWORD *)(v32 + 8);
        v83 = (volatile signed __int32 *)v32;
      }
      if ( (*(_DWORD *)(a1 + 428) & 4) == 0
        && *(_DWORD *)(a3 + 248) == 128
        && (((v81[6] & 1) == 0) & !_bittest(&v74, 0xFu)) != 0 )
      {
        TxfFlushStreamForOpenProcessing(a1, a3, &v74, (__int64 *)va, (__int64 *)&v78);
        *(_DWORD *)(*(_QWORD *)(a3 + 512) + 24LL) |= 0x80000000;
        v33 = v76;
      }
      if ( !v33 )
      {
        TxfCreateTxfVscb(a1, a3, 1, 0);
        v33 = TxfCurrentWritableVersion((__int64)v81, 1, 1);
        v76 = v33;
        v85 = v33;
        v83 = (volatile signed __int32 *)v33;
      }
      v34 = *(_DWORD *)(v33 + 8) | v74;
      *(_DWORD *)(v33 + 8) = v34;
      if ( (*(_DWORD *)(v20 + 4) & 1) != 0 && *(_QWORD *)(v20 + 24) == v19 )
      {
        if ( (v34 & 2) != 0 )
        {
          Status = TxfSavepointProcessing(a1, v19, v8, a3, (__int64)v90, 0LL, (unsigned __int8)v91, 1, 1);
          if ( Status )
          {
            goto LABEL_274;
          }
          if ( *(_DWORD *)(a1 + 24) != v77 )
          {
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
        else
        {
          v84 = TxfSearchAddTxfFcbCleanupList(a1, v20, 1, 0, 0);
          v57 = v76;
          _InterlockedIncrement((volatile signed __int32 *)(v76 + 4));
          _InterlockedOr((volatile signed __int32 *)(v57 + 8), 2u);
          v58 = v84;
          *((_QWORD *)v84 + 3) = v85;
          v58[4] |= 0x400u;
          v59 = v79;
          v60 = v79[6] | 0x20;
          v79[6] = v60;
          if ( (*(_DWORD *)(a1 + 428) & 4) != 0 || *(_DWORD *)(a3 + 248) != 128 || (v60 & 1) != 0 )
          {
            v8 = v89;
            v20 = v73;
            v19 = v80;
          }
          else
          {
            if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 176) + 112LL)) )
            {
              *(_DWORD *)(a1 + 428) |= 0x10000u;
              NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 2625265LL);
            }
            v61 = v80;
            if ( *(_QWORD *)(v80 + 320) != v80 + 320 )
            {
              _InterlockedOr((volatile signed __int32 *)(v57 + 8), 0x100u);
              v61 = v80;
            }
            if ( (v59[6] & 8) == 0 )
            {
              TxfLogCurrentAttrSizesUndo(a1, v61, a3, 1);
            }
            v62 = v75;
            ExReleaseResourceLite(*v75);
            LOBYTE(v91) = 0;
            NtfsDeleteInternalAttributeStream(a1, a3, 1, 0);
            ExAcquireResourceExclusiveLite(*v62, 1u);
            LOBYTE(v91) = 1;
            _InterlockedIncrement((volatile signed __int32 *)(a3 + 204));
            v78 = (_WORD *)a3;
            v63 = v79;
            if ( !*((_QWORD *)v79 + 14)
              && (*(_DWORD *)(a3 + 200) && (unsigned int)(*(_DWORD *)(a3 + 204) - 1) > v79[8]
               || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 280) + 16LL), 0LL))
              && *(_DWORD *)(*(_QWORD *)(a3 + 280) + 64LL) )
            {
              v67 = ExAllocateFromPagedLookasideList(&TxfDefaultReaderSectionLookasideList);
              *((_QWORD *)v63 + 14) = v67;
              *v67 = *(_QWORD *)(a3 + 280);
              *(_QWORD *)(*((_QWORD *)v63 + 14) + 8LL) = a3;
              v68 = ExAllocateFromNPagedLookasideList(&NtfsScbNonpagedLookasideList);
              *(_QWORD *)(a3 + 280) = v68;
              memset(v68, 0, 0x48uLL);
              **(_WORD **)(a3 + 280) = 1799;
              *(_WORD *)(*(_QWORD *)(a3 + 280) + 2LL) = 72;
              *(_QWORD *)(*(_QWORD *)(a3 + 280) + 40LL) = *(_QWORD *)(a3 + 184);
              *(_DWORD *)(*(_QWORD *)(a3 + 280) + 68LL) = 0;
            }
            NtfsCheckpointCurrentTransaction(a1);
            NtfsDecrementScbCloseCount((_WORD *)a3);
            v78 = 0LL;
            v58[4] &= ~0x400u;
            v8 = v89;
            v20 = v73;
            v19 = v80;
          }
        }
      }
    }
    if ( !v93 )
    {
      goto LABEL_11;
    }
    v86 = 0LL;
    if ( !(_BYTE)v91 )
    {
      ExAcquireResourceExclusiveLite(*v75, 1u);
      LOBYTE(v91) = 1;
    }
    v35 = *(_WORD *)(v10 + 70);
    if ( v88 )
    {
      if ( v35 <= 0xFFFDu )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190025, 0x280FD5u);
        }
        NtfsRaiseStatusInternal(a1, 0xC0190025, 0LL, 0LL, 2625493LL);
      }
      *(_WORD *)(v10 + 70) = -1;
      v35 = -1;
    }
    else if ( v35 == 0xFFFE )
    {
      if ( v19 == *(_QWORD *)(v20 + 24) )
      {
        *(_WORD *)(v10 + 70) = -1;
        v35 = -1;
      }
      else
      {
        *(_WORD *)(v10 + 70) = 0;
        v35 = 0;
      }
    }
    v36 = *(_QWORD *)(a3 + 512);
    v37 = *(_QWORD *)(v36 + 56);
    v86 = v37;
    if ( v35 != 0xFFFF )
    {
      while ( 1 )
      {
        if ( !v37 )
        {
          goto LABEL_246;
        }
        if ( *(_WORD *)(v37 + 304) <= v35 || (*(_DWORD *)(v37 + 8) & 1) != 0 )
        {
          break;
        }
        v37 = *(_QWORD *)(v37 + 32);
        v86 = v37;
      }
      if ( *(_WORD *)(v37 + 304) != v35 )
      {
LABEL_246:
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190022, 0x281013u);
        }
        NtfsRaiseStatusInternal(a1, 0xC0190022, 0LL, 0LL, 2625555LL);
      }
      if ( !v35 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v37 + 16) + 24LL) & 1) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190022, 0x28101Du);
          }
          NtfsRaiseStatusInternal(a1, 0xC0190022, 0LL, 0LL, 2625565LL);
        }
        goto LABEL_103;
      }
      if ( (*(_DWORD *)(v37 + 8) & 0x2000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190023, 0x281026u);
        }
        NtfsRaiseStatusInternal(a1, 0xC0190023, 0LL, 0LL, 2625574LL);
      }
    }
    if ( *(_QWORD *)(*(_QWORD *)(v36 + 64) + 24LL) != *(_QWORD *)(a1 + 392) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190024, 0x281031u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0190024, 0LL, 0LL, 2625585LL);
    }
LABEL_103:
    if ( !v10 )
    {
      v35 = -1;
    }
    TxfFo = TxfCreateTxfFo(a1, v35, v37, v88);
    *v93 = TxfFo;
    ExReleaseResourceLite(*v75);
    LOBYTE(v91) = 0;
    if ( v88 && a7 )
    {
      *(_DWORD *)(a7 + 80) &= ~0x10u;
    }
    goto LABEL_11;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC019003F, 0x280BD3u);
  }
  Status = STATUS_TRANSACTIONAL_OPEN_NOT_ALLOWED;
  v20 = v73;
LABEL_274:
  if ( v78 )
  {
    NtfsDecrementScbCloseCount(v78);
  }
  if ( v83 )
  {
    TxfDereferenceTxfVscb(v83, 0, v16, v91);
  }
  else if ( (_BYTE)v91 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v20 + 136));
  }
  return (unsigned int)Status;
}
