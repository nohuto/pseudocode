/*
 * XREFs of TxfDeleteFile @ 0x1C017E1A0
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00FE08C (NtfsRemoveSupersededTarget.c)
 *     NtfsSetRenameInfo @ 0x1C01019D0 (NtfsSetRenameInfo.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D5A4 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireResourceExclusive @ 0x1C001188C (NtfsAcquireResourceExclusive.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C002859C (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsFindMatchingLcbPair @ 0x1C002870C (NtfsFindMatchingLcbPair.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAddLink @ 0x1C00E3F1C (NtfsAddLink.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0106D0C (TxfConvertTxfFileIdToMungedName.c)
 *     NtfsRemoveHashEntry @ 0x1C01266C8 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C01275C0 (NtfsRemovePrefix.c)
 *     NtfsAddStructToRollbackList @ 0x1C0127DF0 (NtfsAddStructToRollbackList.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     TxfTransWriteLogArray @ 0x1C016C1F0 (TxfTransWriteLogArray.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C016D48C (TxfFillLogRecFileNameAttribute.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C016D534 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C016D66C (TxfAddUnicodeStringToLogRec.c)
 *     TxfRemoveLink @ 0x1C016E064 (TxfRemoveLink.c)
 *     TxfDereferenceTxfFcb @ 0x1C0174B28 (TxfDereferenceTxfFcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0191550 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C01AC6F0 (NtfsReleaseQuotaControlIfOwned.c)
 *     NtfsDeleteNormalizedName @ 0x1C0265B38 (NtfsDeleteNormalizedName.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C0274D50 (TxfClearTxnVisibleReparseIsoEntry.c)
 *     TxfInsertReparseIsoEntry @ 0x1C02757D8 (TxfInsertReparseIsoEntry.c)
 */

void __fastcall TxfDeleteFile(_QWORD *a1, __int64 a2, __int64 a3, int a4, char *a5, _QWORD *a6, __int64 a7)
{
  _QWORD *v10; // r14
  _QWORD *v11; // r12
  char *v12; // r15
  __int64 v13; // rcx
  char v14; // al
  __int16 v15; // ax
  __int64 v16; // rdx
  __int64 v17; // rdx
  _WORD *PoolWithTag; // r15
  __int16 v19; // ax
  __int64 v20; // rax
  __int16 v21; // cx
  __int64 v22; // rax
  int v23; // r9d
  int v24; // r8d
  int v25; // r9d
  __int64 v26; // r9
  PSLIST_ENTRY v27; // rax
  _OWORD *v28; // r12
  __int64 v29; // rax
  LONGLONG v30; // rcx
  LONGLONG v31; // rax
  _QWORD *v32; // rdx
  PSLIST_ENTRY v33; // rax
  int Next_high; // ecx
  char v35; // si
  __int64 v36; // rax
  _QWORD *MatchingLcbPair; // rsi
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // r15
  struct _ERESOURCE *v41; // rcx
  __int64 v42; // rsi
  __int64 i; // rsi
  _QWORD *v44; // rcx
  char v45; // [rsp+70h] [rbp-298h] BYREF
  char v46; // [rsp+71h] [rbp-297h]
  char v47; // [rsp+72h] [rbp-296h]
  __int16 v48; // [rsp+74h] [rbp-294h]
  _WORD v49[2]; // [rsp+78h] [rbp-290h] BYREF
  char v50; // [rsp+7Ch] [rbp-28Ch]
  _BYTE v51[3]; // [rsp+7Dh] [rbp-28Bh] BYREF
  int v52; // [rsp+80h] [rbp-288h]
  __int64 v53; // [rsp+88h] [rbp-280h] BYREF
  LONGLONG v54; // [rsp+90h] [rbp-278h]
  _QWORD *v55; // [rsp+98h] [rbp-270h]
  ULONG IsResourceAcquiredSharedLite; // [rsp+A0h] [rbp-268h]
  _OWORD *v57; // [rsp+A8h] [rbp-260h]
  __int64 v58; // [rsp+B0h] [rbp-258h]
  _QWORD *v59; // [rsp+B8h] [rbp-250h]
  CLFS_LSN v60; // [rsp+C0h] [rbp-248h]
  _WORD *v61; // [rsp+C8h] [rbp-240h]
  _QWORD *v62; // [rsp+D0h] [rbp-238h]
  __int64 v63; // [rsp+D8h] [rbp-230h]
  __int64 v64; // [rsp+E0h] [rbp-228h]
  __int64 v65; // [rsp+E8h] [rbp-220h]
  _QWORD *v66; // [rsp+F0h] [rbp-218h]
  char *v67; // [rsp+F8h] [rbp-210h]
  __int64 v68; // [rsp+100h] [rbp-208h]
  _QWORD *v69; // [rsp+108h] [rbp-200h]
  __int64 v70; // [rsp+110h] [rbp-1F8h]
  _QWORD v71[14]; // [rsp+120h] [rbp-1E8h] BYREF
  _QWORD v72[14]; // [rsp+190h] [rbp-178h] BYREF
  _QWORD v73[14]; // [rsp+200h] [rbp-108h] BYREF
  CLFS_WRITE_ENTRY v74[5]; // [rsp+270h] [rbp-98h] BYREF

  v52 = a4;
  v59 = a1;
  v63 = a2;
  v10 = a6;
  v68 = (__int64)a6;
  v70 = (__int64)a6;
  v53 = a7;
  v55 = *(_QWORD **)(a3 + 24);
  v69 = v55;
  v54 = a1[48];
  v66 = *(_QWORD **)(a2 + 96);
  v11 = v66;
  v58 = 0LL;
  v47 = 0;
  v46 = 0;
  v45 = 0;
  v57 = 0LL;
  memset(v71, 0, sizeof(v71));
  v50 = *(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL);
  v61 = 0LL;
  v48 = *(_WORD *)(a2 + 190);
  memset(v72, 0, sizeof(v72));
  memset(v73, 0, 0x64uLL);
  v51[0] = 0;
  IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v66[6] + 176LL)
                                                                                       + 104LL)
                                                                           + 64LL));
  if ( !a6 )
  {
    v71[1] = &v71[4];
    v71[3] = &v71[7];
    LODWORD(v71[0]) = 1572864;
    LODWORD(v71[2]) = 3407872;
    v10 = v71;
  }
  v62 = v10;
  v12 = &v45;
  if ( a5 )
    v12 = a5;
  v67 = v12;
  v13 = 2LL;
  v14 = v52;
  if ( (v52 & 2) == 0 )
  {
    NtfsAcquireExclusiveFcb((__int64)a1, a2, 0LL, 0);
    v47 = 1;
    v14 = v52;
  }
  if ( (v14 & 4) == 0 )
  {
    NtfsAcquireExclusiveScbEx(a1, (__int64)v55, 0);
    v46 = 1;
  }
  if ( !*v12 )
  {
    if ( v48 != 1 )
      goto LABEL_14;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 312) + 80LL), 0);
    *v12 = 1;
    v45 = 1;
  }
  if ( v48 == 1 && (*(_DWORD *)(a2 + 176) & 0x400) != 0 )
  {
    NtfsAcquireResourceExclusive(v13, v11[19], 1u);
    v58 = v11[19];
    v40 = v58;
    TxfInsertReparseIsoEntry((_DWORD)a1, (_DWORD)v11, 2, v54, *(_DWORD *)(a2 + 180), *(_QWORD *)(a2 + 8), 1);
    TxfClearTxnVisibleReparseIsoEntry(v11, *(unsigned int *)(a2 + 180), *(_QWORD *)(a2 + 8), 0LL);
    if ( *(_WORD *)v40 == 1794 )
      v41 = (struct _ERESOURCE *)(*(_QWORD *)(v40 + 104) + 64LL);
    else
      v41 = *(struct _ERESOURCE **)(v40 + 8);
    ExReleaseResourceLite(v41);
    v58 = 0LL;
  }
LABEL_14:
  TxfRemoveLink((__int64)a1, a2, a3, v10, v53);
  v15 = *((_WORD *)v10 + 8);
  v16 = (__int64)(v10 + 2);
  if ( v15 )
    v16 = (__int64)v10;
  v64 = v16;
  v17 = (__int64)v10;
  if ( v15 )
    v17 = (__int64)(v10 + 2);
  v65 = v17;
  LODWORD(v53) = 200;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xC8uLL, 0x68667854u);
  v61 = PoolWithTag;
  v74[0].Buffer = PoolWithTag;
  v74[0].ByteLength = 200;
  v49[0] = 1;
  memset(PoolWithTag, 0, 0xC8uLL);
  v19 = *PoolWithTag;
  if ( (*(_DWORD *)(v54 + 16) & 0x2000000) != 0 )
  {
    v19 |= 2u;
    *PoolWithTag = v19;
  }
  *PoolWithTag = v19 | 1;
  *((_DWORD *)PoolWithTag + 1) = 3;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a2 + 8);
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a2 + 304);
  TxfAddFileIdentityToLogRec((__int64)a1, (int)v74, (int)v49, (int)&v53, (__int64)(PoolWithTag + 48), v55);
  *((_QWORD *)PoolWithTag + 10) = *(_QWORD *)(a2 + 304);
  v20 = *(_QWORD *)(a2 + 320);
  if ( *(_QWORD *)(v20 + 152) )
    TxfAddUnicodeStringToLogRec(
      (__int64)v74,
      v49,
      (unsigned int *)&v53,
      PoolWithTag + 44,
      *(unsigned __int16 **)(v20 + 152));
  TxfFillLogRecFileNameAttribute((int)v74, (int)v49, (int)&v53, (__int64)(PoolWithTag + 56), a2, v65, v64, v50);
  PoolWithTag[98] |= (*(_DWORD *)(a2 + 176) & 0x10000000) != 0;
  v21 = PoolWithTag[98] | (4 * (v52 & 1));
  PoolWithTag[98] = v21;
  if ( v48 == 1 )
  {
    v21 |= 0x40u;
    PoolWithTag[98] = v21;
  }
  v22 = *(_QWORD *)(a2 + 320);
  if ( v22 && (*(_DWORD *)(v22 + 4) & 0x100) != 0 )
    PoolWithTag[98] = v21 | 2;
  v60 = TxfTransWriteLogArray(v54, v74, v49[0], 0, (__int64)a1, 1, 1, (*(_BYTE *)PoolWithTag & 2) != 0 ? v53 : 0, 0LL);
  TxfUpdateTxfDataAttributeMembers((_DWORD)a1, v55[22], 0, v23);
  TxfUpdateTxfDataAttributeMembers((_DWORD)a1, a2, v24, v25);
  if ( v48 == 1 )
  {
    LOWORD(v73[8]) = (unsigned __int8)TxfConvertTxfFileIdToMungedName((__int64 *)(a2 + 304), (__int64)&v73[8] + 2);
    v26 = *(_QWORD *)(a2 + 312);
    v73[0] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v26 + 80) + 176LL) + 8LL);
    LODWORD(v72[0]) = 0;
    v72[1] = 0LL;
    LOWORD(v72[2]) = 2 * LOBYTE(v73[8]);
    WORD1(v72[2]) = v72[2];
    v72[3] = (char *)&v73[8] + 2;
    NtfsAddLink((__int64)a1, 0LL, 0, *(_QWORD *)(v26 + 80), a2, (__int64)v73, 0LL, v51, 0LL, 0LL, (__int64)v72, 0LL);
    v27 = NtfsAddStructToRollbackList((__int64)a1, 1827, (_SLIST_ENTRY *)a2, 1);
    ++*((_WORD *)&v27[6].Next + 4);
    ++*((_WORD *)&v27[6].Next + 5);
    HIDWORD(v27->Next) |= 2u;
    ++*(_WORD *)(a2 + 188);
    ++*(_WORD *)(a2 + 190);
    if ( v48 == 1 )
    {
      v28 = ExAllocateFromNPagedLookasideList(&TxfDeletedLinkLookasideList);
      v57 = v28;
      *v28 = 0LL;
      v28[1] = 0LL;
      *((_QWORD *)v28 + 4) = 0LL;
      *((_QWORD *)v28 + 3) = *(_QWORD *)(a2 + 304);
      *((_QWORD *)v28 + 2) = *(_QWORD *)(a2 + 232);
      v29 = *(_QWORD *)(a2 + 320);
      *((_QWORD *)v28 + 4) = v29;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v29 + 40) + 16LL) + 6240LL));
      ++*(_WORD *)(*((_QWORD *)v28 + 4) + 16LL);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v28 + 4) + 40LL) + 16LL) + 6240LL));
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v54 + 24) + 80LL), 1u);
      v30 = v54;
      v31 = v54 + 176;
      v32 = *(_QWORD **)(v54 + 184);
      if ( *v32 != v54 + 176 )
        __fastfail(3u);
      *(_QWORD *)v28 = v31;
      *((_QWORD *)v28 + 1) = v32;
      *v32 = v28;
      *(_QWORD *)(v31 + 8) = v28;
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v30 + 24) + 80LL));
      v33 = NtfsAddStructToRollbackList((__int64)a1, 1828, *(_SLIST_ENTRY **)(a2 + 320), 1);
      Next_high = HIDWORD(v33->Next);
      if ( (Next_high & 2) == 0 )
      {
        v33[2].Next = (_SLIST_ENTRY *)v28;
        HIDWORD(v33->Next) = Next_high | 2;
      }
      v57 = 0LL;
      v11 = v66;
    }
  }
  v35 = v52;
  if ( (v52 & 0x10) != 0 )
  {
    NtfsCheckpointCurrentTransaction((__int64)a1);
    v36 = v11[5];
    if ( v36 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v36 + 176) + 104LL) + 64LL)) )
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v11[5] + 176LL), 0);
    if ( !IsResourceAcquiredSharedLite )
      NtfsReleaseExclusiveScbIfOwned((__int64)a1, v11[6]);
    if ( v45 )
    {
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 312) + 80LL) + 176LL), 0);
      *v67 = 0;
      v45 = 0;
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
        for ( i = v42 - 160; i != a2 - 96; i = *(_QWORD *)(i + 160) - 160LL )
        {
          if ( *(_DWORD *)(i + 248) == 160 && *(_WORD *)(i + 640) )
            NtfsDeleteNormalizedName(a1, i);
        }
      }
    }
    MatchingLcbPair = NtfsFindMatchingLcbPair((_QWORD *)a3);
    NtfsRemovePrefix(v38, a3);
    if ( (*(_DWORD *)(a3 + 4) & 0x20) != 0 )
    {
      NtfsRemoveHashEntry(
        (__int64)a1,
        (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 48) + 96LL) + 4992LL),
        *(_DWORD *)(a3 + 184),
        a3);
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
          (__int64)a1,
          (_DWORD *)(*(_QWORD *)(MatchingLcbPair[6] + 96LL) + 4992LL),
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
  if ( v46 )
    NtfsReleaseFcbEx((__int64)a1, v55[22], 0);
  if ( v47 )
    NtfsReleaseFcbEx((__int64)a1, a2, 0);
  if ( !v68 )
  {
    v44 = (_QWORD *)v10[3];
    if ( v44 != v10 + 7 )
      ExFreePoolWithTag(v44, 0);
    v10[1] = v10 + 4;
    v10[3] = v10 + 7;
    *(_DWORD *)v10 = 1572864;
    *((_DWORD *)v10 + 4) = 3407872;
  }
  if ( v45 )
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 312) + 80LL) + 176LL), 0);
}
