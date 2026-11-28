/*
 * XREFs of NtfsProcessRepairVerbBadFRS @ 0x1C025348C
 * Callers:
 *     NtfsRepairItem @ 0x1C025B474 (NtfsRepairItem.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000B580 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsGetNextChildScb @ 0x1C000D808 (NtfsGetNextChildScb.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C00106D8 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0013C40 (NtfsReleaseFcbWithPaging.c)
 *     NtfsDecrementCloseCounts @ 0x1C00169C0 (NtfsDecrementCloseCounts.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsQueryMftRecord @ 0x1C0025B9C (NtfsQueryMftRecord.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsUpdateFcbAndScb @ 0x1C005BA74 (NtfsUpdateFcbAndScb.c)
 *     NtfsWalkUpTree @ 0x1C00F23C0 (NtfsWalkUpTree.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C0100E4C (NtfsWriteUsnJournalChanges.c)
 *     NtfsReportDirNotify @ 0x1C0114B04 (NtfsReportDirNotify.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C01280C0 (NtfsCreateFcb.c)
 *     NtfsPinMftRecord @ 0x1C013F918 (NtfsPinMftRecord.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C0259F1C (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C025A408 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairLogAddMsg @ 0x1C025C41C (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C025D8B8 (NtfsRepairRedirect.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C02601B0 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C02614BC (NtfsVerifyAndFixMftBitmap.c)
 *     NtfsVerifyAndFixScb @ 0x1C02618D8 (NtfsVerifyAndFixScb.c)
 */

void __fastcall NtfsProcessRepairVerbBadFRS(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 v7; // r15
  unsigned __int16 v8; // cx
  unsigned int v9; // edx
  __int64 v10; // rax
  __int64 v11; // r9
  signed __int64 v12; // rcx
  bool v13; // zf
  char v14; // bl
  __int64 v15; // r15
  __int64 v16; // rdx
  unsigned int v17; // ecx
  unsigned int v18; // eax
  __int64 v19; // rbx
  _QWORD *NextChildScb; // rax
  int v21; // ecx
  __int64 v22; // rcx
  int v23; // r8d
  int v24; // r8d
  char v25; // si
  unsigned __int16 v26; // ax
  PVOID PoolWithTag; // rax
  void *v28; // r13
  unsigned int v29; // ecx
  _QWORD *v30; // rax
  unsigned int i; // eax
  __int64 v32; // rdx
  int v33; // eax
  PVOID v34; // rcx
  char v35; // [rsp+50h] [rbp-168h]
  char v36; // [rsp+51h] [rbp-167h]
  bool v37; // [rsp+52h] [rbp-166h]
  char v38; // [rsp+53h] [rbp-165h]
  char v39; // [rsp+55h] [rbp-163h]
  char v40[2]; // [rsp+56h] [rbp-162h] BYREF
  int v41[2]; // [rsp+58h] [rbp-160h]
  __int16 v42; // [rsp+60h] [rbp-158h] BYREF
  PVOID Bcb; // [rsp+68h] [rbp-150h] BYREF
  int v44[2]; // [rsp+70h] [rbp-148h] BYREF
  int v45; // [rsp+78h] [rbp-140h] BYREF
  int v46; // [rsp+7Ch] [rbp-13Ch] BYREF
  unsigned int v47; // [rsp+84h] [rbp-134h]
  unsigned int v48; // [rsp+88h] [rbp-130h]
  size_t Size; // [rsp+90h] [rbp-128h]
  __int64 v50; // [rsp+98h] [rbp-120h]
  PVOID v51; // [rsp+A0h] [rbp-118h] BYREF
  unsigned __int16 v52; // [rsp+A8h] [rbp-110h]
  unsigned __int16 v53; // [rsp+AAh] [rbp-10Eh]
  PVOID v54; // [rsp+B0h] [rbp-108h]
  __int64 v55; // [rsp+B8h] [rbp-100h]
  void *v56[10]; // [rsp+C0h] [rbp-F8h] BYREF
  signed __int64 v57; // [rsp+110h] [rbp-A8h]
  _QWORD *v58; // [rsp+118h] [rbp-A0h]
  _QWORD v59[12]; // [rsp+120h] [rbp-98h] BYREF
  __int64 v60; // [rsp+1C8h] [rbp+10h] BYREF
  char v61; // [rsp+1D8h] [rbp+20h] BYREF

  v50 = *(_QWORD *)(a2 + 96);
  *(_QWORD *)v44 = *(_QWORD *)(v50 + 32);
  v6 = *(_QWORD *)(a1 + 96);
  v60 = v6;
  v55 = v6;
  v38 = 0;
  v7 = 0LL;
  *(_QWORD *)v41 = 0LL;
  Bcb = 0LL;
  v35 = 0;
  v37 = 0;
  v45 = 0;
  v51 = 0LL;
  v42 = 0;
  v46 = 0;
  v54 = 0LL;
  memset(v59, 0, 0x58uLL);
  v39 = 1;
  v8 = *(_WORD *)(v50 + 2) | 0x10;
  *(_WORD *)(v50 + 2) = v8;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(a3, 25013LL, L"%I64x%x%x", *(_QWORD *)v44, v8, *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  v9 = v44[0];
  if ( v44[0] == 6 || (v10 = *(_QWORD *)(v6 + 176)) != 0 && v44[0] == *(_DWORD *)(*(_QWORD *)(v10 + 176) + 8LL) )
  {
    _InterlockedAdd((_DWORD *)&xmmword_1C00A37B0 + 2, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15905;
    *(_QWORD *)(a3 + 96) |= 0x8000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v9 = v44[0];
    v7 = *(_QWORD *)v41;
  }
  v57 = (unsigned __int64)v9 << *(_BYTE *)(v6 + 492);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v6 + 48) + 176LL), 0LL, 0);
  v36 = 1;
  v12 = *(_QWORD *)(*(_QWORD *)(v6 + 48) + 32LL);
  v13 = v57 == v12;
  if ( v57 >= v12 )
    goto LABEL_97;
  if ( LOWORD(v44[1]) )
  {
    v13 = v57 == v12;
LABEL_97:
    if ( v13 && LOWORD(v44[1]) )
    {
      _InterlockedAdd((volatile signed __int32 *)&NtfsRepairStatistics, 1u);
      v7 = *(_QWORD *)v41;
    }
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15947;
    *(_QWORD *)(a3 + 96) |= 0x400uLL;
    *(_QWORD *)(a2 + 112) |= 4uLL;
    goto LABEL_101;
  }
  NtfsQueryMftRecord(a1, v6, (int)v44, v11, &v42, 0LL, &v46);
  if ( (*(_DWORD *)(a2 + 16) & 0x400) != 0
    && (*(_QWORD *)(a2 + 64) & 0xFFFFFFFFFFFFLL) != 0
    && (NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v6 + 48) + 176LL), 0),
        v14 = NtfsRepairDeleteIndexEntryByFileReference(a1, a3),
        NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v60 + 48) + 176LL), 0LL, 0),
        v36 = 1,
        v14) )
  {
    *(_DWORD *)(a3 + 12) |= 0x20u;
    *(_QWORD *)(a2 + 112) |= 0x400uLL;
    *(_QWORD *)(a3 + 80) |= 1uLL;
    NtfsRepairLogAddMsg(a3, 27094LL, L"%I64x%I64x", *(_QWORD *)(a2 + 64), *(_QWORD *)v44);
    NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
    if ( (v46 & 1) == 0 )
    {
LABEL_14:
      v6 = v60;
      goto LABEL_101;
    }
  }
  else if ( (v46 & 1) == 0 )
  {
    _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 1, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16077;
    *(_QWORD *)(a3 + 96) |= 0x800uLL;
    *(_QWORD *)(a2 + 112) |= 1uLL;
    v7 = *(_QWORD *)v41;
    goto LABEL_14;
  }
  if ( (v46 & 2) == 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)&xmmword_1C00A37B0, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16096;
    *(_QWORD *)(a3 + 96) |= 0x2000uLL;
    *(_QWORD *)(a2 + 112) |= 8uLL;
LABEL_19:
    v7 = *(_QWORD *)v41;
    v6 = v60;
    goto LABEL_101;
  }
  if ( (*(_DWORD *)(a3 + 12) & 0x20) != 0 )
  {
    HIWORD(v44[1]) = v42;
    *(_WORD *)(a2 + 62) = v42;
  }
  if ( v42 != HIWORD(v44[1]) )
  {
    _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16120;
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    *(_QWORD *)(a2 + 112) |= 2uLL;
    goto LABEL_19;
  }
  v6 = v60;
  v15 = NtfsCreateFcb(a1, v60, 0LL, *(__int64 *)v44, 38, &v45);
  *(_QWORD *)v41 = v15;
  v37 = (v45 & 4) != 0;
  if ( (v45 & 2) != 0 )
  {
    *(_DWORD *)(a1 + 16) |= 0x8000000u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3030812LL);
  }
  v16 = *(_QWORD *)(v6 + 48);
  if ( v15 == *(_QWORD *)(v16 + 176) || v15 == *(_QWORD *)(*(_QWORD *)(v6 + 56) + 176LL) )
  {
    _InterlockedAdd((_DWORD *)&xmmword_1C00A37B0 + 2, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16177;
    *(_QWORD *)(a3 + 96) |= 0x20000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v16 = *(_QWORD *)(v6 + 48);
    v15 = *(_QWORD *)v41;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v16 + 176), 0);
  v36 = 0;
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, v15, 0LL, 0);
  v35 = 1;
  v17 = 0;
  v47 = 0;
  while ( v17 < 2 )
  {
    if ( *(_QWORD *)(a1 + 8LL * v17 + 40) == v15 )
    {
      v38 = 1;
      goto LABEL_35;
    }
    v47 = ++v17;
  }
  v38 = 0;
LABEL_35:
  if ( a1 )
  {
    v18 = 0;
    v48 = 0;
    while ( v18 < 2 )
    {
      if ( *(_QWORD *)(a1 + 8LL * v18 + 40) == v15 )
        *(_QWORD *)(a1 + 8LL * v18 + 40) = 0LL;
      v48 = ++v18;
    }
  }
  *(_DWORD *)(a1 + 4) &= ~0x10000u;
  Size = v15 + 4;
  *(_DWORD *)(v15 + 4) |= 0x400000u;
  NtfsPinMftRecord(a1, v6, v44, 1, &Bcb, &v51, 0LL);
  if ( (*(_DWORD *)Size & 0x2000001) != 0 )
  {
    *(_DWORD *)(a1 + 16) |= 0x8000000u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3030896LL);
  }
  if ( (*((_BYTE *)v51 + 22) & 1) == 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 3, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16261;
    *(_QWORD *)(a3 + 96) |= 0x4000uLL;
    *(_QWORD *)(a2 + 112) |= 1uLL;
LABEL_47:
    v7 = *(_QWORD *)v41;
    goto LABEL_101;
  }
  if ( *((_WORD *)v51 + 8) != HIWORD(v44[1]) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16279;
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    *(_QWORD *)(a2 + 112) |= 2uLL;
    goto LABEL_47;
  }
  v19 = 0LL;
  if ( (*(_DWORD *)Size & 0x20100) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedAdd((_DWORD *)&xmmword_1C00A37B0 + 2, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16294;
    *(_QWORD *)(a3 + 96) |= 0x40000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v15 = *(_QWORD *)v41;
  }
  if ( (*(_BYTE *)Size & 4) != 0 && (v45 & 1) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedAdd((_DWORD *)&xmmword_1C00A37B0 + 3, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16309;
    *(_QWORD *)(a3 + 96) |= 0x10000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v15 = *(_QWORD *)v41;
  }
  NtfsVerifyAndFixMftBitmap(a1, v15 + 8, a3);
  while ( 1 )
  {
    NextChildScb = NtfsGetNextChildScb(v15, v19, 0);
    v19 = (__int64)NextChildScb;
    v58 = NextChildScb;
    if ( !NextChildScb )
      break;
    v21 = *((_DWORD *)NextChildScb + 124);
    if ( (v21 & 0x42) == 2 )
    {
      *(_DWORD *)(a2 + 16) |= 0x4000u;
      v21 = *((_DWORD *)NextChildScb + 124);
    }
    if ( (v21 & 0x1000040) == 0 )
      NtfsVerifyAndFixScb(a1, NextChildScb, a2, a3);
  }
  v59[2] = Bcb;
  v59[1] = v51;
  Bcb = 0LL;
  NtfsVerifyAndFixFileRecord(a1, a2, a3);
  NtfsCleanupAttributeContext(v22, v59);
  v39 = 0;
  v23 = *(_DWORD *)(a3 + 12);
  if ( (v23 & 1) != 0 )
    NtfsUpdateFcbAndScb(a1, v15, v23, *(unsigned __int16 *)(v50 + 2));
  v6 = v60;
  ExAcquirePushLockSharedEx(v60 + 656, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(v15 + 28));
  ExReleasePushLockEx(v6 + 656, 0LL);
  v37 = 0;
  *(_DWORD *)(*(_QWORD *)(a3 + 40) + 16LL) = 1;
  NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
  if ( *(_QWORD *)(v6 + 40)
    && (v24 = *(_DWORD *)(a3 + 8)) != 0
    && *(_DWORD *)(a3 + 20)
    && (*(_DWORD *)(a3 + 12) & 2) == 0 )
  {
    v7 = *(_QWORD *)v41;
    NtfsPostUsnChangeWithOverrideOption(a1, *(__int64 *)v41, v24, 0, 0LL, 0LL, 0LL);
    NtfsWriteUsnJournalChanges(a1);
    NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
  }
  else
  {
    v7 = *(_QWORD *)v41;
  }
  if ( *(_DWORD *)(v6 + 2420) && (*(_DWORD *)(a3 + 12) & 2) == 0 && (*(_DWORD *)a3 || *(_DWORD *)(a3 + 4)) )
  {
    LOBYTE(v60) = 0;
    v25 = 0;
    memset(v56, 0, 0x48uLL);
    LODWORD(v56[0]) = 3;
    LOBYTE(v56[4]) = v44[0] == 5;
    v56[3] = (void *)RootIndexFileReference;
    NtfsWalkUpTree(
      a1,
      v7,
      (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD *, __int64))NtfsBuildRelativeName,
      (__int64)v56,
      0);
    LODWORD(v50) = (unsigned __int16)(LOWORD(v56[1]) - WORD2(v56[4]));
    v26 = v50 - 2;
    if ( (unsigned int)v50 < 4 )
      v26 = LOWORD(v56[1]) - WORD2(v56[4]);
    Size = v26;
    v53 = v26;
    v52 = v26;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v26, 0x4846744Eu);
    v28 = PoolWithTag;
    v54 = PoolWithTag;
    if ( PoolWithTag && v56[8] )
    {
      memmove(PoolWithTag, v56[2], Size);
      NtfsAcquireExclusiveFcb(a1, *((_QWORD *)v56[8] + 22), 0LL, 5);
      v25 = 1;
      NtfsReportDirNotify(
        a1,
        (__int64)v56[8],
        *(_QWORD *)(v7 + 96),
        (unsigned __int16 *)&v56[1],
        v50,
        0LL,
        *(_DWORD *)a3,
        *(_DWORD *)(a3 + 4),
        0LL,
        v7);
    }
    if ( v56[8] )
    {
      if ( !v25 )
        NtfsAcquireExclusiveFcb(a1, *((_QWORD *)v56[8] + 22), 0LL, 5);
      NtfsDecrementCloseCounts(a1, (__int64)v56[8], 0LL, 0, 0, 0, (char *)&v60);
      if ( !(_BYTE)v60 )
        NtfsReleaseFcbEx(a1, *((_QWORD *)v56[8] + 22), 0);
    }
    if ( v28 )
    {
      ExFreePoolWithTag(v28, 0);
      v54 = 0LL;
    }
  }
  if ( (*(_DWORD *)(a3 + 12) & 2) != 0 && !*(_DWORD *)(v7 + 24) )
  {
    v40[0] = 0;
    NtfsTeardownStructures(a1, v7, 0LL, 1, v40);
    if ( v40[0] )
      v35 = 0;
  }
LABEL_101:
  if ( v7 )
  {
    if ( v35 && v38 )
    {
      v29 = 0;
      v30 = (_QWORD *)(a1 + 40);
      while ( !*v30 )
      {
        ++v29;
        ++v30;
        if ( v29 >= 2 )
          goto LABEL_109;
      }
      NtfsReleaseSingleFileLocksInIrpContext(a1);
LABEL_109:
      for ( i = 0; i < 2; ++i )
      {
        v32 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v32 || v32 == v7 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = v7;
          break;
        }
      }
    }
    if ( v37 )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(v7 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v7 + 28));
      ExReleasePushLockEx(*(_QWORD *)(v7 + 96) + 656LL, 0LL);
      v7 = *(_QWORD *)v41;
    }
    if ( v35 )
    {
      v33 = *(_DWORD *)(v7 + 8);
      if ( (!v33 || v33 == 6) && !*(_WORD *)(v7 + 12) )
      {
        NtfsReleaseFcbWithPaging(a1, v7);
        v35 = 0;
      }
      if ( v35 && !*(_DWORD *)(a1 + 24) && ((*(_BYTE *)(v7 + 4) & 1) != 0 || (v45 & 1) == 0) && !*(_DWORD *)(v7 + 24) )
      {
        v61 = 0;
        NtfsTeardownStructures(a1, v7, 0LL, 1, &v61);
      }
    }
  }
  v34 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v39 )
    NtfsCleanupAttributeContext((__int64)v34, v59);
  if ( v36 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v6 + 48) + 176LL), 0);
}
