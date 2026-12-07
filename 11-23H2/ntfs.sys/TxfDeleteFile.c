/*
 * XREFs of TxfDeleteFile
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsRemoveSupersededTarget
 *     NtfsSetRenameInfo
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireResourceExclusive
 *     NtfsAddLink
 *     NtfsAddStructToRollbackList
 *     NtfsCheckpointCurrentTransaction
 *     NtfsDeleteNormalizedName
 *     NtfsFindMatchingLcbPair
 *     NtfsReleaseExclusiveScbIfOwned
 *     NtfsReleaseFcbEx
 *     NtfsReleaseQuotaControlIfOwned
 *     NtfsRemoveHashEntry
 *     NtfsRemovePrefix
 *     SetFlagInterlocked
 *     TxfAddFileIdentityToLogRec
 *     TxfAddUnicodeStringToLogRec
 *     TxfClearTxnVisibleReparseIsoEntry
 *     TxfConvertTxfFileIdToMungedName
 *     TxfDereferenceTxfFcb
 *     TxfFillLogRecFileNameAttribute
 *     TxfInsertReparseIsoEntry
 *     TxfRemoveLink
 *     TxfTransWriteLogArray
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall TxfDeleteFile(
        _LIST_ENTRY *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char *a5,
        unsigned __int16 *a6,
        __int64 a7)
{
  unsigned __int16 *v10; // r14
  _QWORD *v11; // r12
  char *v12; // r15
  __int64 v13; // rcx
  char v14; // al
  unsigned __int16 v15; // ax
  unsigned __int16 *v16; // rcx
  unsigned __int16 *v17; // rcx
  _WORD *PoolWithTag; // r15
  __int16 v19; // ax
  __int64 v20; // rax
  __int16 v21; // cx
  __int64 v22; // rax
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // r9
  _WORD *v27; // rax
  _OWORD *v28; // r12
  __int64 v29; // rax
  __int64 v30; // rcx
  _LIST_ENTRY *v31; // rax
  _LIST_ENTRY *v32; // rdx
  _WORD *v33; // rax
  int v34; // ecx
  char v35; // si
  __int64 v36; // rax
  _QWORD *MatchingLcbPair; // rsi
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // r15
  _ERESOURCE *v41; // rcx
  __int64 v42; // rax
  __int64 i; // rax
  _QWORD *v44; // r12
  unsigned __int16 *v45; // rcx
  int v46; // [rsp+20h] [rbp-2E8h]
  int v47; // [rsp+20h] [rbp-2E8h]
  char v48; // [rsp+70h] [rbp-298h] BYREF
  char v49; // [rsp+71h] [rbp-297h]
  char v50; // [rsp+72h] [rbp-296h]
  __int16 v51; // [rsp+74h] [rbp-294h]
  _WORD v52[2]; // [rsp+78h] [rbp-290h] BYREF
  char v53; // [rsp+7Ch] [rbp-28Ch]
  char v54[3]; // [rsp+7Dh] [rbp-28Bh] BYREF
  int v55; // [rsp+80h] [rbp-288h]
  __int64 v56; // [rsp+88h] [rbp-280h] BYREF
  _LIST_ENTRY *Blink; // [rsp+90h] [rbp-278h]
  _QWORD *v58; // [rsp+98h] [rbp-270h]
  ULONG IsResourceAcquiredSharedLite; // [rsp+A0h] [rbp-268h]
  _OWORD *v60; // [rsp+A8h] [rbp-260h]
  __int64 v61; // [rsp+B0h] [rbp-258h]
  _LIST_ENTRY *v62; // [rsp+B8h] [rbp-250h]
  ULONGLONG v63; // [rsp+C0h] [rbp-248h] BYREF
  _WORD *v64; // [rsp+C8h] [rbp-240h]
  unsigned __int16 *v65; // [rsp+D0h] [rbp-238h]
  __int64 v66; // [rsp+D8h] [rbp-230h]
  unsigned __int16 *v67; // [rsp+E0h] [rbp-228h]
  unsigned __int16 *v68; // [rsp+E8h] [rbp-220h]
  _QWORD *v69; // [rsp+F0h] [rbp-218h]
  char *v70; // [rsp+F8h] [rbp-210h]
  __int64 v71; // [rsp+100h] [rbp-208h]
  _QWORD *v72; // [rsp+108h] [rbp-200h]
  __int64 v73; // [rsp+110h] [rbp-1F8h]
  _QWORD v74[14]; // [rsp+120h] [rbp-1E8h] BYREF
  _QWORD v75[14]; // [rsp+190h] [rbp-178h] BYREF
  _QWORD v76[14]; // [rsp+200h] [rbp-108h] BYREF
  CLFS_WRITE_ENTRY v77[5]; // [rsp+270h] [rbp-98h] BYREF

  v55 = a4;
  v62 = a1;
  v66 = a2;
  v10 = a6;
  v71 = (__int64)a6;
  v73 = (__int64)a6;
  v56 = a7;
  v58 = *(_QWORD **)(a3 + 24);
  v72 = v58;
  Blink = a1[24].Blink;
  v69 = *(_QWORD **)(a2 + 96);
  v11 = v69;
  v61 = 0LL;
  v50 = 0;
  v49 = 0;
  v48 = 0;
  v60 = 0LL;
  memset(v74, 0, sizeof(v74));
  v53 = *(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL);
  v64 = 0LL;
  v51 = *(_WORD *)(a2 + 190);
  memset(v75, 0, sizeof(v75));
  memset(v76, 0, 0x64uLL);
  v54[0] = 0;
  IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v69[6] + 176LL)
                                                                                       + 104LL)
                                                                           + 64LL));
  if ( !a6 )
  {
    v74[1] = &v74[4];
    v74[3] = &v74[7];
    LODWORD(v74[0]) = 1572864;
    LODWORD(v74[2]) = 3407872;
    v10 = (unsigned __int16 *)v74;
  }
  v65 = v10;
  v12 = &v48;
  if ( a5 )
  {
    v12 = a5;
  }
  v70 = v12;
  v13 = 2LL;
  v14 = v55;
  if ( (v55 & 2) == 0 )
  {
    NtfsAcquireExclusiveFcb((__int64)a1, a2, 0LL, 0);
    v50 = 1;
    v14 = v55;
  }
  if ( (v14 & 4) == 0 )
  {
    NtfsAcquireExclusiveScbEx(a1, (__int64)v58, 0);
    v49 = 1;
  }
  if ( !*v12 )
  {
    if ( v51 != 1 )
    {
      goto LABEL_14;
    }
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 320) + 80LL), 0);
    *v12 = 1;
    v48 = 1;
  }
  if ( v51 == 1 && (*(_DWORD *)(a2 + 176) & 0x400) != 0 )
  {
    NtfsAcquireResourceExclusive(v13, v11[19], 1u);
    v61 = v11[19];
    v40 = v61;
    TxfInsertReparseIsoEntry(
      (__int64)a1,
      (__int64)v11,
      2,
      (__int64)Blink,
      *(_DWORD *)(a2 + 180),
      *(_QWORD *)(a2 + 8),
      1);
    TxfClearTxnVisibleReparseIsoEntry((__int64)v11, *(_DWORD *)(a2 + 180), *(_QWORD *)(a2 + 8), 0);
    if ( *(_WORD *)v40 == 1794 )
    {
      v41 = (_ERESOURCE *)(*(_QWORD *)(v40 + 104) + 64LL);
    }
    else
    {
      v41 = *(_ERESOURCE **)(v40 + 8);
    }
    ExReleaseResourceLite(v41);
    v61 = 0LL;
  }
LABEL_14:
  TxfRemoveLink((__int64)a1, a2, a3, v10, v56);
  v15 = v10[8];
  v16 = v10 + 8;
  if ( v15 )
  {
    v16 = v10;
  }
  v67 = v16;
  v17 = v10;
  if ( v15 )
  {
    v17 = v10 + 8;
  }
  v68 = v17;
  LODWORD(v56) = 200;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xC8uLL, 'hfxT');
  v64 = PoolWithTag;
  v77[0].Buffer = PoolWithTag;
  v77[0].ByteLength = 200;
  v52[0] = 1;
  memset(PoolWithTag, 0, 0xC8uLL);
  v19 = 0;
  if ( ((__int64)Blink[1].Flink & 0x2000000) != 0 )
  {
    v19 = 2;
    *PoolWithTag = 2;
  }
  *PoolWithTag = v19 | 1;
  *((_DWORD *)PoolWithTag + 1) = 3;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a2 + 8);
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a2 + 312);
  TxfAddFileIdentityToLogRec((__int64)a1, (__int64)v77, v52, (unsigned int *)&v56, (__int64)(PoolWithTag + 48), v58);
  *((_QWORD *)PoolWithTag + 10) = *(_QWORD *)(a2 + 312);
  v20 = *(_QWORD *)(a2 + 328);
  if ( *(_QWORD *)(v20 + 152) )
  {
    TxfAddUnicodeStringToLogRec(
      (__int64)v77,
      v52,
      (unsigned int *)&v56,
      PoolWithTag + 44,
      *(unsigned __int16 **)(v20 + 152));
  }
  TxfFillLogRecFileNameAttribute(
    (__int64)v77,
    v52,
    (unsigned int *)&v56,
    (__int64)(PoolWithTag + 56),
    a2,
    v68,
    v67,
    v53);
  PoolWithTag[98] |= (*(_DWORD *)(a2 + 176) & 0x10000000) != 0;
  v21 = PoolWithTag[98] | (4 * (v55 & 1));
  PoolWithTag[98] = v21;
  if ( v51 == 1 )
  {
    v21 |= 0x40u;
    PoolWithTag[98] = v21;
  }
  v22 = *(_QWORD *)(a2 + 328);
  if ( v22 && (*(_DWORD *)(v22 + 4) & 0x100) != 0 )
  {
    PoolWithTag[98] = v21 | 2;
  }
  v63 = TxfTransWriteLogArray(
          (LONGLONG)Blink,
          v77,
          v52[0],
          0,
          (__int64)a1,
          1,
          1,
          (*(_BYTE *)PoolWithTag & 2) != 0 ? v56 : 0,
          0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    v58[22],
    0LL,
    v23,
    v46,
    0,
    ~(unsigned __int8)(*(_DWORD *)(v58[22] + 4LL) >> 20) & 2,
    0LL,
    0LL,
    &v63,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a2,
    v24,
    v25,
    v47,
    0,
    ((*(_DWORD *)(a2 + 4) >> 20) & 1) == 0,
    &v63,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  if ( v51 == 1 )
  {
    LOWORD(v76[8]) = (unsigned __int8)TxfConvertTxfFileIdToMungedName((__int64 *)(a2 + 312), (__int64)&v76[8] + 2);
    v26 = *(_QWORD *)(a2 + 320);
    v76[0] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v26 + 80) + 176LL) + 8LL);
    LODWORD(v75[0]) = 0;
    v75[1] = 0LL;
    LOWORD(v75[2]) = 2 * LOBYTE(v76[8]);
    WORD1(v75[2]) = v75[2];
    v75[3] = (char *)&v76[8] + 2;
    NtfsAddLink((__int64)a1, 0, 0, *(_QWORD *)(v26 + 80), a2, (__int64)v76, 0LL, v54, 0LL, 0LL, v75, 0LL);
    v27 = NtfsAddStructToRollbackList((__int64)a1, 1827, a2, 1);
    ++v27[52];
    ++v27[53];
    *((_DWORD *)v27 + 1) |= 2u;
    ++*(_WORD *)(a2 + 188);
    ++*(_WORD *)(a2 + 190);
    if ( v51 == 1 )
    {
      v28 = ExAllocateFromPagedLookasideList(&TxfDeletedLinkLookasideList);
      v60 = v28;
      *v28 = 0LL;
      v28[1] = 0LL;
      *((_QWORD *)v28 + 4) = 0LL;
      *((_QWORD *)v28 + 3) = *(_QWORD *)(a2 + 312);
      *((_QWORD *)v28 + 2) = *(_QWORD *)(a2 + 240);
      v29 = *(_QWORD *)(a2 + 328);
      *((_QWORD *)v28 + 4) = v29;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v29 + 40) + 16LL) + 6256LL));
      ++*(_WORD *)(*((_QWORD *)v28 + 4) + 16LL);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v28 + 4) + 40LL) + 16LL) + 6256LL));
      ExAcquireResourceExclusiveLite((PERESOURCE)&Blink[1].Blink[5], 1u);
      v30 = (__int64)Blink;
      v31 = Blink + 11;
      v32 = Blink[11].Blink;
      if ( v32->Flink != &Blink[11] )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v28 = v31;
      *((_QWORD *)v28 + 1) = v32;
      v32->Flink = (_LIST_ENTRY *)v28;
      v31->Blink = (_LIST_ENTRY *)v28;
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v30 + 24) + 80LL));
      v33 = NtfsAddStructToRollbackList((__int64)a1, 1828, *(_QWORD *)(a2 + 328), 1);
      v34 = *((_DWORD *)v33 + 1);
      if ( (v34 & 2) == 0 )
      {
        *((_QWORD *)v33 + 4) = v28;
        *((_DWORD *)v33 + 1) = v34 | 2;
      }
      v60 = 0LL;
      v11 = v69;
    }
  }
  v35 = v55;
  if ( (v55 & 0x10) != 0 )
  {
    NtfsCheckpointCurrentTransaction((__int64)a1);
    v36 = v11[5];
    if ( v36 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v36 + 176) + 104LL) + 64LL)) )
    {
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v11[5] + 176LL), 0);
    }
    if ( !IsResourceAcquiredSharedLite )
    {
      NtfsReleaseExclusiveScbIfOwned((__int64)a1, v11[6]);
    }
    if ( v48 )
    {
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 320) + 80LL) + 176LL), 0);
      *v70 = 0;
      v48 = 0;
    }
    NtfsReleaseQuotaControlIfOwned((__int64)a1);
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
          {
            break;
          }
          if ( *(_DWORD *)(i + 248) == 160 && *(_WORD *)(i + 640) )
          {
            NtfsDeleteNormalizedName((__int64)a1, i);
          }
        }
      }
    }
    MatchingLcbPair = NtfsFindMatchingLcbPair((_QWORD *)a3);
    NtfsRemovePrefix(v38, a3);
    if ( (*(_DWORD *)(a3 + 4) & 0x20) != 0 )
    {
      NtfsRemoveHashEntry((__int64)a1, *(_QWORD *)(*(_QWORD *)(a3 + 48) + 96LL) + 5008LL, *(_DWORD *)(a3 + 184), a3);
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
          *(_QWORD *)(MatchingLcbPair[6] + 96LL) + 5008LL,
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
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  if ( v49 )
  {
    NtfsReleaseFcbEx((__int64)a1, v58[22], 0);
  }
  if ( v50 )
  {
    NtfsReleaseFcbEx((__int64)a1, a2, 0);
  }
  if ( !v71 )
  {
    v45 = (unsigned __int16 *)*((_QWORD *)v10 + 3);
    if ( v45 != v10 + 28 )
    {
      ExFreePoolWithTag(v45, 0);
    }
    *((_QWORD *)v10 + 1) = v10 + 16;
    *((_QWORD *)v10 + 3) = v10 + 28;
    *(_DWORD *)v10 = 1572864;
    *((_DWORD *)v10 + 4) = 3407872;
  }
  if ( v48 )
  {
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 320) + 80LL) + 176LL), 0);
  }
}
