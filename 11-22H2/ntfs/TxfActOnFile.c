/*
 * XREFs of TxfActOnFile @ 0x1C017E9EC
 * Callers:
 *     NtfsCheckScbForLinkRemoval @ 0x1C00E2448 (NtfsCheckScbForLinkRemoval.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C017E938 (TxfActOnAllStreamsForTransaction.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C01B4094 (TxfActOnAllDirtyFilesInRm.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A4F0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseSharedResources @ 0x1C0016EF8 (NtfsReleaseSharedResources.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     TxfCompleteRequest @ 0x1C002D9FC (TxfCompleteRequest.c)
 *     TxfReleaseTxfFcbCheckDelete @ 0x1C002DA6C (TxfReleaseTxfFcbCheckDelete.c)
 *     TxfCurrentWritableVersion @ 0x1C00301EC (TxfCurrentWritableVersion.c)
 *     TxfActOnFileExceptionFilter @ 0x1C0066BA8 (TxfActOnFileExceptionFilter.c)
 *     NtfsFlushUserStream @ 0x1C00D4D20 (NtfsFlushUserStream.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00D7290 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00FCEE0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 *     NtfsDecrementScbCloseCount @ 0x1C0132F24 (NtfsDecrementScbCloseCount.c)
 *     NtfsCreateScb @ 0x1C01357A0 (NtfsCreateScb.c)
 *     TxfDereferenceTxfScb @ 0x1C017FCE0 (TxfDereferenceTxfScb.c)
 *     TxfDeleteTxfRmcb @ 0x1C01893C4 (TxfDeleteTxfRmcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0189EFC (NtfsCheckpointForLogFileFull.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01A6DB0 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsFixupQuota @ 0x1C01DF446 (NtfsFixupQuota.c)
 *     TxfFloatNonpagedScb @ 0x1C02840E4 (TxfFloatNonpagedScb.c)
 */

__int64 __fastcall TxfActOnFile(
        __int64 a1,
        PERESOURCE *a2,
        int a3,
        int a4,
        unsigned int a5,
        CLFS_LSN *plsn1,
        __int64 a7)
{
  PERESOURCE *v7; // r12
  __int64 v9; // rbx
  int v10; // r13d
  BOOLEAN v11; // r14
  _QWORD *v12; // rax
  __int64 v13; // r9
  __int64 v14; // r14
  __int16 *Scb; // rax
  char v16; // r14
  char v17; // r12
  char v18; // cl
  PERESOURCE *v19; // r13
  __int16 *v20; // rbx
  __int64 v21; // r12
  __int64 v22; // rbx
  void *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned int v26; // eax
  unsigned int jj; // ecx
  __int64 v28; // rcx
  unsigned int kk; // eax
  CLFS_LSN *v30; // r14
  int v31; // r8d
  __int64 v32; // r14
  _LIST_ENTRY *v33; // rax
  PERESOURCE v34; // rdx
  BOOLEAN v35; // r12
  __int64 v36; // r14
  BOOLEAN v37; // r12
  unsigned int i; // eax
  __int64 v39; // rcx
  __int64 v40; // rcx
  unsigned int j; // ecx
  __int64 v42; // rcx
  unsigned int k; // eax
  unsigned int m; // ecx
  __int64 v45; // rcx
  unsigned int n; // eax
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // rbx
  __int64 v52; // rdx
  int v53; // ecx
  unsigned __int64 v54; // rax
  __int64 v55; // r8
  int v56; // r8d
  unsigned int v57; // edx
  _QWORD *v58; // rax
  PVOID *v59; // rbx
  __int64 v60; // rdx
  _QWORD *v61; // rcx
  unsigned int v62; // edx
  unsigned int v63; // eax
  PERESOURCE ii; // rcx
  _QWORD *v65; // rcx
  int v66; // ebx
  int Timeout; // [rsp+20h] [rbp-128h]
  char v69; // [rsp+71h] [rbp-D7h]
  char v70; // [rsp+72h] [rbp-D6h]
  char v71; // [rsp+73h] [rbp-D5h]
  BOOLEAN v72; // [rsp+74h] [rbp-D4h]
  char v73; // [rsp+75h] [rbp-D3h]
  NTSTATUS Status; // [rsp+78h] [rbp-D0h]
  char v75; // [rsp+7Eh] [rbp-CAh]
  __int64 v76; // [rsp+88h] [rbp-C0h]
  __int64 v77; // [rsp+90h] [rbp-B8h]
  __int64 v78; // [rsp+A8h] [rbp-A0h]
  __int64 v79; // [rsp+D0h] [rbp-78h]
  __int16 *v80; // [rsp+D8h] [rbp-70h]
  _QWORD *v81; // [rsp+E0h] [rbp-68h]
  __int128 Buffer; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v84; // [rsp+100h] [rbp-48h]
  PERESOURCE *v85; // [rsp+158h] [rbp+10h] BYREF
  int v86; // [rsp+160h] [rbp+18h]
  int v87; // [rsp+168h] [rbp+20h]

  v87 = a4;
  v86 = a3;
  v85 = a2;
  v7 = a2;
  Buffer = 0LL;
  v9 = 0LL;
  v76 = 0LL;
  v78 = 0LL;
  v70 = 0;
  v10 = 0;
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  do
  {
    if ( v10 == -1073741432 )
    {
      NtfsCheckpointForLogFileFull(a1);
LABEL_100:
      if ( a1 )
        NtfsPreRequestProcessingExtend(a1, v10);
      goto LABEL_4;
    }
    if ( v10 == -1073741608 )
      goto LABEL_100;
LABEL_4:
    v11 = 0;
    v73 = 0;
    v10 = 0;
    Status = 0;
    v69 = 0;
    v71 = 1;
    *(_QWORD *)&Buffer = v7[1];
    ExAcquirePushLockExclusiveEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
    v12 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(a1 + 96) + 1344LL), &Buffer);
    v81 = v12;
    if ( v12 )
    {
      v9 = v12[1];
      v76 = v9;
      if ( (v86 & 0x8000) == 0 )
      {
        if ( !v86 && !v87 && a5 == 4 )
        {
          if ( *(PERESOURCE **)(v9 + 320) == v7 )
          {
            ExAcquireResourceExclusiveLite(v7[17], 1u);
            *((_DWORD *)v7 + 1) &= ~0x4000u;
            ExReleaseResourceLite(v7[17]);
          }
LABEL_106:
          ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
          goto LABEL_246;
        }
LABEL_7:
        if ( v69 )
        {
          v7 = v85;
          goto LABEL_9;
        }
        v35 = 1;
        if ( v11 )
          NtfsPurgeFileRecordCache(a1);
        if ( !*(_QWORD *)(v9 + 112) )
          goto LABEL_91;
        v35 = NtfsAcquirePagingResourceExclusive(0LL, v9, v11);
        v72 = v35;
        if ( !v35 )
          goto LABEL_91;
        v36 = 0LL;
        v37 = 0;
        if ( *(_WORD *)v9 == 1794 )
        {
          v36 = v9;
        }
        else if ( *(_QWORD *)(v9 + 16) )
        {
          v36 = *(_QWORD *)(v9 + 176);
        }
        while ( 1 )
        {
          if ( (*(_DWORD *)(v36 + 16) & 0x200) == 0
            || a1
            && (_bittest((const signed __int32 *)(a1 + 16), 0x1Eu)
             || _bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 16LL), 0x1Eu))
            || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v36 + 96) + 2160LL)) )
          {
            if ( v37 )
            {
              for ( i = 0; i < 2; ++i )
              {
                v39 = *(_QWORD *)(a1 + 8LL * i + 40);
                if ( !v39 || v39 == v9 )
                {
                  *(_QWORD *)(a1 + 8LL * i + 40) = v9;
                  break;
                }
              }
LABEL_88:
              v40 = v9;
              if ( *(_WORD *)v9 != 1794 )
                v40 = *(_QWORD *)(v9 + 176);
              ExReleaseResourceLite(*(PERESOURCE *)(v40 + 112));
              v11 = v73;
              v35 = v72;
LABEL_91:
              if ( v35 && NtfsAcquireExclusiveFcb(a1, v9, 0LL, v11 != 0 ? 5 : 3) )
              {
                *(_DWORD *)(v9 + 4) |= 0x80000000;
                if ( v11 )
                {
                  ExAcquirePushLockExclusiveEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
                  _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
                  v70 = 0;
                  v10 = 0;
                  v9 = v76;
                  v11 = v73;
                }
                v69 = 1;
              }
              else
              {
                for ( j = 0; j < 2; ++j )
                {
                  if ( *(_QWORD *)(a1 + 8LL * j + 40) == v9 )
                  {
                    v42 = v9;
                    if ( *(_WORD *)v9 != 1794 )
                      v42 = *(_QWORD *)(v9 + 176);
                    ExReleaseResourceLite(*(PERESOURCE *)(v42 + 112));
                    if ( a1 )
                    {
                      for ( k = 0; k < 2; ++k )
                      {
                        if ( *(_QWORD *)(a1 + 8LL * k + 40) == v9 )
                          *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
                      }
                    }
                    break;
                  }
                }
                _InterlockedAdd((volatile signed __int32 *)(v9 + 28), 1u);
                v70 = 1;
                v11 = 1;
                v73 = 1;
                ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
                v10 = 0;
                v9 = v76;
              }
              goto LABEL_7;
            }
          }
          else
          {
            if ( v37 )
              ExReleaseResourceLite(*(PERESOURCE *)(v36 + 112));
            KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v36 + 96) + 10752LL), Executive, 0, 0, 0LL);
          }
          v37 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v36 + 112), 1u);
          if ( !v37 )
            goto LABEL_88;
        }
      }
LABEL_9:
      if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
      {
        if ( v69 )
        {
          for ( m = 0; m < 2; ++m )
          {
            if ( *(_QWORD *)(a1 + 8LL * m + 40) == v9 )
            {
              v45 = v9;
              if ( *(_WORD *)v9 != 1794 )
                v45 = *(_QWORD *)(v9 + 176);
              ExReleaseResourceLite(*(PERESOURCE *)(v45 + 112));
              if ( a1 )
              {
                for ( n = 0; n < 2; ++n )
                {
                  if ( *(_QWORD *)(a1 + 8LL * n + 40) == v9 )
                    *(_QWORD *)(a1 + 8LL * n + 40) = 0LL;
                }
              }
              break;
            }
          }
          NtfsReleaseFcbEx(a1, v9, 0);
        }
        v81 = 0LL;
      }
    }
    if ( !v81 )
    {
      v24 = a5;
      if ( (a5 & 1) != 0 )
        *((_DWORD *)v7 + 1) |= 0x80u;
      if ( (v24 & 2) != 0 )
      {
        v63 = *((_DWORD *)v7 + 1) | 0x4000;
        goto LABEL_238;
      }
      if ( (v24 & 4) != 0 )
      {
        v63 = *((_DWORD *)v7 + 1) & 0xFFFFBFFF;
LABEL_238:
        *((_DWORD *)v7 + 1) = v63;
      }
      for ( ii = v7[4]; ii; ii = *(PERESOURCE *)&ii->NumberOfSharedWaiters )
        *(_DWORD *)&ii->ActiveCount &= 0xFFFFF3FF;
      goto LABEL_53;
    }
    ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
    _InterlockedAdd((volatile signed __int32 *)(v9 + 24), 1u);
    v9 = v76;
    v78 = v76;
    if ( (*(_DWORD *)(v76 + 4) & 8) == 0 )
    {
      NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v76, 0LL, 0LL);
      if ( (*(_DWORD *)(*(_QWORD *)(v76 + 96) + 4504LL) & 0x10) != 0 )
        NtfsFixupQuota(a1);
      if ( *(_DWORD *)(a1 + 24) )
      {
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseSharedResources(a1);
      }
    }
    v7 = v85;
    ExAcquireResourceExclusiveLite(v85[17], 1u);
    v14 = (__int64)v7[4];
    v79 = v14;
    if ( v14 )
      ++*(_DWORD *)(v14 + 28);
    v10 = 0;
    while ( v14 )
    {
      if ( *(_DWORD *)(v14 + 4) != 128 )
        goto LABEL_43;
      Scb = NtfsCreateScb(a1, v9, 128, (const UNICODE_STRING *)(v14 + 8), 1, v14, 0LL);
      v77 = (__int64)Scb;
      v80 = Scb;
      if ( !Scb || *((_DWORD *)Scb + 62) != 128 )
      {
        *(_DWORD *)(v14 + 24) &= 0xFFFFF3FF;
        goto LABEL_43;
      }
      v16 = 0;
      v75 = 0;
      v17 = 0;
      _InterlockedAdd((volatile signed __int32 *)Scb + 51, 1u);
      v18 = v87;
      v19 = v85;
      if ( (v87 & 1) != 0 && *((_WORD *)v85 + 72) )
        goto LABEL_153;
      if ( (v87 & 2) != 0 && (Scb[2] & 0x20) != 0 )
      {
        v47 = *((_QWORD *)Scb + 64);
        if ( v47 && (*(_DWORD *)(v47 + 24) & 0x800) != 0 )
          goto LABEL_153;
        Scb = v80;
      }
      if ( (v87 & 8) != 0 )
      {
        v20 = (__int16 *)(v77 + 280);
        if ( !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v77 + 280) + 16LL), 0LL) )
          goto LABEL_153;
        v18 = v87;
      }
      else
      {
        v20 = Scb + 140;
      }
      if ( (v18 & 4) != 0 && !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)v20 + 16LL), 0LL) )
      {
LABEL_153:
        v16 = 1;
        v75 = 1;
      }
      if ( (v86 & 1) != 0
        || (v86 & 0x20) != 0 && v16
        || (v86 & 4) != 0 && (*((_DWORD *)v19 + 1) & 0x2000) != 0
        || (v86 & 8) != 0
        && (*(_BYTE *)(v77 + 4) & 0x20) != 0
        && (v48 = *(_QWORD *)(v77 + 512)) != 0
        && (*(_DWORD *)(v48 + 24) & 0x800) != 0
        || (v86 & 2) != 0 && (*(_DWORD *)(*(_QWORD *)(v77 + 512) + 24LL) & 0x400) != 0 && v16
        || (v86 & 0x10) != 0
        && (*(_BYTE *)(v77 + 4) & 0x20) != 0
        && (v49 = *(_QWORD *)(v77 + 512)) != 0
        && (*(_DWORD *)(v49 + 24) & 0x800) != 0
        && !v16 )
      {
        v17 = 1;
      }
      if ( !v17 && (v86 & 0x40) != 0 )
      {
        v14 = v79;
        v50 = TxfCurrentWritableVersion(v79, 1, 0);
        v51 = v50;
        if ( v50 && (!RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v50 + 152)) || *(_QWORD *)(v51 + 288)) )
          v17 = 1;
      }
      else
      {
        v14 = v79;
      }
      if ( v17 )
      {
        *(_DWORD *)(v77 + 496) |= 0x40000000u;
        v22 = v77 + 512;
        *(_DWORD *)(*(_QWORD *)(v77 + 512) + 24LL) |= 0x20000000u;
        ExReleaseResourceLite(v19[17]);
        v10 = NtfsFlushUserStream(a1, v77, 0LL, 0, 0);
        Status = v10;
        *(_DWORD *)(v77 + 496) &= ~0x40000000u;
        v21 = a1 + 136;
        v52 = *(_QWORD *)(a1 + 136);
        v53 = *(_DWORD *)(v52 + 20);
        if ( v53 == -1072037841
          || v53 == -1072037845
          || v53 == -1073741202
          || v53 == -1073741432
          || v53 == -1073741435
          || v53 == -1073741496
          || (v54 = (unsigned int)(v53 + 1073741670), (unsigned int)v54 <= 0x3E)
          && (v55 = 0x4000004000000289LL, _bittest64(&v55, v54))
          || v53 == -1073741697
          || (unsigned int)(v53 + 1073741811) <= 0x15 && (v56 = 2098243, _bittest(&v56, v53 + 1073741811))
          || v53 == -2147483626 )
        {
          if ( (*(_DWORD *)(v52 + 428) & 0x20) == 0 )
            goto LABEL_218;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFE2, 0x341173u);
          *(_DWORD *)(*(_QWORD *)v21 + 20LL) = -30;
          *(_DWORD *)(*(_QWORD *)v21 + 428LL) &= ~0x20u;
          v58 = *(_QWORD **)(a1 + 432);
          v59 = (PVOID *)(v58 - 7);
          v60 = *v58;
          v61 = (_QWORD *)v58[1];
          if ( *(_QWORD **)(*v58 + 8LL) == v58 && (_QWORD *)*v61 == v58 )
          {
            *v61 = v60;
            *(_QWORD *)(v60 + 8) = v61;
            _InterlockedDecrement((volatile signed __int32 *)v59[4] + 12);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v59[4] + 16, 0xFFFFFFFF) == 1 )
              TxfDeleteTxfRmcb(v59[4]);
            ExFreeToPagedLookasideList(&TxfFcbCleanupLookasideList, v59);
LABEL_218:
            v62 = *(_DWORD *)(*(_QWORD *)v21 + 20LL);
            if ( NtfsStatusDebugFlags
              && v62 != 294
              && v62
              && v62 - 298 > 1
              && v62 < 0xFFFFFFED
              && v62 != -1073741608
              && v62 != -1073741802
              && v62 != -1073741807
              && v62 + 2147483643 > 1
              && v62 != 259 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v62, 0x341192u);
            }
            ExRaiseStatus(*(_DWORD *)(*(_QWORD *)v21 + 20LL));
          }
LABEL_245:
          __fastfail(3u);
        }
        if ( v10 < 0 )
        {
          ++*((_DWORD *)TxfData + 3);
          if ( v10 == -1073741740 )
          {
            v57 = *(_DWORD *)(*(_QWORD *)v21 + 20LL);
            if ( NtfsStatusDebugFlags )
            {
              if ( v57 != 294
                && v57
                && v57 - 298 > 1
                && v57 < 0xFFFFFFED
                && v57 != -1073741608
                && v57 != -1073741802
                && v57 != -1073741807
                && v57 + 2147483643 > 1
                && v57 != 259 )
              {
                NtfsStatusTraceAndDebugInternal(0LL, v57, 0x3411EAu);
              }
            }
          }
          if ( NtfsStatusDebugFlags
            && (unsigned int)v10 < 0xFFFFFFED
            && v10 != -1073741802
            && v10 != -1073741807
            && (unsigned int)(v10 + 2147483643) > 1
            && v10 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v10, 0x3411EDu);
          }
          ExRaiseStatus(v10);
        }
        ExAcquireResourceExclusiveLite(v85[17], 1u);
        *(_DWORD *)(*(_QWORD *)v22 + 24LL) |= 0x40000000u;
        if ( MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v77 + 280) + 16LL), 0LL) )
          *(_DWORD *)(*(_QWORD *)v22 + 24LL) &= ~0x800u;
        *(_DWORD *)(*(_QWORD *)v22 + 24LL) &= ~0x400u;
        ExReleaseResourceLite(v85[17]);
        NtfsWriteFileSizes(a1, v77, 0LL, 1, 1, 1);
        if ( *(_DWORD *)(a1 + 24) )
          NtfsCheckpointCurrentTransaction(a1);
        NtfsPurgeFileRecordCache(a1);
        ExAcquireResourceExclusiveLite(v85[17], 1u);
      }
      else
      {
        v71 = 0;
        v21 = a1 + 136;
        v22 = (__int64)(v80 + 256);
        v10 = Status;
      }
      *(_DWORD *)(*(_QWORD *)v21 + 20LL) = 0;
      if ( v75 )
      {
        TxfFloatNonpagedScb(a1, v77);
        *(_DWORD *)(*(_QWORD *)v22 + 24LL) &= ~0x800u;
      }
      NtfsDecrementScbCloseCount((_WORD *)v77);
      v9 = v76;
      v7 = v85;
LABEL_43:
      v23 = (void *)v14;
      v84 = v14;
      v14 = *(_QWORD *)(v14 + 72);
      v79 = v14;
      if ( v14 )
        ++*(_DWORD *)(v14 + 28);
      TxfDereferenceTxfScb(v23);
      ExAcquireResourceExclusiveLite(v7[17], 1u);
    }
    ExReleaseResourceLite(v7[17]);
    if ( v71 )
    {
      v30 = plsn1;
      if ( plsn1 )
      {
        if ( ClfsLsnGreater(plsn1, (const CLFS_LSN *)(v9 + 248)) )
        {
          TxfUpdateTxfDataAttributeMembers(a1, v9, v31, v13, Timeout, 0, 0, 0LL, (__int64)v30, 0LL, 0LL, 0LL, 0LL);
          NtfsCheckpointCurrentTransaction(a1);
        }
      }
    }
    v24 = a5;
    if ( (a5 & 1) != 0 && v71 )
      *(_DWORD *)(*(_QWORD *)(v9 + 320) + 4LL) |= 0x80u;
    if ( (v24 & 2) != 0 )
    {
      v25 = *(_QWORD *)(v9 + 320);
      v26 = *(_DWORD *)(v25 + 4) | 0x4000;
      goto LABEL_52;
    }
    if ( (v24 & 4) != 0 )
    {
      v25 = *(_QWORD *)(v9 + 320);
      v26 = *(_DWORD *)(v25 + 4) & 0xFFFFBFFF;
LABEL_52:
      *(_DWORD *)(v25 + 4) = v26;
    }
LABEL_53:
    if ( v71 )
    {
      v32 = a7;
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a7 + 24) + 856LL), Executive, 0, 0, 0LL);
      ExAcquireResourceExclusiveLite(v7[17], 1u);
      v33 = (_LIST_ENTRY *)(v7 + 13);
      v34 = v7[13];
      if ( v34 != (PERESOURCE)(v7 + 13) )
      {
        v65 = v7[14];
        if ( v34->SystemResourcesList.Blink != v33 || (_LIST_ENTRY *)*v65 != v33 )
          goto LABEL_245;
        *v65 = v34;
        v34->SystemResourcesList.Blink = (_LIST_ENTRY *)v65;
        v7[14] = (PERESOURCE)(v7 + 13);
        v33->Flink = v33;
        v7[15] = (PERESOURCE)CLFS_LSN_INVALID_EXT.ullOffset;
      }
      TxfReleaseTxfFcbCheckDelete((PVOID *)&v85);
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v32 + 24) + 856LL), 0);
    }
    if ( !v81 )
      goto LABEL_106;
    if ( v69 )
    {
      for ( jj = 0; jj < 2; ++jj )
      {
        if ( *(_QWORD *)(a1 + 8LL * jj + 40) == v9 )
        {
          v28 = v9;
          if ( *(_WORD *)v9 != 1794 )
            v28 = *(_QWORD *)(v9 + 176);
          ExReleaseResourceLite(*(PERESOURCE *)(v28 + 112));
          if ( a1 )
          {
            for ( kk = 0; kk < 2; ++kk )
            {
              if ( *(_QWORD *)(a1 + 8LL * kk + 40) == v9 )
                *(_QWORD *)(a1 + 8LL * kk + 40) = 0LL;
            }
          }
          break;
        }
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 24));
    v78 = 0LL;
    v9 = v76;
    *(_DWORD *)(v76 + 4) &= ~0x80000000;
    if ( v69 )
    {
      NtfsReleaseFcbEx(a1, v76, 0);
      v69 = 0;
    }
    v10 = Status;
LABEL_246:
    if ( v78 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 24));
      v78 = 0LL;
      v10 = Status;
      v9 = v76;
    }
    if ( v70 )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      v70 = 0;
      v10 = Status;
      v9 = v76;
    }
    if ( v69 )
      *(_DWORD *)(v9 + 4) &= ~0x80000000;
    v7 = v85;
  }
  while ( v10 == -1073741432 || v10 == -1073741608 );
  if ( v10 >= 0 )
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = v10;
  v66 = *(_DWORD *)(a1 + 12);
  *(_DWORD *)(a1 + 12) = v66 | 0x10000;
  LOBYTE(v24) = v10 >= 0;
  TxfCompleteRequest((_QWORD *)a1, v24, 0LL, v13);
  *(_DWORD *)(a1 + 12) &= v66 | 0xFFFEFFFF;
  return (unsigned int)v10;
}
