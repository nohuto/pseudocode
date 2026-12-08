/*
 * XREFs of NtfsProcessRepairVerbBadFRS
 * Callers:
 *     NtfsRepairItem
 * Callees:
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireFcbWithPaging
 *     NtfsAcquireSharedFcb
 *     NtfsCleanupAttributeContext
 *     NtfsCreateFcb
 *     NtfsDecrementCloseCounts
 *     NtfsGetNextChildScb
 *     NtfsPinMftRecord
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsQueryMftRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseFcbWithPaging
 *     NtfsReleaseSingleFileLocksInIrpContext
 *     NtfsRepairCheckpointCurrentTransaction
 *     NtfsRepairDeleteIndexEntryByFileReference
 *     NtfsRepairLogAddMsg
 *     NtfsRepairRedirect
 *     NtfsReportDirNotify
 *     NtfsTeardownStructures
 *     NtfsUpdateFcbAndScb
 *     NtfsVerifyAndFixFileRecord
 *     NtfsVerifyAndFixMftBitmap
 *     NtfsVerifyAndFixScb
 *     NtfsWalkUpTree
 *     NtfsWriteUsnJournalChanges
 */

void __fastcall NtfsProcessRepairVerbBadFRS(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r13
  __int64 v7; // r14
  unsigned __int16 v8; // cx
  _DWORD *v9; // r12
  unsigned int v10; // edx
  __int64 v11; // rax
  __int64 v12; // r9
  signed __int64 v13; // rcx
  bool v14; // zf
  __int64 v15; // r9
  char v16; // bl
  __int64 v17; // rax
  __int64 v18; // rbx
  __int64 v19; // r14
  __int64 v20; // r9
  unsigned int v21; // ecx
  unsigned int v22; // eax
  __int64 v23; // rbx
  _QWORD *NextChildScb; // rax
  void *v25; // r10
  __int64 v26; // rcx
  int v27; // r8d
  __int64 v28; // r12
  __int64 v29; // rbx
  int v30; // r8d
  char v31; // bl
  unsigned __int16 v32; // ax
  PVOID PoolWithTag; // rax
  void *v34; // r15
  unsigned int v35; // ecx
  _QWORD *v36; // rax
  unsigned int i; // eax
  __int64 v38; // rdx
  int v39; // eax
  PVOID v40; // rcx
  char v41; // [rsp+50h] [rbp-168h]
  char v42; // [rsp+51h] [rbp-167h]
  bool v43; // [rsp+52h] [rbp-166h]
  char v44; // [rsp+53h] [rbp-165h]
  char v45; // [rsp+55h] [rbp-163h]
  char v46[2]; // [rsp+56h] [rbp-162h] BYREF
  __int64 v47; // [rsp+58h] [rbp-160h]
  __int16 v48; // [rsp+60h] [rbp-158h] BYREF
  PVOID Bcb; // [rsp+68h] [rbp-150h] BYREF
  int v50[2]; // [rsp+70h] [rbp-148h] BYREF
  int v51; // [rsp+78h] [rbp-140h] BYREF
  int v52; // [rsp+7Ch] [rbp-13Ch] BYREF
  unsigned int v53; // [rsp+84h] [rbp-134h]
  unsigned int v54; // [rsp+88h] [rbp-130h]
  size_t Size; // [rsp+90h] [rbp-128h]
  __int64 v56; // [rsp+98h] [rbp-120h]
  PVOID v57; // [rsp+A0h] [rbp-118h] BYREF
  unsigned __int16 v58; // [rsp+A8h] [rbp-110h]
  unsigned __int16 v59; // [rsp+AAh] [rbp-10Eh]
  PVOID v60; // [rsp+B0h] [rbp-108h]
  __int64 v61; // [rsp+B8h] [rbp-100h]
  void *v62[10]; // [rsp+C0h] [rbp-F8h] BYREF
  signed __int64 v63; // [rsp+110h] [rbp-A8h]
  _QWORD *v64; // [rsp+118h] [rbp-A0h]
  _QWORD v65[12]; // [rsp+120h] [rbp-98h] BYREF
  __int64 v66; // [rsp+1C8h] [rbp+10h] BYREF
  char v67; // [rsp+1D8h] [rbp+20h] BYREF

  v56 = *(_QWORD *)(a2 + 96);
  *(_QWORD *)v50 = *(_QWORD *)(v56 + 32);
  v6 = *(_QWORD *)(a1 + 96);
  v66 = v6;
  v61 = v6;
  v44 = 0;
  v7 = 0LL;
  v47 = 0LL;
  Bcb = 0LL;
  v41 = 0;
  v43 = 0;
  v51 = 0;
  v57 = 0LL;
  v48 = 0;
  v52 = 0;
  v60 = 0LL;
  memset(v65, 0, 0x58uLL);
  v45 = 1;
  v8 = *(_WORD *)(v56 + 2) | 0x10;
  *(_WORD *)(v56 + 2) = v8;
  v9 = (_DWORD *)(a2 + 16);
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(a3, 0x61B5u, L"%I64x%x%x", *(_QWORD *)v50, v8, *v9);
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  v10 = v50[0];
  if ( v50[0] == 6 || (v11 = *(_QWORD *)(v6 + 176)) != 0 && v50[0] == *(_DWORD *)(*(_QWORD *)(v11 + 176) + 8LL) )
  {
    _InterlockedAdd((_DWORD *)&xmmword_1C00A7790 + 2, 1u);
    *v9 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15929;
    *(_QWORD *)(a3 + 96) |= 0x8000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, (__int64 *)a3, 0);
    v10 = v50[0];
    v7 = v47;
  }
  v63 = (unsigned __int64)v10 << *(_BYTE *)(v6 + 492);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v6 + 48) + 176LL), 0LL, 0);
  v42 = 1;
  v13 = *(_QWORD *)(*(_QWORD *)(v6 + 48) + 32LL);
  v14 = v63 == v13;
  if ( v63 >= v13 )
  {
    goto LABEL_93;
  }
  if ( LOWORD(v50[1]) )
  {
    v14 = v63 == v13;
LABEL_93:
    if ( v14 && LOWORD(v50[1]) )
    {
      _InterlockedAdd((volatile signed __int32 *)&NtfsRepairStatistics, 1u);
      v7 = v47;
    }
    *v9 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15971;
    *(_QWORD *)(a3 + 96) |= 0x400uLL;
    *(_QWORD *)(a2 + 112) |= 4uLL;
    goto LABEL_97;
  }
  NtfsQueryMftRecord(a1, v6, v50, v12, &v48, 0LL, &v52);
  if ( (*v9 & 0x400) != 0
    && (*(_QWORD *)(a2 + 64) & 0xFFFFFFFFFFFFLL) != 0
    && (NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v66 + 48) + 176LL), 0),
        v16 = NtfsRepairDeleteIndexEntryByFileReference(a1, (_QWORD *)(a2 + 64), v50, v15, a3),
        NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v66 + 48) + 176LL), 0LL, 0),
        v42 = 1,
        v16) )
  {
    *(_DWORD *)(a3 + 12) |= 0x20u;
    *(_QWORD *)(a2 + 112) |= 0x400uLL;
    *(_QWORD *)(a3 + 80) |= 1uLL;
    NtfsRepairLogAddMsg(a3, 0x69D6u, L"%I64x%I64x", *(_QWORD *)(a2 + 64), *(_QWORD *)v50);
    NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
    if ( (v52 & 1) == 0 )
    {
LABEL_97:
      v28 = v66;
      goto LABEL_98;
    }
  }
  else if ( (v52 & 1) == 0 )
  {
    _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 1, 1u);
    *v9 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16101;
    *(_QWORD *)(a3 + 96) |= 0x800uLL;
    *(_QWORD *)(a2 + 112) |= 1uLL;
    v7 = v47;
    goto LABEL_97;
  }
  if ( (v52 & 2) == 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)&xmmword_1C00A7790, 1u);
    *v9 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16120;
    *(_QWORD *)(a3 + 96) |= 0x2000uLL;
    v17 = *(_QWORD *)(a2 + 112) | 8LL;
LABEL_15:
    *(_QWORD *)(a2 + 112) = v17;
    v7 = v47;
    goto LABEL_97;
  }
  if ( (*(_DWORD *)(a3 + 12) & 0x20) != 0 )
  {
    HIWORD(v50[1]) = v48;
    *(_WORD *)(a2 + 62) = v48;
  }
  if ( v48 != HIWORD(v50[1]) )
  {
    _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
    *v9 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16144;
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    v17 = *(_QWORD *)(a2 + 112) | 2LL;
    goto LABEL_15;
  }
  v18 = v66;
  v19 = NtfsCreateFcb((_LIST_ENTRY *)a1, v66, 0LL, *(__int64 *)v50, 38, &v51);
  v47 = v19;
  v43 = (v51 & 4) != 0;
  if ( (v51 & 2) != 0 )
  {
    *(_DWORD *)(a1 + 16) |= 0x8000000u;
    NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 3030836LL);
  }
  if ( v19 == *(_QWORD *)(*(_QWORD *)(v18 + 48) + 176LL) || v19 == *(_QWORD *)(*(_QWORD *)(v18 + 56) + 176LL) )
  {
    _InterlockedAdd((_DWORD *)&xmmword_1C00A7790 + 2, 1u);
    *v9 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16201;
    *(_QWORD *)(a3 + 96) |= 0x20000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, (__int64 *)a3, 0);
    v19 = v47;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v66 + 48) + 176LL), 0);
  v42 = 0;
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, v19, 0LL, 0);
  v41 = 1;
  v21 = 0;
  v53 = 0;
  while ( v21 < 2 )
  {
    if ( *(_QWORD *)(a1 + 8LL * v21 + 40) == v19 )
    {
      v44 = 1;
      goto LABEL_33;
    }
    v53 = ++v21;
  }
  v44 = 0;
LABEL_33:
  if ( a1 )
  {
    v22 = 0;
    v54 = 0;
    while ( v22 < 2 )
    {
      if ( *(_QWORD *)(a1 + 8LL * v22 + 40) == v19 )
      {
        *(_QWORD *)(a1 + 8LL * v22 + 40) = 0LL;
      }
      v54 = ++v22;
    }
  }
  *(_DWORD *)(a1 + 4) &= ~0x10000u;
  Size = v19 + 4;
  *(_DWORD *)(v19 + 4) |= 0x400000u;
  LOBYTE(v20) = 1;
  NtfsPinMftRecord(a1, v66, (unsigned int *)v50, v20, &Bcb, &v57, 0LL);
  if ( (*(_DWORD *)Size & 0x2000001) != 0 )
  {
    *(_DWORD *)(a1 + 16) |= 0x8000000u;
    NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 3030920LL);
  }
  if ( (*((_BYTE *)v57 + 22) & 1) == 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 3, 1u);
    *v9 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16285;
    *(_QWORD *)(a3 + 96) |= 0x4000uLL;
    v17 = *(_QWORD *)(a2 + 112) | 1LL;
    goto LABEL_15;
  }
  if ( *((_WORD *)v57 + 8) != HIWORD(v50[1]) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
    *v9 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16303;
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    *(_QWORD *)(a2 + 112) |= 2uLL;
    v7 = v47;
    goto LABEL_97;
  }
  if ( (*(_DWORD *)Size & 0x20100) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedAdd((_DWORD *)&xmmword_1C00A7790 + 2, 1u);
    *v9 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16318;
    *(_QWORD *)(a3 + 96) |= 0x40000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, (__int64 *)a3, 0);
    v19 = v47;
  }
  if ( (*(_BYTE *)Size & 4) != 0 && (v51 & 1) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedAdd((_DWORD *)&xmmword_1C00A7790 + 3, 1u);
    *v9 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16333;
    *(_QWORD *)(a3 + 96) |= 0x10000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, (__int64 *)a3, 0);
    v19 = v47;
  }
  NtfsVerifyAndFixMftBitmap((_LIST_ENTRY *)a1, (_QWORD *)(v19 + 8), a3);
  v23 = 0LL;
  while ( 1 )
  {
    NextChildScb = NtfsGetNextChildScb(v19, v23, 0);
    v23 = (__int64)NextChildScb;
    v64 = NextChildScb;
    if ( !NextChildScb )
    {
      break;
    }
    if ( (NextChildScb[62] & 0x42) == 2 )
    {
      *v9 |= 0x4000u;
    }
    if ( (NextChildScb[62] & 0x1000040) == 0 )
    {
      NtfsVerifyAndFixScb((_QWORD *)a1, (__int64)NextChildScb, a2, (__int64 *)a3);
    }
  }
  v65[2] = Bcb;
  v65[1] = v57;
  Bcb = v25;
  NtfsVerifyAndFixFileRecord((_LIST_ENTRY *)a1, v19, (LARGE_INTEGER *)v57, (__int64)v65, a2, (int *)a3);
  NtfsCleanupAttributeContext(v26, v65);
  v45 = 0;
  v27 = *(_DWORD *)(a3 + 12);
  if ( (v27 & 1) != 0 )
  {
    NtfsUpdateFcbAndScb((_LIST_ENTRY *)a1, v19, v27, *(unsigned __int16 *)(v56 + 2));
  }
  v28 = v66;
  v29 = v66 + 656;
  ExAcquirePushLockSharedEx((PULONG_PTR)(v66 + 656), 0);
  _InterlockedDecrement((volatile signed __int32 *)(v19 + 28));
  ExReleasePushLockEx(v29, 0LL);
  v43 = 0;
  *(_DWORD *)(*(_QWORD *)(a3 + 40) + 16LL) = 1;
  NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
  if ( *(_QWORD *)(v28 + 40)
    && (v30 = *(_DWORD *)(a3 + 8)) != 0
    && *(_DWORD *)(a3 + 20)
    && (*(_DWORD *)(a3 + 12) & 2) == 0 )
  {
    v7 = v47;
    NtfsPostUsnChangeWithOverrideOption(a1, v47, v30, 0, 0LL, 0LL, 0LL);
    NtfsWriteUsnJournalChanges(a1);
    NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
  }
  else
  {
    v7 = v47;
  }
  if ( *(_DWORD *)(v28 + 2436) && (*(_DWORD *)(a3 + 12) & 2) == 0 && (*(_DWORD *)a3 || *(_DWORD *)(a3 + 4)) )
  {
    LOBYTE(v66) = 0;
    v31 = 0;
    memset(v62, 0, 0x48uLL);
    LODWORD(v62[0]) = 3;
    LOBYTE(v62[4]) = v50[0] == 5;
    v62[3] = (void *)RootIndexFileReference;
    NtfsWalkUpTree(
      a1,
      v7,
      (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, _DWORD *))NtfsBuildRelativeName,
      v62,
      0);
    LODWORD(v56) = (unsigned __int16)(LOWORD(v62[1]) - WORD2(v62[4]));
    v32 = v56 - 2;
    if ( (unsigned int)v56 < 4 )
    {
      v32 = LOWORD(v62[1]) - WORD2(v62[4]);
    }
    Size = v32;
    v59 = v32;
    v58 = v32;
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v32, 'HFtN');
    v34 = PoolWithTag;
    v60 = PoolWithTag;
    if ( PoolWithTag && v62[8] )
    {
      memmove(PoolWithTag, v62[2], Size);
      NtfsAcquireExclusiveFcb(a1, *((_QWORD *)v62[8] + 22), 0LL, 5);
      v31 = 1;
      NtfsReportDirNotify(
        a1,
        (PFILE_OBJECT)v62[8],
        *(_QWORD *)(v7 + 96),
        (unsigned __int16 *)&v62[1],
        v56,
        0LL,
        *(_DWORD *)a3,
        *(_DWORD *)(a3 + 4),
        0LL,
        v7);
    }
    if ( v62[8] )
    {
      if ( !v31 )
      {
        NtfsAcquireExclusiveFcb(a1, *((_QWORD *)v62[8] + 22), 0LL, 5);
      }
      NtfsDecrementCloseCounts(a1, (__int64)v62[8], 0LL, 0, 0, 0, (char *)&v66);
      if ( !(_BYTE)v66 )
      {
        NtfsReleaseFcbEx(a1, *((_QWORD *)v62[8] + 22), 0);
      }
    }
    if ( v34 )
    {
      ExFreePoolWithTag(v34, 0);
      v60 = 0LL;
    }
  }
  if ( (*(_DWORD *)(a3 + 12) & 2) != 0 && !*(_DWORD *)(v7 + 24) )
  {
    v46[0] = 0;
    NtfsTeardownStructures(a1, v7, 0LL, 1, v46);
    if ( v46[0] )
    {
      v41 = 0;
    }
  }
LABEL_98:
  if ( v7 )
  {
    if ( v41 && v44 )
    {
      v35 = 0;
      v36 = (_QWORD *)(a1 + 40);
      while ( !*v36 )
      {
        ++v35;
        ++v36;
        if ( v35 >= 2 )
        {
          goto LABEL_106;
        }
      }
      NtfsReleaseSingleFileLocksInIrpContext(a1);
LABEL_106:
      for ( i = 0; i < 2; ++i )
      {
        v38 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v38 || v38 == v7 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = v7;
          break;
        }
      }
    }
    if ( v43 )
    {
      ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(v7 + 96) + 656LL), 0);
      _InterlockedDecrement((volatile signed __int32 *)(v7 + 28));
      ExReleasePushLockEx(*(_QWORD *)(v7 + 96) + 656LL, 0LL);
      v7 = v47;
    }
    if ( v41 )
    {
      v39 = *(_DWORD *)(v7 + 8);
      if ( (!v39 || v39 == 6) && !*(_WORD *)(v7 + 12) )
      {
        NtfsReleaseFcbWithPaging(a1, v7);
        v41 = 0;
      }
      if ( v41 && !*(_DWORD *)(a1 + 24) && ((*(_BYTE *)(v7 + 4) & 1) != 0 || (v51 & 1) == 0) && !*(_DWORD *)(v7 + 24) )
      {
        v67 = 0;
        NtfsTeardownStructures(a1, v7, 0LL, 1, &v67);
      }
    }
  }
  v40 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v45 )
  {
    NtfsCleanupAttributeContext((__int64)v40, v65);
  }
  if ( v42 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v28 + 48) + 176LL), 0);
  }
}
