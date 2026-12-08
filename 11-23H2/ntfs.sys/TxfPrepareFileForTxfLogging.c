/*
 * XREFs of TxfPrepareFileForTxfLogging
 * Callers:
 *     NtfsCreateNewFile
 *     NtfsPreRequestProcessingExtend
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 *     TxfOpenFileProcessing
 *     TxfPrepareFileForPotentialTxLinkDelete
 * Callees:
 *     LfsFlushToLsnWithoutDiskCacheFlush
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireSharedFcb
 *     NtfsBuildNormalizedNameWithTxfIsolation
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCreateScb
 *     NtfsFindMatchingLcbPair
 *     NtfsGetNextChildScb
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWalkUpTree
 *     TxfAddTxfDataAttribute
 *     TxfAddTxfFcbToNoRenameList
 *     TxfAddTxfFileId
 *     TxfAllocateAndStoreNameForTxfLogging
 *     TxfBuildNameWalkUpFunction
 *     TxfClearTxfDataAttribute
 *     TxfCreateTxfFcb
 *     TxfGetImplicitTrans
 *     TxfPostTransactionRelatedWorkItem
 *     TxfReadTxfEpoch
 *     TxfSearchNoRenameList
 */

void __fastcall TxfPrepareFileForTxfLogging(
        __int64 a1,
        PERESOURCE a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5,
        char a6,
        char a7,
        char a8)
{
  PERESOURCE *TxfFcb; // rdi
  char v12; // r12
  char v13; // r14
  _DWORD *v14; // r15
  __int64 *v15; // rax
  _BOOL8 v16; // rcx
  char *v17; // r10
  __int64 v18; // rdi
  _QWORD *NextChildScb; // rax
  char *v20; // rdi
  unsigned int v21; // eax
  __int64 v22; // rcx
  char v23; // r12
  PVOID *v24; // r15
  __int16 *Scb; // rsi
  __int64 v26; // r14
  char *v27; // r13
  __int64 v28; // rdi
  __int64 v29; // r8
  GUID *v30; // rdx
  int v31; // edx
  _QWORD *MatchingLcbPair; // rax
  UNICODE_STRING *v33; // r10
  char v34; // al
  int v35; // edx
  __int64 v36; // rdx
  char v37; // al
  __int64 v38; // rdx
  __int64 *v39; // rdi
  __int64 v40; // rax
  __int64 v41; // rdx
  int v42; // r8d
  _BOOL8 v43; // rcx
  size_t v44; // [rsp+38h] [rbp-140h]
  char v45; // [rsp+50h] [rbp-128h]
  int v46; // [rsp+60h] [rbp-118h] BYREF
  __int64 v47; // [rsp+68h] [rbp-110h]
  unsigned int v48; // [rsp+70h] [rbp-108h]
  _QWORD *v49; // [rsp+78h] [rbp-100h]
  GUID *v50; // [rsp+80h] [rbp-F8h] BYREF
  __int128 v51; // [rsp+88h] [rbp-F0h] BYREF
  __int128 v52; // [rsp+98h] [rbp-E0h]
  PVOID P[2]; // [rsp+A8h] [rbp-D0h]
  __int64 v54; // [rsp+B8h] [rbp-C0h]
  char *v55; // [rsp+C0h] [rbp-B8h]
  __int64 *v56; // [rsp+C8h] [rbp-B0h]
  __int128 v57; // [rsp+D0h] [rbp-A8h] BYREF
  unsigned int *v58[19]; // [rsp+E0h] [rbp-98h] BYREF

  DWORD1(v51) = 0;
  TxfFcb = *(PERESOURCE **)(a3 + 328);
  v49 = 0LL;
  v50 = 0LL;
  v57 = 0LL;
  v48 = 0;
  v12 = 0;
  v45 = 0;
  v46 = 0;
  v13 = 0;
  memset(v58, 0, 0x58uLL);
  v14 = (_DWORD *)(a3 + 8);
  v15 = (__int64 *)(a3 + 320);
  v56 = (__int64 *)(a3 + 320);
  if ( TxfFcb )
  {
    v56 = (__int64 *)(a3 + 320);
  }
  else
  {
    TxfFcb = (PERESOURCE *)TxfCreateTxfFcb(
                             *(_QWORD *)(a3 + 96),
                             *v15,
                             (_QWORD *)(a3 + 8),
                             *(_WORD *)(a3 + 4) & 0x400,
                             0,
                             0);
    *(_QWORD *)(a3 + 328) = TxfFcb;
    v15 = (__int64 *)(a3 + 320);
  }
  if ( *v14 == 5 )
  {
    LODWORD(v16) = 1;
  }
  else
  {
    v16 = *(_DWORD *)(*v15 + 88) == *v14;
  }
  if ( v16 )
  {
    return;
  }
  v51 = 0LL;
  v52 = 0LL;
  P[0] = 0LL;
  v54 = 0LL;
  LODWORD(v51) = 2;
  P[1] = a2;
  ExAcquireResourceSharedLite(TxfFcb[17], 1u);
  if ( TxfFcb[19] && TxfFcb[3] == a2 )
  {
    if ( !a4 )
    {
      goto LABEL_11;
    }
    if ( *(_WORD *)(a3 + 190) != 1
      && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a4[3] + 176LL) + 104LL) + 64LL)) )
    {
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(a4[3] + 176LL), a4[3], 0);
      v13 = 1;
    }
    if ( *(_WORD *)(a3 + 190) == 1
      || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a4[3] + 176LL) + 104LL) + 64LL))
      && (v40 = *(_QWORD *)(a4[3] + 176LL), (v41 = *(_QWORD *)(v40 + 328)) != 0)
      && ((v42 = *(_DWORD *)(v40 + 8), v42 != 5)
        ? (v43 = *(_DWORD *)(*(_QWORD *)(v40 + 320) + 88LL) == v42)
        : (LODWORD(v43) = 1),
          v43 || *(PERESOURCE *)(v41 + 24) == a2 || TxfSearchNoRenameList((__int64)a2, v41)) )
    {
LABEL_11:
      if ( v13 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(a4[3] + 176LL), 0);
      }
      ExReleaseResourceLite(TxfFcb[17]);
      return;
    }
    if ( v13 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a4[3] + 176LL), 0);
    }
    a6 = 0;
    v12 = 1;
  }
  ExReleaseResourceLite(TxfFcb[17]);
  v17 = 0LL;
  if ( a8 )
  {
    *((_QWORD *)TxfPostTransactionRelatedWorkItem(a1, a6 != 0 ? 4096 : 2048, (__int64)a2, 0, 0) + 5) = *(_QWORD *)v14;
    if ( v12 )
    {
      *((_QWORD *)TxfPostTransactionRelatedWorkItem(a1, 2048, (__int64)a2, 0, 0) + 5) = *(_QWORD *)(*(_QWORD *)(a4[3] + 176LL)
                                                                                                  + 8LL);
    }
    ExRaiseStatus(STATUS_CANT_WAIT);
  }
  v18 = a3;
  v47 = a3;
  *((_QWORD *)&v52 + 1) = a3;
  if ( (*(_DWORD *)(a3 + 176) & 0x10000000) != 0 )
  {
    NextChildScb = v49;
    do
    {
      NextChildScb = NtfsGetNextChildScb(a3, (__int64)NextChildScb, 0);
      v49 = NextChildScb;
    }
    while ( NextChildScb && *((_DWORD *)NextChildScb + 62) != 160 );
  }
  if ( a4 )
  {
    v20 = (char *)a4[24];
    v55 = v20;
    if ( (v20[65] & 3) == 2 )
    {
      MatchingLcbPair = NtfsFindMatchingLcbPair(a4);
      if ( MatchingLcbPair )
      {
        v20 = (char *)MatchingLcbPair[24];
        v55 = v20;
      }
      else
      {
        v34 = NtfsLookupInFileRecord(
                (_LIST_ENTRY *)a1,
                a3,
                (int *)(a3 + 8),
                48LL,
                v33,
                v33,
                (BOOLEAN)v33,
                v33,
                (unsigned int)v33,
                (unsigned __int64)v58);
        while ( v34 )
        {
          v20 = (char *)v58[0] + *((unsigned __int16 *)v58[0] + 10);
          v55 = v20;
          if ( (v20[65] & 3) == 1 )
          {
            break;
          }
          if ( v58[5] )
          {
            LODWORD(v44) = 0;
            v34 = NtfsLookupExternalAttribute((_LIST_ENTRY *)a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, v44, v58);
          }
          else
          {
            v34 = NtfsLookupInFileRecord((_LIST_ENTRY *)a1, a3, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v58);
          }
        }
      }
    }
    v21 = TxfBuildNameWalkUpFunction((_LIST_ENTRY *)a1, a3, (__int64)v49, (__int64)v20, &v51);
    v18 = *(_QWORD *)(a4[3] + 176LL);
    v47 = v18;
    v17 = 0LL;
  }
  else
  {
    v21 = v48;
  }
  v22 = (unsigned int)v17;
  if ( !v12 )
  {
    v22 = v21;
  }
  if ( (_DWORD)v22 )
  {
    v23 = 0;
    goto LABEL_33;
  }
  if ( a4 )
  {
    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v18 + 104) + 64LL)) )
    {
      v35 = *(_DWORD *)(v18 + 8);
      v22 = v35 == 5 || *(_DWORD *)(*(_QWORD *)(v18 + 320) + 88LL) == v35;
      if ( ((_DWORD)v22
         || (v36 = *(_QWORD *)(v18 + 328)) != 0
         && (*(PERESOURCE *)(v36 + 24) == a2 || TxfSearchNoRenameList((__int64)a2, v36)))
        && (*(_DWORD *)(a3 + 4) & 0x40000) != 0 )
      {
        v45 = 1;
      }
      else
      {
        v37 = NtfsAcquireExclusiveFcb(a1, v18, 0LL, 2);
        v17 = 0LL;
        if ( v37 )
        {
          goto LABEL_30;
        }
        if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 96) + 2160LL)) )
        {
          *(_DWORD *)(a1 + 12) |= 0x100u;
          NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 2626633LL);
        }
        NtfsReleaseFcbEx(a1, *(_QWORD *)(a4[3] + 176LL), 0);
        if ( a5 )
        {
          *(_DWORD *)(a5 + 156) &= ~0x400u;
        }
        NtfsAcquireExclusiveFcb(a1, v18, 0LL, 0);
        NtfsAcquireSharedFcb(a1, v18, 0LL, 0);
      }
    }
    else
    {
      NtfsAcquireExclusiveFcb(a1, v18, 0LL, 0);
    }
    v17 = 0LL;
  }
LABEL_30:
  v23 = v45;
  if ( !v45 )
  {
    NtfsWalkUpTree(
      a1,
      v18,
      (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, _DWORD *))TxfBuildNameWalkUpFunction,
      &v51,
      1);
    v17 = 0LL;
    if ( a4 )
    {
      NtfsReleaseFcbEx(a1, v18, 0);
      v17 = 0LL;
    }
  }
LABEL_33:
  if ( v54 )
  {
    LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), v54, 0, 0LL);
    v17 = 0LL;
  }
  v24 = (PVOID *)P[0];
  if ( v23 )
  {
    Scb = (__int16 *)a4[3];
    v26 = *((_QWORD *)Scb + 22);
  }
  else
  {
    Scb = (__int16 *)*((_QWORD *)P[0] + 1);
    v26 = *((_QWORD *)P[0] + 2);
  }
  v27 = (char *)P[0];
  if ( !v23 )
  {
    P[0] = *(PVOID *)P[0];
    ExFreePoolWithTag(v24, 0);
    v24 = (PVOID *)P[0];
    v27 = (char *)P[0];
    v17 = 0LL;
  }
  v28 = (__int64)v17;
  v47 = (__int64)v17;
  while ( v27 )
  {
    v28 = *((_QWORD *)v27 + 2);
    v47 = v28;
    WORD1(v57) = *((_WORD *)v27 + 12);
    LOWORD(v57) = WORD1(v57);
    *((_QWORD *)&v57 + 1) = v27 + 26;
    if ( TxfReadTxfEpoch((_LIST_ENTRY *)a1, v28, &v46) && v46 != *(_DWORD *)(*(_QWORD *)(v28 + 320) + 584LL) )
    {
      TxfClearTxfDataAttribute((_LIST_ENTRY *)a1, v28);
      v38 = *(_QWORD *)(v28 + 320);
      if ( v38 != *(_QWORD *)(*(_QWORD *)(v38 + 16) + 6328LL) )
      {
        TxfAddTxfDataAttribute((_LIST_ENTRY *)a1, v38, v28, 0LL, *(_DWORD *)(v38 + 88) == *(_DWORD *)(v28 + 8), 0, 0LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
    }
    if ( (*(_DWORD *)(v28 + 4) & 0x40000) == 0 )
    {
      if ( v45 && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 96) + 2160LL)) )
      {
        *(_DWORD *)(a1 + 12) |= 0x100u;
        NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 2626853LL);
      }
      v30 = v50;
      if ( !v50 )
      {
        TxfGetImplicitTrans((_LIST_ENTRY *)a1, *v56, v29, &v50);
        v30 = v50;
        if ( !v50 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190005, 0x281539u);
          }
          NtfsRaiseStatusInternal(a1, 0xC0190005, 0LL, 0LL, 2626873LL);
        }
      }
      TxfAddTxfFileId((_LIST_ENTRY *)a1, (LONGLONG)v30, v28, (__int64)Scb, (unsigned __int16 *)&v57);
    }
    v31 = *(_DWORD *)(v28 + 8);
    v17 = 0LL;
    v22 = v31 == 5 || *(_DWORD *)(*(_QWORD *)(v28 + 320) + 88LL) == v31;
    if ( !(_DWORD)v22 && (v28 != *((_QWORD *)&v52 + 1) || a7) )
    {
      TxfAddTxfFcbToNoRenameList((__int64)a2, v28);
      v17 = 0LL;
    }
    if ( v28 == a3 )
    {
      if ( (*(_DWORD *)(v28 + 176) & 0x10000000) == 0 || v45 || Scb && Scb[320] )
      {
        break;
      }
      NtfsReleaseFcbEx(a1, v26, 0);
      v26 = (__int64)v24[2];
      v28 = 0LL;
      v47 = 0LL;
    }
    else
    {
      NtfsReleaseFcbEx(a1, v26, 0);
      v26 = (__int64)v24[2];
    }
    Scb = (__int16 *)*((_QWORD *)v27 + 1);
    P[0] = *v24;
    ExFreePoolWithTag(v24, 0);
    v24 = (PVOID *)P[0];
    v27 = (char *)P[0];
    v17 = 0LL;
  }
  if ( a6 != (_BYTE)v17 )
  {
    if ( !Scb )
    {
      Scb = NtfsCreateScb(a1, v26, 160, &NtfsFileNameIndex, (char)v17, (__int64)v17, v17);
      v17 = 0LL;
    }
    if ( Scb[320] == (_WORD)v17 )
    {
      NtfsBuildNormalizedNameWithTxfIsolation(
        a1,
        *((_QWORD *)Scb + 22),
        (__int64)Scb,
        0,
        (__int64)v17,
        (__int64)v17,
        (_OWORD *)Scb + 40);
      LOBYTE(v17) = 0;
    }
    TxfAllocateAndStoreNameForTxfLogging(
      (_LIST_ENTRY *)a1,
      (__int64)Scb,
      a3,
      (unsigned __int16 *)((unsigned __int64)&v57 & -(__int64)(v28 != 0)),
      (char)v17);
    LOBYTE(v17) = 0;
  }
  while ( 1 )
  {
    v39 = (__int64 *)P[0];
    if ( !P[0] )
    {
      break;
    }
    P[0] = *(PVOID *)P[0];
    NtfsReleaseFcbEx(a1, v39[2], 0);
    ExFreePoolWithTag(v39, 0);
    LOBYTE(v17) = 0;
  }
  if ( v26 && v45 == (_BYTE)v17 )
  {
    NtfsReleaseFcbEx(a1, v26, 0);
  }
  NtfsCleanupAttributeContext(v22, v58);
}
