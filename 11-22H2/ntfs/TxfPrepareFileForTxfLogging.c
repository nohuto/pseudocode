/*
 * XREFs of TxfPrepareFileForTxfLogging @ 0x1C018A880
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A4F0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsSetRenameInfo @ 0x1C00E93FC (NtfsSetRenameInfo.c)
 *     TxfOpenFileProcessing @ 0x1C010D920 (TxfOpenFileProcessing.c)
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 *     NtfsSetLinkInfo @ 0x1C015A684 (NtfsSetLinkInfo.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0188440 (TxfPrepareFileForPotentialTxLinkDelete.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsGetNextChildScb @ 0x1C000CE54 (NtfsGetNextChildScb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFindMatchingLcbPair @ 0x1C00291DC (NtfsFindMatchingLcbPair.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     TxfClearTxfDataAttribute @ 0x1C0065114 (TxfClearTxfDataAttribute.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00D5E84 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsWalkUpTree @ 0x1C00FFC70 (NtfsWalkUpTree.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C0102804 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     TxfCreateTxfFcb @ 0x1C0135054 (TxfCreateTxfFcb.c)
 *     NtfsCreateScb @ 0x1C01357A0 (NtfsCreateScb.c)
 *     TxfAddTxfFcbToNoRenameList @ 0x1C018A244 (TxfAddTxfFcbToNoRenameList.c)
 *     TxfAddTxfFileId @ 0x1C018B1F0 (TxfAddTxfFileId.c)
 *     TxfAddTxfDataAttribute @ 0x1C018C3B8 (TxfAddTxfDataAttribute.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C018CAA4 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C018D300 (TxfBuildNameWalkUpFunction.c)
 *     TxfSearchNoRenameList @ 0x1C018D584 (TxfSearchNoRenameList.c)
 *     TxfGetImplicitTrans @ 0x1C018D604 (TxfGetImplicitTrans.c)
 *     TxfReadTxfEpoch @ 0x1C01A6B34 (TxfReadTxfEpoch.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C028CC54 (TxfPostTransactionRelatedWorkItem.c)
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
  volatile signed __int32 **v15; // rax
  char *v17; // r10
  __int64 v18; // rdi
  _QWORD *NextChildScb; // rax
  __int64 v20; // rdi
  unsigned int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // r8
  char v24; // r12
  PVOID *v25; // r15
  __int16 *Scb; // rsi
  __int64 v27; // r14
  char *v28; // r13
  __int64 v29; // rdi
  __int64 v30; // r8
  int v31; // edx
  int v32; // edx
  _QWORD *MatchingLcbPair; // rax
  UNICODE_STRING *v34; // r10
  char v35; // al
  int v36; // edx
  __int64 v37; // rdx
  char v38; // al
  __int64 v39; // rdx
  __int64 *v40; // rdi
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // r8
  BOOL v44; // ecx
  size_t v45; // [rsp+38h] [rbp-140h]
  char v46; // [rsp+50h] [rbp-128h]
  int v47; // [rsp+60h] [rbp-118h] BYREF
  __int64 v48; // [rsp+68h] [rbp-110h]
  unsigned int v49; // [rsp+70h] [rbp-108h]
  _QWORD *v50; // [rsp+78h] [rbp-100h]
  __int64 v51; // [rsp+80h] [rbp-F8h] BYREF
  __int128 v52; // [rsp+88h] [rbp-F0h] BYREF
  __int128 v53; // [rsp+98h] [rbp-E0h]
  PVOID P[2]; // [rsp+A8h] [rbp-D0h]
  __int64 v55; // [rsp+B8h] [rbp-C0h]
  __int64 v56; // [rsp+C0h] [rbp-B8h]
  _QWORD *v57; // [rsp+C8h] [rbp-B0h]
  __int128 v58; // [rsp+D0h] [rbp-A8h] BYREF
  _QWORD v59[19]; // [rsp+E0h] [rbp-98h] BYREF

  DWORD1(v52) = 0;
  TxfFcb = *(PERESOURCE **)(a3 + 320);
  v50 = 0LL;
  v51 = 0LL;
  v58 = 0LL;
  v49 = 0;
  v12 = 0;
  v46 = 0;
  v47 = 0;
  v13 = 0;
  memset(v59, 0, 0x58uLL);
  v14 = (_DWORD *)(a3 + 8);
  v15 = (volatile signed __int32 **)(a3 + 312);
  v57 = (_QWORD *)(a3 + 312);
  if ( TxfFcb )
  {
    v57 = (_QWORD *)(a3 + 312);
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
    *(_QWORD *)(a3 + 320) = TxfFcb;
    v15 = (volatile signed __int32 **)(a3 + 312);
  }
  if ( *v14 == 5 || *((_DWORD *)*v15 + 22) == *v14 )
    return;
  v52 = 0LL;
  v53 = 0LL;
  P[0] = 0LL;
  v55 = 0LL;
  LODWORD(v52) = 2;
  P[1] = a2;
  ExAcquireResourceSharedLite(TxfFcb[17], 1u);
  if ( TxfFcb[19] && TxfFcb[3] == a2 )
  {
    if ( !a4 )
      goto LABEL_11;
    if ( *(_WORD *)(a3 + 190) != 1
      && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a4[3] + 176LL) + 104LL) + 64LL)) )
    {
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(a4[3] + 176LL), a4[3], 0);
      v13 = 1;
    }
    if ( *(_WORD *)(a3 + 190) == 1
      || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a4[3] + 176LL) + 104LL) + 64LL))
      && (v41 = *(_QWORD *)(a4[3] + 176LL), (v42 = *(_QWORD *)(v41 + 320)) != 0)
      && ((v43 = *(unsigned int *)(v41 + 8), (_DWORD)v43 != 5)
        ? (v44 = *(_DWORD *)(*(_QWORD *)(v41 + 312) + 88LL) == v43)
        : (v44 = 1),
          v44 || *(PERESOURCE *)(v42 + 24) == a2 || (unsigned __int8)TxfSearchNoRenameList(a2, v42, v43)) )
    {
LABEL_11:
      if ( v13 )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(a4[3] + 176LL), 0);
      ExReleaseResourceLite(TxfFcb[17]);
      return;
    }
    if ( v13 )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a4[3] + 176LL), 0);
    a6 = 0;
    v12 = 1;
  }
  ExReleaseResourceLite(TxfFcb[17]);
  v17 = 0LL;
  if ( a8 )
  {
    *(_QWORD *)(TxfPostTransactionRelatedWorkItem(a1, a6 != 0 ? 4096 : 2048, (_DWORD)a2, 0, 0) + 40) = *(_QWORD *)v14;
    if ( v12 )
      *(_QWORD *)(TxfPostTransactionRelatedWorkItem(a1, 2048, (_DWORD)a2, 0, 0) + 40) = *(_QWORD *)(*(_QWORD *)(a4[3] + 176LL)
                                                                                                  + 8LL);
    ExRaiseStatus(-1073741608);
  }
  v18 = a3;
  v48 = a3;
  *((_QWORD *)&v53 + 1) = a3;
  if ( (*(_DWORD *)(a3 + 176) & 0x10000000) != 0 )
  {
    NextChildScb = v50;
    do
    {
      NextChildScb = NtfsGetNextChildScb(a3, (__int64)NextChildScb, 0);
      v50 = NextChildScb;
    }
    while ( NextChildScb && *((_DWORD *)NextChildScb + 62) != 160 );
  }
  if ( a4 )
  {
    v20 = a4[24];
    v56 = v20;
    if ( (*(_BYTE *)(v20 + 65) & 3) == 2 )
    {
      MatchingLcbPair = NtfsFindMatchingLcbPair(a4);
      if ( MatchingLcbPair )
      {
        v20 = MatchingLcbPair[24];
        v56 = v20;
      }
      else
      {
        v35 = NtfsLookupInFileRecord(
                a1,
                a3,
                (_DWORD *)(a3 + 8),
                0x30u,
                v34,
                v34,
                (char)v34,
                v34,
                (int)v34,
                (unsigned __int64)v59);
        while ( v35 )
        {
          v20 = v59[0] + *(unsigned __int16 *)(v59[0] + 20LL);
          v56 = v20;
          if ( (*(_BYTE *)(v20 + 65) & 3) == 1 )
            break;
          if ( v59[5] )
          {
            LODWORD(v45) = 0;
            v35 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, v45, (__int64)v59);
          }
          else
          {
            v35 = NtfsLookupInFileRecord(a1, a3, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v59);
          }
        }
      }
    }
    v21 = TxfBuildNameWalkUpFunction(a1, a3, (_DWORD)v50, v20, (__int64)&v52);
    v18 = *(_QWORD *)(a4[3] + 176LL);
    v48 = v18;
    v17 = 0LL;
  }
  else
  {
    v21 = v49;
  }
  v22 = (unsigned int)v17;
  if ( !v12 )
    v22 = v21;
  if ( (_DWORD)v22 )
  {
    v24 = 0;
    goto LABEL_33;
  }
  if ( a4 )
  {
    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v18 + 104) + 64LL)) )
    {
      v36 = *(_DWORD *)(v18 + 8);
      v22 = v36 == 5 || *(_DWORD *)(*(_QWORD *)(v18 + 312) + 88LL) == v36;
      if ( ((_DWORD)v22
         || (v37 = *(_QWORD *)(v18 + 320)) != 0
         && (*(PERESOURCE *)(v37 + 24) == a2 || (unsigned __int8)TxfSearchNoRenameList(a2, v37, v23)))
        && (*(_DWORD *)(a3 + 4) & 0x40000) != 0 )
      {
        v46 = 1;
      }
      else
      {
        v38 = NtfsAcquireExclusiveFcb(a1, v18, 0LL, 2);
        v17 = 0LL;
        if ( v38 )
          goto LABEL_30;
        if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 96) + 2160LL)) )
        {
          *(_DWORD *)(a1 + 12) |= 0x100u;
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2626633LL);
        }
        NtfsReleaseFcbEx(a1, *(_QWORD *)(a4[3] + 176LL), 0);
        if ( a5 )
          *(_DWORD *)(a5 + 156) &= ~0x400u;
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
  v24 = v46;
  if ( !v46 )
  {
    NtfsWalkUpTree(
      a1,
      v18,
      (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, _DWORD *))TxfBuildNameWalkUpFunction,
      &v52,
      1);
    v17 = 0LL;
    if ( a4 )
    {
      NtfsReleaseFcbEx(a1, v18, 0);
      v17 = 0LL;
    }
  }
LABEL_33:
  if ( v55 )
  {
    LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), v55, 0, 0LL);
    v17 = 0LL;
  }
  v25 = (PVOID *)P[0];
  if ( v24 )
  {
    Scb = (__int16 *)a4[3];
    v27 = *((_QWORD *)Scb + 22);
  }
  else
  {
    Scb = (__int16 *)*((_QWORD *)P[0] + 1);
    v27 = *((_QWORD *)P[0] + 2);
  }
  v28 = (char *)P[0];
  if ( !v24 )
  {
    P[0] = *(PVOID *)P[0];
    ExFreePoolWithTag(v25, 0);
    v25 = (PVOID *)P[0];
    v28 = (char *)P[0];
    v17 = 0LL;
  }
  v29 = (__int64)v17;
  v48 = (__int64)v17;
  while ( v28 )
  {
    v29 = *((_QWORD *)v28 + 2);
    v48 = v29;
    WORD1(v58) = *((_WORD *)v28 + 12);
    LOWORD(v58) = WORD1(v58);
    *((_QWORD *)&v58 + 1) = v28 + 26;
    if ( (unsigned __int8)TxfReadTxfEpoch(a1, v29, &v47) && v47 != *(_DWORD *)(*(_QWORD *)(v29 + 312) + 584LL) )
    {
      TxfClearTxfDataAttribute(a1, v29);
      v39 = *(_QWORD *)(v29 + 312);
      if ( v39 != *(_QWORD *)(*(_QWORD *)(v39 + 16) + 6328LL) )
        TxfAddTxfDataAttribute(a1, v39, v29, 0, *(_DWORD *)(v39 + 88) == *(_DWORD *)(v29 + 8), 0, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
    }
    if ( (*(_DWORD *)(v29 + 4) & 0x40000) == 0 )
    {
      if ( v46 && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 96) + 2160LL)) )
      {
        *(_DWORD *)(a1 + 12) |= 0x100u;
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2626853LL);
      }
      v31 = v51;
      if ( !v51 )
      {
        TxfGetImplicitTrans(a1, *v57, v30, &v51);
        v31 = v51;
        if ( !v51 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0190005, 0x281539u);
          NtfsRaiseStatusInternal(a1, -1072103419, 0, 0, 2626873LL);
        }
      }
      TxfAddTxfFileId(a1, v31, v29, (_DWORD)Scb, (__int64)&v58);
    }
    v32 = *(_DWORD *)(v29 + 8);
    v17 = 0LL;
    v22 = v32 == 5 || *(_DWORD *)(*(_QWORD *)(v29 + 312) + 88LL) == v32;
    if ( !(_DWORD)v22 && (v29 != *((_QWORD *)&v53 + 1) || a7) )
    {
      TxfAddTxfFcbToNoRenameList((__int64)a2, v29);
      v17 = 0LL;
    }
    if ( v29 == a3 )
    {
      if ( (*(_DWORD *)(v29 + 176) & 0x10000000) == 0 || v46 || Scb && Scb[320] )
        break;
      NtfsReleaseFcbEx(a1, v27, 0);
      v27 = (__int64)v25[2];
      v29 = 0LL;
      v48 = 0LL;
    }
    else
    {
      NtfsReleaseFcbEx(a1, v27, 0);
      v27 = (__int64)v25[2];
    }
    Scb = (__int16 *)*((_QWORD *)v28 + 1);
    P[0] = *v25;
    ExFreePoolWithTag(v25, 0);
    v25 = (PVOID *)P[0];
    v28 = (char *)P[0];
    v17 = 0LL;
  }
  if ( a6 != (_BYTE)v17 )
  {
    if ( !Scb )
    {
      Scb = NtfsCreateScb(a1, v27, 160, &NtfsFileNameIndex, (char)v17, (__int64)v17, v17);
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
    TxfAllocateAndStoreNameForTxfLogging(a1, (_DWORD)Scb, a3, (unsigned __int64)&v58 & -(__int64)(v29 != 0), (char)v17);
    LOBYTE(v17) = 0;
  }
  while ( 1 )
  {
    v40 = (__int64 *)P[0];
    if ( !P[0] )
      break;
    P[0] = *(PVOID *)P[0];
    NtfsReleaseFcbEx(a1, v40[2], 0);
    ExFreePoolWithTag(v40, 0);
    LOBYTE(v17) = 0;
  }
  if ( v27 && v46 == (_BYTE)v17 )
    NtfsReleaseFcbEx(a1, v27, 0);
  NtfsCleanupAttributeContext(v22, v59);
}
