/*
 * XREFs of TxfPrepareFileForTxfLogging @ 0x1C016AEB4
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A290 (NtfsPreRequestProcessingExtend.c)
 *     TxfOpenFileProcessing @ 0x1C00DEE90 (TxfOpenFileProcessing.c)
 *     NtfsCreateNewFile @ 0x1C00E0570 (NtfsCreateNewFile.c)
 *     NtfsSetRenameInfo @ 0x1C01019D0 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C01080E8 (NtfsSetLinkInfo.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C018699C (TxfPrepareFileForPotentialTxLinkDelete.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsGetNextChildScb @ 0x1C000D808 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsFindMatchingLcbPair @ 0x1C002870C (NtfsFindMatchingLcbPair.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     TxfClearTxfDataAttribute @ 0x1C0061D9C (TxfClearTxfDataAttribute.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00CC12C (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsWalkUpTree @ 0x1C00F23C0 (NtfsWalkUpTree.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C01166F0 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     TxfCreateTxfFcb @ 0x1C0128BD0 (TxfCreateTxfFcb.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     TxfAddTxfFileId @ 0x1C016B7DC (TxfAddTxfFileId.c)
 *     TxfAddTxfDataAttribute @ 0x1C016B990 (TxfAddTxfDataAttribute.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C016D218 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C016D860 (TxfBuildNameWalkUpFunction.c)
 *     TxfSearchNoRenameList @ 0x1C016DAD8 (TxfSearchNoRenameList.c)
 *     TxfGetImplicitTrans @ 0x1C016DB58 (TxfGetImplicitTrans.c)
 *     TxfAddTxfFcbToNoRenameList @ 0x1C0185CA8 (TxfAddTxfFcbToNoRenameList.c)
 *     TxfReadTxfEpoch @ 0x1C01912D4 (TxfReadTxfEpoch.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C027F61C (TxfPostTransactionRelatedWorkItem.c)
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
  char v12; // r15
  char v13; // si
  int v14; // eax
  char *v15; // r10
  __int64 v16; // rdi
  __int64 v17; // rsi
  _QWORD *NextChildScb; // rax
  __int64 v19; // rdi
  int v20; // eax
  int v21; // ecx
  __int64 v22; // r8
  char v23; // si
  PVOID *v24; // rdi
  PVOID v25; // r12
  __int16 *Scb; // r14
  __int64 v27; // r15
  __int64 v28; // rcx
  __int64 v29; // rsi
  __int64 v30; // r8
  int v31; // edx
  _QWORD *MatchingLcbPair; // rax
  UNICODE_STRING *v33; // r10
  char v34; // al
  int v35; // ecx
  __int64 v36; // rdx
  char v37; // al
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // rax
  __int64 v41; // rdx
  int v42; // ecx
  size_t Size; // [rsp+38h] [rbp-130h]
  size_t v44; // [rsp+40h] [rbp-128h]
  size_t v45; // [rsp+40h] [rbp-128h]
  char v46; // [rsp+50h] [rbp-118h]
  __int64 v47; // [rsp+70h] [rbp-F8h] BYREF
  __int128 v48; // [rsp+78h] [rbp-F0h] BYREF
  __int128 v49; // [rsp+88h] [rbp-E0h]
  PVOID P[2]; // [rsp+98h] [rbp-D0h]
  __int64 v51; // [rsp+A8h] [rbp-C0h]
  __int64 v52; // [rsp+B0h] [rbp-B8h]
  __int64 v53; // [rsp+B8h] [rbp-B0h]
  __int128 v54; // [rsp+C0h] [rbp-A8h] BYREF
  __int64 v55[19]; // [rsp+D0h] [rbp-98h] BYREF
  int v57; // [rsp+180h] [rbp+18h] BYREF

  DWORD1(v48) = 0;
  TxfFcb = *(PERESOURCE **)(a3 + 320);
  v52 = 0LL;
  v47 = 0LL;
  v54 = 0LL;
  v12 = 0;
  v46 = 0;
  v57 = 0;
  v13 = 0;
  memset(v55, 0, 0x58uLL);
  if ( !TxfFcb )
  {
    TxfFcb = (PERESOURCE *)TxfCreateTxfFcb(
                             *(_QWORD *)(a3 + 96),
                             *(volatile signed __int32 **)(a3 + 312),
                             (_QWORD *)(a3 + 8),
                             *(_WORD *)(a3 + 4) & 0x400,
                             0,
                             0);
    *(_QWORD *)(a3 + 320) = TxfFcb;
  }
  v14 = *(_DWORD *)(a3 + 8);
  if ( v14 != 5 && *(_DWORD *)(*(_QWORD *)(a3 + 312) + 88LL) != v14 )
  {
    v48 = 0LL;
    v49 = 0LL;
    P[0] = 0LL;
    v51 = 0LL;
    LODWORD(v48) = 2;
    P[1] = a2;
    ExAcquireResourceSharedLite(TxfFcb[17], 1u);
    if ( TxfFcb[19] && TxfFcb[3] == a2 )
    {
      if ( a4
        && *(_WORD *)(a3 + 190) != 1
        && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a4[3] + 176LL) + 104LL) + 64LL)) )
      {
        NtfsAcquireSharedFcb(a1, *(_QWORD *)(a4[3] + 176LL), a4[3], 0);
        v13 = 1;
      }
      if ( !a4
        || *(_WORD *)(a3 + 190) == 1
        || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a4[3] + 176LL) + 104LL) + 64LL))
        && (v40 = *(_QWORD *)(a4[3] + 176LL), (v41 = *(_QWORD *)(v40 + 320)) != 0)
        && ((v42 = *(_DWORD *)(v40 + 8), v42 == 5)
         || *(_DWORD *)(*(_QWORD *)(v40 + 312) + 88LL) == v42
         || *(PERESOURCE *)(v41 + 24) == a2
         || (unsigned __int8)TxfSearchNoRenameList(a2, v41, v39)) )
      {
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
    v15 = 0LL;
    if ( a8 )
    {
      *(_QWORD *)(TxfPostTransactionRelatedWorkItem(a1, a6 != 0 ? 4096 : 2048, (_DWORD)a2, 0, 0) + 40) = *(_QWORD *)(a3 + 8);
      if ( v12 )
        *(_QWORD *)(TxfPostTransactionRelatedWorkItem(a1, 2048, (_DWORD)a2, 0, 0) + 40) = *(_QWORD *)(*(_QWORD *)(a4[3] + 176LL) + 8LL);
      ExRaiseStatus(-1073741608);
    }
    v16 = a3;
    *((_QWORD *)&v49 + 1) = a3;
    v17 = v52;
    if ( (*(_DWORD *)(a3 + 176) & 0x10000000) != 0 )
    {
      do
      {
        NextChildScb = NtfsGetNextChildScb(a3, v17, 0);
        v17 = (__int64)NextChildScb;
      }
      while ( NextChildScb && *((_DWORD *)NextChildScb + 62) != 160 );
    }
    if ( a4 )
    {
      v19 = a4[24];
      v53 = v19;
      if ( (*(_BYTE *)(v19 + 65) & 3) == 2 )
      {
        MatchingLcbPair = NtfsFindMatchingLcbPair(a4);
        if ( MatchingLcbPair )
        {
          v19 = MatchingLcbPair[24];
          v53 = v19;
        }
        else
        {
          LODWORD(v44) = (_DWORD)v33;
          v34 = NtfsLookupInFileRecord(
                  a1,
                  a3,
                  (_DWORD *)(a3 + 8),
                  48,
                  v33,
                  (__int64)v33,
                  (char)v33,
                  v33,
                  v44,
                  (__int64)v55);
          while ( v34 )
          {
            v19 = v55[0] + *(unsigned __int16 *)(v55[0] + 20);
            v53 = v19;
            if ( (*(_BYTE *)(v19 + 65) & 3) == 1 )
              break;
            if ( v55[5] )
            {
              LODWORD(Size) = 0;
              v34 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v55);
            }
            else
            {
              LODWORD(v45) = 0;
              v34 = NtfsLookupInFileRecord(a1, a3, 0LL, 48, 0LL, 0LL, 0, 0LL, v45, (__int64)v55);
            }
          }
        }
      }
      v20 = TxfBuildNameWalkUpFunction(a1, a3, v17, v19, (__int64)&v48);
      v16 = *(_QWORD *)(a4[3] + 176LL);
      v15 = 0LL;
    }
    else
    {
      v20 = 0;
    }
    v21 = (int)v15;
    if ( !v12 )
      v21 = v20;
    if ( v21 )
    {
      v23 = 0;
LABEL_32:
      if ( v51 )
      {
        LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), v51, 0, 0LL);
        v15 = 0LL;
      }
      v24 = (PVOID *)P[0];
      v25 = P[0];
      if ( v23 )
      {
        Scb = (__int16 *)a4[3];
        v27 = *((_QWORD *)Scb + 22);
      }
      else
      {
        Scb = (__int16 *)*((_QWORD *)P[0] + 1);
        v27 = *((_QWORD *)P[0] + 2);
      }
      v28 = (__int64)P[0];
      if ( !v23 )
      {
        P[0] = *(PVOID *)P[0];
        ExFreePoolWithTag((PVOID)v28, 0);
        v24 = (PVOID *)P[0];
        v25 = P[0];
        v28 = (__int64)P[0];
        v15 = 0LL;
      }
      v29 = (__int64)v15;
      while ( 1 )
      {
        if ( !v28 )
        {
LABEL_53:
          if ( a6 != (_BYTE)v15 )
          {
            if ( !Scb )
            {
              Scb = NtfsCreateScb(a1, v27, 160, &NtfsFileNameIndex, (char)v15, (__int64)v15, v15);
              v15 = 0LL;
            }
            if ( Scb[320] == (_WORD)v15 )
            {
              NtfsBuildNormalizedNameWithTxfIsolation(
                a1,
                *((_QWORD *)Scb + 22),
                (__int64)Scb,
                0,
                (__int64)v15,
                (__int64)v15,
                (_OWORD *)Scb + 40);
              LOBYTE(v15) = 0;
            }
            TxfAllocateAndStoreNameForTxfLogging(
              a1,
              (_DWORD)Scb,
              a3,
              (unsigned __int64)&v54 & -(__int64)(v29 != 0),
              (char)v15);
            v24 = (PVOID *)P[0];
            LOBYTE(v15) = 0;
          }
          while ( v24 )
          {
            P[0] = *v24;
            NtfsReleaseFcbEx(a1, (__int64)v24[2], 0);
            ExFreePoolWithTag(v24, 0);
            v24 = (PVOID *)P[0];
            LOBYTE(v15) = 0;
          }
          if ( v27 && v46 == (_BYTE)v15 )
            NtfsReleaseFcbEx(a1, v27, 0);
          NtfsCleanupAttributeContext(v28, v55);
          return;
        }
        v29 = (__int64)v24[2];
        WORD1(v54) = *((_WORD *)v24 + 12);
        LOWORD(v54) = WORD1(v54);
        *((_QWORD *)&v54 + 1) = v28 + 26;
        if ( (unsigned __int8)TxfReadTxfEpoch(a1, v29, &v57) && v57 != *(_DWORD *)(*(_QWORD *)(v29 + 312) + 584LL) )
        {
          TxfClearTxfDataAttribute(a1, v29);
          v38 = *(_QWORD *)(v29 + 312);
          if ( v38 != *(_QWORD *)(*(_QWORD *)(v38 + 16) + 6312LL) )
            TxfAddTxfDataAttribute(a1, *(_DWORD *)(v38 + 88) == *(_DWORD *)(v29 + 8), 0, 0LL);
          NtfsCheckpointCurrentTransaction(a1);
        }
        if ( (*(_DWORD *)(v29 + 4) & 0x40000) == 0 )
        {
          if ( v46 && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 96) + 2160LL)) )
          {
            *(_DWORD *)(a1 + 12) |= 0x100u;
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2626852LL);
          }
          v31 = v47;
          if ( !v47 )
          {
            TxfGetImplicitTrans(a1, *(_QWORD *)(a3 + 312), v30, &v47);
            v31 = v47;
            if ( !v47 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0190005, 0x281538u);
              NtfsRaiseStatusInternal(a1, -1072103419, 0, 0, 2626872LL);
            }
          }
          TxfAddTxfFileId(a1, v31, v29, (_DWORD)Scb, (__int64)&v54);
        }
        v28 = *(unsigned int *)(v29 + 8);
        if ( (_DWORD)v28 == 5 || *(_DWORD *)(*(_QWORD *)(v29 + 312) + 88LL) == (_DWORD)v28 )
          goto LABEL_60;
        if ( v29 != *((_QWORD *)&v49 + 1) )
          break;
        v15 = 0LL;
        if ( a7 )
          break;
LABEL_50:
        if ( v29 == a3 )
        {
          if ( (*(_DWORD *)(v29 + 176) & 0x10000000) == 0 || v46 || Scb && Scb[320] )
          {
            v24 = (PVOID *)P[0];
            goto LABEL_53;
          }
          NtfsReleaseFcbEx(a1, v27, 0);
          v27 = (__int64)v24[2];
          v29 = 0LL;
        }
        else
        {
          NtfsReleaseFcbEx(a1, v27, 0);
          v27 = (__int64)v24[2];
        }
        Scb = (__int16 *)*((_QWORD *)v25 + 1);
        P[0] = *(PVOID *)v25;
        ExFreePoolWithTag(v25, 0);
        v24 = (PVOID *)P[0];
        v25 = P[0];
        v28 = (__int64)P[0];
        v15 = 0LL;
      }
      TxfAddTxfFcbToNoRenameList(a2, v29);
LABEL_60:
      v15 = 0LL;
      goto LABEL_50;
    }
    if ( a4 )
    {
      if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v16 + 104) + 64LL)) )
      {
        v35 = *(_DWORD *)(v16 + 8);
        if ( (v35 == 5
           || *(_DWORD *)(*(_QWORD *)(v16 + 312) + 88LL) == v35
           || (v36 = *(_QWORD *)(v16 + 320)) != 0
           && (*(PERESOURCE *)(v36 + 24) == a2 || (unsigned __int8)TxfSearchNoRenameList(a2, v36, v22)))
          && (*(_DWORD *)(a3 + 4) & 0x40000) != 0 )
        {
          v46 = 1;
        }
        else
        {
          v37 = NtfsAcquireExclusiveFcb(a1, v16, 0LL, 2);
          v15 = 0LL;
          if ( v37 )
            goto LABEL_29;
          if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 96) + 2160LL)) )
          {
            *(_DWORD *)(a1 + 12) |= 0x100u;
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2626632LL);
          }
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a4[3] + 176LL), 0);
          if ( a5 )
            *(_DWORD *)(a5 + 156) &= ~0x400u;
          NtfsAcquireExclusiveFcb(a1, v16, 0LL, 0);
          NtfsAcquireSharedFcb(a1, v16, 0LL, 0);
        }
      }
      else
      {
        NtfsAcquireExclusiveFcb(a1, v16, 0LL, 0);
      }
      v15 = 0LL;
    }
LABEL_29:
    v23 = v46;
    if ( !v46 )
    {
      NtfsWalkUpTree(
        a1,
        v16,
        (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD *, __int64))TxfBuildNameWalkUpFunction,
        (__int64)&v48,
        1);
      v15 = 0LL;
      if ( a4 )
      {
        NtfsReleaseFcbEx(a1, v16, 0);
        v15 = 0LL;
      }
    }
    goto LABEL_32;
  }
}
