/*
 * XREFs of NtfsProcessRepairVerbBadFRS @ 0x1C025AE18
 * Callers:
 *     NtfsRepairItem @ 0x1C026322C (NtfsRepairItem.c)
 * Callees:
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C0004AA4 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000ACE0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsGetNextChildScb @ 0x1C000CE54 (NtfsGetNextChildScb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsDecrementCloseCounts @ 0x1C001B460 (NtfsDecrementCloseCounts.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001B590 (NtfsReleaseFcbWithPaging.c)
 *     NtfsQueryMftRecord @ 0x1C0026770 (NtfsQueryMftRecord.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsUpdateFcbAndScb @ 0x1C005DC94 (NtfsUpdateFcbAndScb.c)
 *     NtfsReportDirNotify @ 0x1C00D3DE0 (NtfsReportDirNotify.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E87BC (NtfsWriteUsnJournalChanges.c)
 *     NtfsWalkUpTree @ 0x1C00FFC70 (NtfsWalkUpTree.c)
 *     NtfsPinMftRecord @ 0x1C0115404 (NtfsPinMftRecord.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C01346B0 (NtfsCreateFcb.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C0261CC8 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C02621A4 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairLogAddMsg @ 0x1C0264240 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C0265660 (NtfsRepairRedirect.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C0268064 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C0269388 (NtfsVerifyAndFixMftBitmap.c)
 *     NtfsVerifyAndFixScb @ 0x1C02697AC (NtfsVerifyAndFixScb.c)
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
  char v15; // bl
  __int64 v16; // rax
  __int64 v17; // rbx
  __int64 v18; // r14
  unsigned int v19; // ecx
  unsigned int v20; // eax
  __int64 v21; // rbx
  _QWORD *NextChildScb; // rax
  void *v23; // r10
  __int64 v24; // rcx
  int v25; // r8d
  __int64 v26; // r12
  __int64 v27; // rbx
  __int64 v28; // r8
  char v29; // bl
  unsigned __int16 v30; // ax
  PVOID PoolWithTag; // rax
  void *v32; // r15
  unsigned int v33; // ecx
  _QWORD *v34; // rax
  unsigned int i; // eax
  __int64 v36; // rdx
  int v37; // eax
  PVOID v38; // rcx
  char v39; // [rsp+50h] [rbp-168h]
  char v40; // [rsp+51h] [rbp-167h]
  bool v41; // [rsp+52h] [rbp-166h]
  char v42; // [rsp+53h] [rbp-165h]
  char v43; // [rsp+55h] [rbp-163h]
  char v44[2]; // [rsp+56h] [rbp-162h] BYREF
  __int64 v45; // [rsp+58h] [rbp-160h]
  __int16 v46; // [rsp+60h] [rbp-158h] BYREF
  PVOID Bcb; // [rsp+68h] [rbp-150h] BYREF
  int v48[2]; // [rsp+70h] [rbp-148h] BYREF
  int v49; // [rsp+78h] [rbp-140h] BYREF
  int v50; // [rsp+7Ch] [rbp-13Ch] BYREF
  unsigned int v51; // [rsp+84h] [rbp-134h]
  unsigned int v52; // [rsp+88h] [rbp-130h]
  size_t Size; // [rsp+90h] [rbp-128h]
  __int64 v54; // [rsp+98h] [rbp-120h]
  PVOID v55; // [rsp+A0h] [rbp-118h] BYREF
  unsigned __int16 v56; // [rsp+A8h] [rbp-110h]
  unsigned __int16 v57; // [rsp+AAh] [rbp-10Eh]
  PVOID v58; // [rsp+B0h] [rbp-108h]
  __int64 v59; // [rsp+B8h] [rbp-100h]
  void *v60[10]; // [rsp+C0h] [rbp-F8h] BYREF
  signed __int64 v61; // [rsp+110h] [rbp-A8h]
  _QWORD *v62; // [rsp+118h] [rbp-A0h]
  _QWORD v63[12]; // [rsp+120h] [rbp-98h] BYREF
  __int64 v64; // [rsp+1C8h] [rbp+10h] BYREF
  char v65; // [rsp+1D8h] [rbp+20h] BYREF

  v54 = *(_QWORD *)(a2 + 96);
  *(_QWORD *)v48 = *(_QWORD *)(v54 + 32);
  v6 = *(_QWORD *)(a1 + 96);
  v64 = v6;
  v59 = v6;
  v42 = 0;
  v7 = 0LL;
  v45 = 0LL;
  Bcb = 0LL;
  v39 = 0;
  v41 = 0;
  v49 = 0;
  v55 = 0LL;
  v46 = 0;
  v50 = 0;
  v58 = 0LL;
  memset(v63, 0, 0x58uLL);
  v43 = 1;
  v8 = *(_WORD *)(v54 + 2) | 0x10;
  *(_WORD *)(v54 + 2) = v8;
  v9 = (_DWORD *)(a2 + 16);
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(a3, 25013LL, L"%I64x%x%x", *(_QWORD *)v48, v8, *v9);
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  v10 = v48[0];
  if ( v48[0] == 6 || (v11 = *(_QWORD *)(v6 + 176)) != 0 && v48[0] == *(_DWORD *)(*(_QWORD *)(v11 + 176) + 8LL) )
  {
    _InterlockedAdd((_DWORD *)&xmmword_1C00A7790 + 2, 1u);
    *v9 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15921;
    *(_QWORD *)(a3 + 96) |= 0x8000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v10 = v48[0];
    v7 = v45;
  }
  v61 = (unsigned __int64)v10 << *(_BYTE *)(v6 + 492);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v6 + 48) + 176LL), 0LL, 0);
  v40 = 1;
  v13 = *(_QWORD *)(*(_QWORD *)(v6 + 48) + 32LL);
  v14 = v61 == v13;
  if ( v61 >= v13 )
    goto LABEL_93;
  if ( LOWORD(v48[1]) )
  {
    v14 = v61 == v13;
LABEL_93:
    if ( v14 && LOWORD(v48[1]) )
    {
      _InterlockedAdd((volatile signed __int32 *)&NtfsRepairStatistics, 1u);
      v7 = v45;
    }
    *v9 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15963;
    *(_QWORD *)(a3 + 96) |= 0x400uLL;
    *(_QWORD *)(a2 + 112) |= 4uLL;
    goto LABEL_97;
  }
  NtfsQueryMftRecord(a1, v6, (int)v48, v12, &v46, 0LL, &v50);
  if ( (*v9 & 0x400) != 0
    && (*(_QWORD *)(a2 + 64) & 0xFFFFFFFFFFFFLL) != 0
    && (NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v64 + 48) + 176LL), 0),
        v15 = NtfsRepairDeleteIndexEntryByFileReference(a1, a3),
        NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v64 + 48) + 176LL), 0LL, 0),
        v40 = 1,
        v15) )
  {
    *(_DWORD *)(a3 + 12) |= 0x20u;
    *(_QWORD *)(a2 + 112) |= 0x400uLL;
    *(_QWORD *)(a3 + 80) |= 1uLL;
    NtfsRepairLogAddMsg(a3, 27094LL, L"%I64x%I64x", *(_QWORD *)(a2 + 64), *(_QWORD *)v48);
    NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
    if ( (v50 & 1) == 0 )
    {
LABEL_97:
      v26 = v64;
      goto LABEL_98;
    }
  }
  else if ( (v50 & 1) == 0 )
  {
    _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 1, 1u);
    *v9 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16093;
    *(_QWORD *)(a3 + 96) |= 0x800uLL;
    *(_QWORD *)(a2 + 112) |= 1uLL;
    v7 = v45;
    goto LABEL_97;
  }
  if ( (v50 & 2) == 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)&xmmword_1C00A7790, 1u);
    *v9 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16112;
    *(_QWORD *)(a3 + 96) |= 0x2000uLL;
    v16 = *(_QWORD *)(a2 + 112) | 8LL;
LABEL_15:
    *(_QWORD *)(a2 + 112) = v16;
    v7 = v45;
    goto LABEL_97;
  }
  if ( (*(_DWORD *)(a3 + 12) & 0x20) != 0 )
  {
    HIWORD(v48[1]) = v46;
    *(_WORD *)(a2 + 62) = v46;
  }
  if ( v46 != HIWORD(v48[1]) )
  {
    _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
    *v9 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16136;
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    v16 = *(_QWORD *)(a2 + 112) | 2LL;
    goto LABEL_15;
  }
  v17 = v64;
  v18 = NtfsCreateFcb(a1, v64, 0LL, *(__int64 *)v48, 38, &v49);
  v45 = v18;
  v41 = (v49 & 4) != 0;
  if ( (v49 & 2) != 0 )
  {
    *(_DWORD *)(a1 + 16) |= 0x8000000u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3030828LL);
  }
  if ( v18 == *(_QWORD *)(*(_QWORD *)(v17 + 48) + 176LL) || v18 == *(_QWORD *)(*(_QWORD *)(v17 + 56) + 176LL) )
  {
    _InterlockedAdd((_DWORD *)&xmmword_1C00A7790 + 2, 1u);
    *v9 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16193;
    *(_QWORD *)(a3 + 96) |= 0x20000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v18 = v45;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v64 + 48) + 176LL), 0);
  v40 = 0;
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, v18, 0LL, 0);
  v39 = 1;
  v19 = 0;
  v51 = 0;
  while ( v19 < 2 )
  {
    if ( *(_QWORD *)(a1 + 8LL * v19 + 40) == v18 )
    {
      v42 = 1;
      goto LABEL_33;
    }
    v51 = ++v19;
  }
  v42 = 0;
LABEL_33:
  if ( a1 )
  {
    v20 = 0;
    v52 = 0;
    while ( v20 < 2 )
    {
      if ( *(_QWORD *)(a1 + 8LL * v20 + 40) == v18 )
        *(_QWORD *)(a1 + 8LL * v20 + 40) = 0LL;
      v52 = ++v20;
    }
  }
  *(_DWORD *)(a1 + 4) &= ~0x10000u;
  Size = v18 + 4;
  *(_DWORD *)(v18 + 4) |= 0x400000u;
  NtfsPinMftRecord(a1, v64, v48, 1, &Bcb, &v55, 0LL);
  if ( (*(_DWORD *)Size & 0x2000001) != 0 )
  {
    *(_DWORD *)(a1 + 16) |= 0x8000000u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3030912LL);
  }
  if ( (*((_BYTE *)v55 + 22) & 1) == 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 3, 1u);
    *v9 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16277;
    *(_QWORD *)(a3 + 96) |= 0x4000uLL;
    v16 = *(_QWORD *)(a2 + 112) | 1LL;
    goto LABEL_15;
  }
  if ( *((_WORD *)v55 + 8) != HIWORD(v48[1]) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
    *v9 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16295;
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    *(_QWORD *)(a2 + 112) |= 2uLL;
    v7 = v45;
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
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16310;
    *(_QWORD *)(a3 + 96) |= 0x40000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v18 = v45;
  }
  if ( (*(_BYTE *)Size & 4) != 0 && (v49 & 1) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedAdd((_DWORD *)&xmmword_1C00A7790 + 3, 1u);
    *v9 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16325;
    *(_QWORD *)(a3 + 96) |= 0x10000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v18 = v45;
  }
  NtfsVerifyAndFixMftBitmap(a1, v18 + 8, a3);
  v21 = 0LL;
  while ( 1 )
  {
    NextChildScb = NtfsGetNextChildScb(v18, v21, 0);
    v21 = (__int64)NextChildScb;
    v62 = NextChildScb;
    if ( !NextChildScb )
      break;
    if ( (NextChildScb[62] & 0x42) == 2 )
      *v9 |= 0x4000u;
    if ( (NextChildScb[62] & 0x1000040) == 0 )
      NtfsVerifyAndFixScb(a1, NextChildScb, a2, a3);
  }
  v63[2] = Bcb;
  v63[1] = v55;
  Bcb = v23;
  NtfsVerifyAndFixFileRecord(a1, a2, a3);
  NtfsCleanupAttributeContext(v24, v63);
  v43 = 0;
  v25 = *(_DWORD *)(a3 + 12);
  if ( (v25 & 1) != 0 )
    NtfsUpdateFcbAndScb(a1, v18, v25, *(unsigned __int16 *)(v54 + 2));
  v26 = v64;
  v27 = v64 + 656;
  ExAcquirePushLockSharedEx(v64 + 656, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(v18 + 28));
  ExReleasePushLockEx(v27, 0LL);
  v41 = 0;
  *(_DWORD *)(*(_QWORD *)(a3 + 40) + 16LL) = 1;
  NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
  if ( *(_QWORD *)(v26 + 40)
    && (v28 = *(unsigned int *)(a3 + 8), (_DWORD)v28)
    && *(_DWORD *)(a3 + 20)
    && (*(_DWORD *)(a3 + 12) & 2) == 0 )
  {
    v7 = v45;
    NtfsPostUsnChangeWithOverrideOption(a1, v45, v28, 0, 0LL, 0LL, 0LL);
    NtfsWriteUsnJournalChanges(a1);
    NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
  }
  else
  {
    v7 = v45;
  }
  if ( *(_DWORD *)(v26 + 2436) && (*(_DWORD *)(a3 + 12) & 2) == 0 && (*(_DWORD *)a3 || *(_DWORD *)(a3 + 4)) )
  {
    LOBYTE(v64) = 0;
    v29 = 0;
    memset(v60, 0, 0x48uLL);
    LODWORD(v60[0]) = 3;
    LOBYTE(v60[4]) = v48[0] == 5;
    v60[3] = (void *)RootIndexFileReference;
    NtfsWalkUpTree(
      a1,
      v7,
      (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, _DWORD *))NtfsBuildRelativeName,
      v60,
      0);
    LODWORD(v54) = (unsigned __int16)(LOWORD(v60[1]) - WORD2(v60[4]));
    v30 = v54 - 2;
    if ( (unsigned int)v54 < 4 )
      v30 = LOWORD(v60[1]) - WORD2(v60[4]);
    Size = v30;
    v57 = v30;
    v56 = v30;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v30, 0x4846744Eu);
    v32 = PoolWithTag;
    v58 = PoolWithTag;
    if ( PoolWithTag && v60[8] )
    {
      memmove(PoolWithTag, v60[2], Size);
      NtfsAcquireExclusiveFcb(a1, *((_QWORD *)v60[8] + 22), 0LL, 5);
      v29 = 1;
      NtfsReportDirNotify(
        a1,
        (__int64)v60[8],
        *(_QWORD *)(v7 + 96),
        (unsigned __int16 *)&v60[1],
        v54,
        0LL,
        *(_DWORD *)a3,
        *(_DWORD *)(a3 + 4),
        0LL,
        v7);
    }
    if ( v60[8] )
    {
      if ( !v29 )
        NtfsAcquireExclusiveFcb(a1, *((_QWORD *)v60[8] + 22), 0LL, 5);
      NtfsDecrementCloseCounts(a1, (__int64)v60[8], 0LL, 0, 0, 0, (char *)&v64);
      if ( !(_BYTE)v64 )
        NtfsReleaseFcbEx(a1, *((_QWORD *)v60[8] + 22), 0);
    }
    if ( v32 )
    {
      ExFreePoolWithTag(v32, 0);
      v58 = 0LL;
    }
  }
  if ( (*(_DWORD *)(a3 + 12) & 2) != 0 && !*(_DWORD *)(v7 + 24) )
  {
    v44[0] = 0;
    NtfsTeardownStructures(a1, v7, 0LL, 1, v44);
    if ( v44[0] )
      v39 = 0;
  }
LABEL_98:
  if ( v7 )
  {
    if ( v39 && v42 )
    {
      v33 = 0;
      v34 = (_QWORD *)(a1 + 40);
      while ( !*v34 )
      {
        ++v33;
        ++v34;
        if ( v33 >= 2 )
          goto LABEL_106;
      }
      NtfsReleaseSingleFileLocksInIrpContext((_QWORD *)a1);
LABEL_106:
      for ( i = 0; i < 2; ++i )
      {
        v36 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v36 || v36 == v7 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = v7;
          break;
        }
      }
    }
    if ( v41 )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(v7 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v7 + 28));
      ExReleasePushLockEx(*(_QWORD *)(v7 + 96) + 656LL, 0LL);
      v7 = v45;
    }
    if ( v39 )
    {
      v37 = *(_DWORD *)(v7 + 8);
      if ( (!v37 || v37 == 6) && !*(_WORD *)(v7 + 12) )
      {
        NtfsReleaseFcbWithPaging(a1, v7);
        v39 = 0;
      }
      if ( v39 && !*(_DWORD *)(a1 + 24) && ((*(_BYTE *)(v7 + 4) & 1) != 0 || (v49 & 1) == 0) && !*(_DWORD *)(v7 + 24) )
      {
        v65 = 0;
        NtfsTeardownStructures(a1, v7, 0LL, 1, &v65);
      }
    }
  }
  v38 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v43 )
    NtfsCleanupAttributeContext((__int64)v38, v63);
  if ( v40 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v26 + 48) + 176LL), 0);
}
