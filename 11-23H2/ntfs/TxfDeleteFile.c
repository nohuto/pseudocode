/*
 * XREFs of TxfDeleteFile @ 0x1C018EDF0
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00E2E3C (NtfsRemoveSupersededTarget.c)
 *     NtfsSetRenameInfo @ 0x1C00E93FC (NtfsSetRenameInfo.c)
 *     NtfsCommonCleanup @ 0x1C0136920 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0004FB0 (NtfsAcquireResourceExclusive.c)
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0028DE8 (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsFindMatchingLcbPair @ 0x1C00291EC (NtfsFindMatchingLcbPair.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C00EEBA4 (TxfConvertTxfFileIdToMungedName.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAddLink @ 0x1C012272C (NtfsAddLink.c)
 *     NtfsRemoveHashEntry @ 0x1C012FA80 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C01335B0 (NtfsRemovePrefix.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134360 (NtfsAddStructToRollbackList.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C0161738 (NtfsReleaseQuotaControlIfOwned.c)
 *     TxfDereferenceTxfFcb @ 0x1C017E80C (TxfDereferenceTxfFcb.c)
 *     TxfTransWriteLogArray @ 0x1C018B3F8 (TxfTransWriteLogArray.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C018CF64 (TxfFillLogRecFileNameAttribute.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C018D00C (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C018D148 (TxfAddUnicodeStringToLogRec.c)
 *     TxfRemoveLink @ 0x1C018DB1C (TxfRemoveLink.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01A6D80 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsDeleteNormalizedName @ 0x1C026F000 (NtfsDeleteNormalizedName.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C0282700 (TxfClearTxnVisibleReparseIsoEntry.c)
 *     TxfInsertReparseIsoEntry @ 0x1C0282A3C (TxfInsertReparseIsoEntry.c)
 */

void __fastcall TxfDeleteFile(__int64 a1, __int64 a2, __int64 a3, int a4, char *a5, _QWORD *a6, __int64 a7)
{
  _QWORD *v10; // r14
  _QWORD *v11; // r12
  char *v12; // r15
  __int64 v13; // rcx
  char v14; // al
  __int16 v15; // ax
  __int64 v16; // rcx
  __int64 v17; // rcx
  _WORD *PoolWithTag; // r15
  __int16 v19; // ax
  __int64 v20; // rax
  __int16 v21; // cx
  __int64 v22; // rax
  int v23; // r9d
  int v24; // r8d
  int v25; // r9d
  __int64 v26; // r9
  _WORD *v27; // rax
  _OWORD *v28; // r12
  __int64 v29; // rax
  LONGLONG v30; // rcx
  LONGLONG v31; // rax
  _QWORD *v32; // rdx
  _WORD *v33; // rax
  int v34; // ecx
  char v35; // si
  __int64 v36; // rax
  _QWORD *MatchingLcbPair; // rsi
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // r15
  struct _ERESOURCE *v41; // rcx
  __int64 v42; // rax
  __int64 i; // rax
  _QWORD *v44; // r12
  _QWORD *v45; // rcx
  char v46; // [rsp+70h] [rbp-298h] BYREF
  char v47; // [rsp+71h] [rbp-297h]
  char v48; // [rsp+72h] [rbp-296h]
  __int16 v49; // [rsp+74h] [rbp-294h]
  _WORD v50[2]; // [rsp+78h] [rbp-290h] BYREF
  char v51; // [rsp+7Ch] [rbp-28Ch]
  _BYTE v52[3]; // [rsp+7Dh] [rbp-28Bh] BYREF
  int v53; // [rsp+80h] [rbp-288h]
  __int64 v54; // [rsp+88h] [rbp-280h] BYREF
  LONGLONG v55; // [rsp+90h] [rbp-278h]
  _QWORD *v56; // [rsp+98h] [rbp-270h]
  ULONG IsResourceAcquiredSharedLite; // [rsp+A0h] [rbp-268h]
  _OWORD *v58; // [rsp+A8h] [rbp-260h]
  __int64 v59; // [rsp+B0h] [rbp-258h]
  __int64 v60; // [rsp+B8h] [rbp-250h]
  CLFS_LSN v61; // [rsp+C0h] [rbp-248h]
  _WORD *v62; // [rsp+C8h] [rbp-240h]
  _QWORD *v63; // [rsp+D0h] [rbp-238h]
  __int64 v64; // [rsp+D8h] [rbp-230h]
  __int64 v65; // [rsp+E0h] [rbp-228h]
  __int64 v66; // [rsp+E8h] [rbp-220h]
  _QWORD *v67; // [rsp+F0h] [rbp-218h]
  char *v68; // [rsp+F8h] [rbp-210h]
  __int64 v69; // [rsp+100h] [rbp-208h]
  _QWORD *v70; // [rsp+108h] [rbp-200h]
  __int64 v71; // [rsp+110h] [rbp-1F8h]
  _QWORD v72[14]; // [rsp+120h] [rbp-1E8h] BYREF
  _QWORD v73[14]; // [rsp+190h] [rbp-178h] BYREF
  _QWORD v74[14]; // [rsp+200h] [rbp-108h] BYREF
  CLFS_WRITE_ENTRY v75[5]; // [rsp+270h] [rbp-98h] BYREF

  v53 = a4;
  v60 = a1;
  v64 = a2;
  v10 = a6;
  v69 = (__int64)a6;
  v71 = (__int64)a6;
  v54 = a7;
  v56 = *(_QWORD **)(a3 + 24);
  v70 = v56;
  v55 = *(_QWORD *)(a1 + 392);
  v67 = *(_QWORD **)(a2 + 96);
  v11 = v67;
  v59 = 0LL;
  v48 = 0;
  v47 = 0;
  v46 = 0;
  v58 = 0LL;
  memset(v72, 0, sizeof(v72));
  v51 = *(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL);
  v62 = 0LL;
  v49 = *(_WORD *)(a2 + 190);
  memset(v73, 0, sizeof(v73));
  memset(v74, 0, 0x64uLL);
  v52[0] = 0;
  IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v67[6] + 176LL)
                                                                                       + 104LL)
                                                                           + 64LL));
  if ( !a6 )
  {
    v72[1] = &v72[4];
    v72[3] = &v72[7];
    LODWORD(v72[0]) = 1572864;
    LODWORD(v72[2]) = 3407872;
    v10 = v72;
  }
  v63 = v10;
  v12 = &v46;
  if ( a5 )
    v12 = a5;
  v68 = v12;
  v13 = 2LL;
  v14 = v53;
  if ( (v53 & 2) == 0 )
  {
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
    v48 = 1;
    v14 = v53;
  }
  if ( (v14 & 4) == 0 )
  {
    NtfsAcquireExclusiveScbEx(a1, (__int64)v56, 0);
    v47 = 1;
  }
  if ( !*v12 )
  {
    if ( v49 != 1 )
      goto LABEL_14;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 312) + 80LL), 0);
    *v12 = 1;
    v46 = 1;
  }
  if ( v49 == 1 && (*(_DWORD *)(a2 + 176) & 0x400) != 0 )
  {
    NtfsAcquireResourceExclusive(v13, v11[19], 1u);
    v59 = v11[19];
    v40 = v59;
    TxfInsertReparseIsoEntry(a1, (_DWORD)v11, 2, v55, *(_DWORD *)(a2 + 180), *(_QWORD *)(a2 + 8), 1);
    TxfClearTxnVisibleReparseIsoEntry(v11, *(unsigned int *)(a2 + 180), *(_QWORD *)(a2 + 8), 0LL);
    if ( *(_WORD *)v40 == 1794 )
      v41 = (struct _ERESOURCE *)(*(_QWORD *)(v40 + 104) + 64LL);
    else
      v41 = *(struct _ERESOURCE **)(v40 + 8);
    ExReleaseResourceLite(v41);
    v59 = 0LL;
  }
LABEL_14:
  TxfRemoveLink(a1, a2, a3, v10, v54);
  v15 = *((_WORD *)v10 + 8);
  v16 = (__int64)(v10 + 2);
  if ( v15 )
    v16 = (__int64)v10;
  v65 = v16;
  v17 = (__int64)v10;
  if ( v15 )
    v17 = (__int64)(v10 + 2);
  v66 = v17;
  LODWORD(v54) = 200;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xC8uLL, 0x68667854u);
  v62 = PoolWithTag;
  v75[0].Buffer = PoolWithTag;
  v75[0].ByteLength = 200;
  v50[0] = 1;
  memset(PoolWithTag, 0, 0xC8uLL);
  v19 = 0;
  if ( (*(_DWORD *)(v55 + 16) & 0x2000000) != 0 )
  {
    v19 = 2;
    *PoolWithTag = 2;
  }
  *PoolWithTag = v19 | 1;
  *((_DWORD *)PoolWithTag + 1) = 3;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a2 + 8);
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a2 + 304);
  TxfAddFileIdentityToLogRec(a1, (int)v75, (int)v50, (int)&v54, (__int64)(PoolWithTag + 48), v56);
  *((_QWORD *)PoolWithTag + 10) = *(_QWORD *)(a2 + 304);
  v20 = *(_QWORD *)(a2 + 320);
  if ( *(_QWORD *)(v20 + 152) )
    TxfAddUnicodeStringToLogRec(
      (__int64)v75,
      v50,
      (unsigned int *)&v54,
      PoolWithTag + 44,
      *(unsigned __int16 **)(v20 + 152));
  TxfFillLogRecFileNameAttribute((int)v75, (int)v50, (int)&v54, (__int64)(PoolWithTag + 56), a2, v66, v65, v51);
  PoolWithTag[98] |= (*(_DWORD *)(a2 + 176) & 0x10000000) != 0;
  v21 = PoolWithTag[98] | (4 * (v53 & 1));
  PoolWithTag[98] = v21;
  if ( v49 == 1 )
  {
    v21 |= 0x40u;
    PoolWithTag[98] = v21;
  }
  v22 = *(_QWORD *)(a2 + 320);
  if ( v22 && (*(_DWORD *)(v22 + 4) & 0x100) != 0 )
    PoolWithTag[98] = v21 | 2;
  v61 = TxfTransWriteLogArray(v55, v75, v50[0], 0, a1, 1, 1, (*(_BYTE *)PoolWithTag & 2) != 0 ? v54 : 0, 0LL);
  TxfUpdateTxfDataAttributeMembers(a1, v56[22], 0, v23);
  TxfUpdateTxfDataAttributeMembers(a1, a2, v24, v25);
  if ( v49 == 1 )
  {
    LOWORD(v74[8]) = (unsigned __int8)TxfConvertTxfFileIdToMungedName((__int64 *)(a2 + 304), (__int64)&v74[8] + 2);
    v26 = *(_QWORD *)(a2 + 312);
    v74[0] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v26 + 80) + 176LL) + 8LL);
    LODWORD(v73[0]) = 0;
    v73[1] = 0LL;
    LOWORD(v73[2]) = 2 * LOBYTE(v74[8]);
    WORD1(v73[2]) = v73[2];
    v73[3] = (char *)&v74[8] + 2;
    NtfsAddLink(a1, 0LL, 0, *(_QWORD *)(v26 + 80), a2, (__int64)v74, 0LL, v52, 0LL, 0LL, (__int64)v73, 0LL);
    v27 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
    ++v27[52];
    ++v27[53];
    *((_DWORD *)v27 + 1) |= 2u;
    ++*(_WORD *)(a2 + 188);
    ++*(_WORD *)(a2 + 190);
    if ( v49 == 1 )
    {
      v28 = ExAllocateFromPagedLookasideList(&TxfDeletedLinkLookasideList);
      v58 = v28;
      *v28 = 0LL;
      v28[1] = 0LL;
      *((_QWORD *)v28 + 4) = 0LL;
      *((_QWORD *)v28 + 3) = *(_QWORD *)(a2 + 304);
      *((_QWORD *)v28 + 2) = *(_QWORD *)(a2 + 232);
      v29 = *(_QWORD *)(a2 + 320);
      *((_QWORD *)v28 + 4) = v29;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v29 + 40) + 16LL) + 6256LL));
      ++*(_WORD *)(*((_QWORD *)v28 + 4) + 16LL);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v28 + 4) + 40LL) + 16LL) + 6256LL));
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v55 + 24) + 80LL), 1u);
      v30 = v55;
      v31 = v55 + 176;
      v32 = *(_QWORD **)(v55 + 184);
      if ( *v32 != v55 + 176 )
        __fastfail(3u);
      *(_QWORD *)v28 = v31;
      *((_QWORD *)v28 + 1) = v32;
      *v32 = v28;
      *(_QWORD *)(v31 + 8) = v28;
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v30 + 24) + 80LL));
      v33 = NtfsAddStructToRollbackList(a1, 1828, *(_QWORD *)(a2 + 320), 1);
      v34 = *((_DWORD *)v33 + 1);
      if ( (v34 & 2) == 0 )
      {
        *((_QWORD *)v33 + 4) = v28;
        *((_DWORD *)v33 + 1) = v34 | 2;
      }
      v58 = 0LL;
      v11 = v67;
    }
  }
  v35 = v53;
  if ( (v53 & 0x10) != 0 )
  {
    NtfsCheckpointCurrentTransaction(a1);
    v36 = v11[5];
    if ( v36 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v36 + 176) + 104LL) + 64LL)) )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v11[5] + 176LL), 0);
    if ( !IsResourceAcquiredSharedLite )
      NtfsReleaseExclusiveScbIfOwned(a1, v11[6]);
    if ( v46 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 312) + 80LL) + 176LL), 0);
      *v68 = 0;
      v46 = 0;
    }
    NtfsReleaseQuotaControlIfOwned(a1);
  }
  if ( (v35 & 8) == 0 )
  {
    if ( (*(_DWORD *)(a2 + 176) & 0x10000000) != 0 )
    {
      v42 = *(_QWORD *)(a2 + 64);
      if ( v42 != a2 + 64 )
      {
        for ( i = v42 - 160; ; i = *v44 - 160LL )
        {
          v44 = (_QWORD *)(i + 160);
          if ( i + 160 == a2 + 64 )
            break;
          if ( *(_DWORD *)(i + 248) == 160 && *(_WORD *)(i + 640) )
            NtfsDeleteNormalizedName(a1, i);
        }
      }
    }
    MatchingLcbPair = NtfsFindMatchingLcbPair((_QWORD *)a3);
    NtfsRemovePrefix(v38, a3);
    if ( (*(_DWORD *)(a3 + 4) & 0x20) != 0 )
    {
      NtfsRemoveHashEntry(a1, (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 48) + 96LL) + 5008LL), *(_DWORD *)(a3 + 184), a3);
      *(_DWORD *)(a3 + 184) = 0;
      ClearFlagInterlocked((_DWORD *)(a3 + 4), 32);
    }
    SetFlagInterlocked((unsigned int *)(a3 + 4), 2u);
    *(_DWORD *)(a3 + 180) = 0;
    *(_DWORD *)(a3 + 156) = 0;
    if ( MatchingLcbPair )
    {
      NtfsRemovePrefix(v39, (__int64)MatchingLcbPair);
      if ( (*((_DWORD *)MatchingLcbPair + 1) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(
          a1,
          (_DWORD *)(*(_QWORD *)(MatchingLcbPair[6] + 96LL) + 5008LL),
          *((_DWORD *)MatchingLcbPair + 46),
          (__int64)MatchingLcbPair);
        *((_DWORD *)MatchingLcbPair + 46) = 0;
        ClearFlagInterlocked((_DWORD *)MatchingLcbPair + 1, 32);
      }
      SetFlagInterlocked((unsigned int *)MatchingLcbPair + 1, 2u);
      *((_DWORD *)MatchingLcbPair + 45) = 0;
      *((_DWORD *)MatchingLcbPair + 39) = 0;
    }
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v47 )
    NtfsReleaseFcbEx(a1, v56[22], 0);
  if ( v48 )
    NtfsReleaseFcbEx(a1, a2, 0);
  if ( !v69 )
  {
    v45 = (_QWORD *)v10[3];
    if ( v45 != v10 + 7 )
      ExFreePoolWithTag(v45, 0);
    v10[1] = v10 + 4;
    v10[3] = v10 + 7;
    *(_DWORD *)v10 = 1572864;
    *((_DWORD *)v10 + 4) = 3407872;
  }
  if ( v46 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 312) + 80LL) + 176LL), 0);
}
