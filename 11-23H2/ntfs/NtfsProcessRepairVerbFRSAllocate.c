/*
 * XREFs of NtfsProcessRepairVerbFRSAllocate @ 0x1C025DE30
 * Callers:
 *     NtfsRepairItem @ 0x1C026302C (NtfsRepairItem.c)
 * Callees:
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C0004AA4 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000ACE0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C0019B20 (NtfsLookupRealAllocationInternal.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001B590 (NtfsReleaseFcbWithPaging.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsQueryMftRecord @ 0x1C0026770 (NtfsQueryMftRecord.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsUpdateFcbAndScb @ 0x1C005DCD4 (NtfsUpdateFcbAndScb.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsPinMftRecord @ 0x1C0115404 (NtfsPinMftRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 *     NtfsDeleteScb @ 0x1C0133C20 (NtfsDeleteScb.c)
 *     NtfsCreateFcb @ 0x1C0134770 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C0135860 (NtfsCreateScb.c)
 *     NtfsAcquireScbPagingResourceExclusive @ 0x1C019D254 (NtfsAcquireScbPagingResourceExclusive.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C0261AC8 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairLogAddMsg @ 0x1C0264040 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C0265460 (NtfsRepairRedirect.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C0266C6C (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 */

void __fastcall NtfsProcessRepairVerbFRSAllocate(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // r15
  __int64 v9; // r13
  char v10; // r12
  _DWORD *v11; // rbx
  unsigned int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 v15; // rcx
  bool v16; // zf
  __int64 v17; // r12
  __int64 v18; // rax
  __int64 v19; // r13
  unsigned int v20; // ecx
  unsigned int v21; // eax
  char v22; // r8
  __int16 *v23; // rax
  __int64 v24; // r10
  __int64 v25; // rdx
  __int64 v26; // rbx
  __int64 v27; // rax
  int v28; // r8d
  __int64 v29; // rbx
  unsigned int v30; // ecx
  _QWORD *v31; // rax
  unsigned int i; // eax
  __int64 v33; // rdx
  int v34; // eax
  char v35; // [rsp+61h] [rbp-157h]
  char v36; // [rsp+62h] [rbp-156h]
  char v37; // [rsp+64h] [rbp-154h]
  PVOID Bcb; // [rsp+68h] [rbp-150h] BYREF
  int v39[2]; // [rsp+70h] [rbp-148h] BYREF
  _WORD v40[2]; // [rsp+78h] [rbp-140h] BYREF
  int v41; // [rsp+7Ch] [rbp-13Ch] BYREF
  __int64 v42; // [rsp+80h] [rbp-138h]
  int v43; // [rsp+8Ch] [rbp-12Ch] BYREF
  unsigned int v44; // [rsp+90h] [rbp-128h]
  __int64 v45; // [rsp+98h] [rbp-120h]
  __int16 *v46; // [rsp+A0h] [rbp-118h] BYREF
  __int64 v47; // [rsp+A8h] [rbp-110h]
  __int64 v48; // [rsp+B0h] [rbp-108h]
  unsigned int v49; // [rsp+B8h] [rbp-100h]
  unsigned int v50; // [rsp+BCh] [rbp-FCh]
  __int64 v51; // [rsp+C0h] [rbp-F8h] BYREF
  __int64 v52; // [rsp+C8h] [rbp-F0h] BYREF
  int v53[2]; // [rsp+D0h] [rbp-E8h]
  __int64 v54; // [rsp+D8h] [rbp-E0h]
  UNICODE_STRING v55; // [rsp+E0h] [rbp-D8h] BYREF
  PVOID v56; // [rsp+F0h] [rbp-C8h] BYREF
  __int64 v57; // [rsp+F8h] [rbp-C0h]
  __int64 v58; // [rsp+100h] [rbp-B8h]
  __int64 v59; // [rsp+108h] [rbp-B0h]
  __int64 v60; // [rsp+110h] [rbp-A8h]
  __int64 v61; // [rsp+118h] [rbp-A0h]
  _QWORD v62[19]; // [rsp+120h] [rbp-98h] BYREF
  char v63; // [rsp+1C8h] [rbp+10h] BYREF
  char v64; // [rsp+1D8h] [rbp+20h] BYREF

  v6 = *(_QWORD *)(a2 + 96);
  v54 = v6;
  *(_QWORD *)v39 = *(_QWORD *)(v6 + 32);
  v7 = *(unsigned __int8 *)(v6 + 45);
  v48 = *(_QWORD *)(v6 + 2 * v7 + 46);
  v52 = v48;
  v45 = *(_QWORD *)(v6 + 2 * v7 + 54);
  v51 = v45;
  v44 = *(_DWORD *)(v6 + 2 * v7 + 62);
  v8 = *(_QWORD *)(a1 + 96);
  *(_QWORD *)v53 = v8;
  v59 = v8;
  v35 = 0;
  v9 = 0LL;
  v42 = 0LL;
  v46 = 0LL;
  Bcb = 0LL;
  v10 = 0;
  v41 = 0;
  v56 = 0LL;
  v40[0] = 0;
  v43 = 0;
  v55 = 0LL;
  v64 = 0;
  v37 = 0;
  v58 = 0LL;
  v57 = 0LL;
  memset(v62, 0, 0x58uLL);
  *(_WORD *)(v6 + 2) |= 0x10u;
  v55.MaximumLength = 2 * *(unsigned __int8 *)(v6 + 45);
  v55.Length = v55.MaximumLength;
  v55.Buffer = (PWCH)(v6 + 46);
  v11 = (_DWORD *)(a2 + 16);
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(
      a3,
      25015LL,
      L"%I64x%x%wZ%I64x%I64x%x%x%x",
      *(_QWORD *)v39,
      *(_DWORD *)(v54 + 40),
      &v55,
      v48,
      v45,
      v44,
      *(unsigned __int16 *)(v54 + 2),
      *v11);
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  v12 = v39[0];
  if ( v39[0] == 6 || (v13 = *(_QWORD *)(v8 + 176)) != 0 && v39[0] == *(_DWORD *)(*(_QWORD *)(v13 + 176) + 8LL) )
  {
    _InterlockedIncrement((_DWORD *)&xmmword_1C00A7790 + 2);
    *v11 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16811;
    *(_QWORD *)(a3 + 96) |= 0x40000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v12 = v39[0];
    v48 = v52;
    v45 = v51;
    v9 = v42;
    v10 = 0;
  }
  v47 = (unsigned __int64)v12 << *(_BYTE *)(*(_QWORD *)v53 + 492LL);
  v60 = v47;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v53 + 48LL) + 176LL), 0LL, 0);
  v36 = 1;
  v15 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v53 + 48LL) + 32LL);
  v16 = v47 == v15;
  if ( v47 >= v15 )
    goto LABEL_117;
  if ( LOWORD(v39[1]) )
  {
    v16 = v47 == v15;
LABEL_117:
    if ( v16 && LOWORD(v39[1]) )
    {
      _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
      v9 = v42;
      v10 = 0;
    }
    *v11 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16855;
    *(_QWORD *)(a3 + 96) |= 0x400uLL;
    *(_QWORD *)(a2 + 112) |= 0x44uLL;
    goto LABEL_121;
  }
  v17 = *(_QWORD *)v53;
  NtfsQueryMftRecord(a1, v53[0], (int)v39, v14, v40, 0LL, &v43);
  if ( (v43 & 1) == 0 )
  {
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 1);
    *v11 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16886;
    *(_QWORD *)(a3 + 96) |= 0x800uLL;
    *(_QWORD *)(a2 + 112) |= 0x2041uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E41FCu);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031548LL);
  }
  if ( (v43 & 2) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C00A7790);
    *v11 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16908;
    *(_QWORD *)(a3 + 96) |= 0x2000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2048uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E4212u);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031570LL);
  }
  if ( v40[0] != HIWORD(v39[1]) )
  {
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
    *v11 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16928;
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2042uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E4226u);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031590LL);
  }
  v18 = NtfsCreateFcb(a1, v17, 0LL, *(__int64 *)v39, 34, &v41);
  v19 = v18;
  v42 = v18;
  if ( v18 == *(_QWORD *)(*(_QWORD *)(v17 + 48) + 176LL) || v18 == *(_QWORD *)(*(_QWORD *)(v17 + 56) + 176LL) )
  {
    _InterlockedIncrement((_DWORD *)&xmmword_1C00A7790 + 2);
    *v11 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16973;
    *(_QWORD *)(a3 + 96) |= 0x20000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v48 = v52;
    v45 = v51;
    v19 = v42;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v17 + 48) + 176LL), 0);
  v36 = 0;
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, v19, 0LL, 0);
  v20 = 0;
  v49 = 0;
  while ( v20 < 2 )
  {
    if ( *(_QWORD *)(a1 + 8LL * v20 + 40) == v19 )
    {
      v35 = 1;
      goto LABEL_31;
    }
    v49 = ++v20;
  }
  v35 = 0;
LABEL_31:
  if ( a1 )
  {
    v21 = 0;
    v50 = 0;
    while ( v21 < 2 )
    {
      if ( *(_QWORD *)(a1 + 8LL * v21 + 40) == v19 )
        *(_QWORD *)(a1 + 8LL * v21 + 40) = 0LL;
      v50 = ++v21;
    }
  }
  *(_DWORD *)(a1 + 4) &= ~0x10000u;
  v47 = v19 + 4;
  *(_DWORD *)(v19 + 4) |= 0x400000u;
  NtfsPinMftRecord(a1, v17, v39, 0, &Bcb, &v56, 0LL);
  v22 = v41;
  if ( (*(_DWORD *)v47 & 1) != 0 || (v41 & 2) != 0 || (*((_BYTE *)v56 + 22) & 1) == 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 3);
    *v11 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17050;
    *(_QWORD *)(a3 + 96) |= 0x4000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2041uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E42A0u);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031712LL);
  }
  if ( *((_WORD *)v56 + 8) != HIWORD(v39[1]) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
    *v11 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17071;
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2042uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E42B5u);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031733LL);
  }
  if ( (*(_DWORD *)v47 & 0x20100) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&xmmword_1C00A7790 + 2);
    *v11 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17089;
    *(_QWORD *)(a3 + 96) |= 0x40000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v48 = v52;
    v45 = v51;
    v19 = v42;
    v22 = v41;
  }
  if ( (*(_BYTE *)v47 & 4) != 0 && (v22 & 1) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&xmmword_1C00A7790 + 3);
    *v11 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17105;
    *(_QWORD *)(a3 + 96) |= 0x10000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v48 = v52;
    v45 = v51;
    v19 = v42;
  }
  if ( !NtfsLookupInFileRecord(a1, v19, v39, *(_DWORD *)(v54 + 40), &v55, 0LL, 0, 0LL, 0, (unsigned __int64)v62) )
  {
    *(_QWORD *)(a3 + 96) |= 0x8000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x3040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E4300u);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031808LL);
  }
  v47 = v62[0];
  v61 = v62[0];
  v23 = NtfsCreateScb(a1, v19, *(_DWORD *)v62[0], &v55, 0, 0LL, &v64);
  v24 = (__int64)v23;
  v46 = v23;
  if ( *((_QWORD *)v23 + 2) )
  {
    NtfsAcquireScbPagingResourceExclusive(a1, (__int64)v23, 1u);
    v37 = 1;
    v24 = (__int64)v46;
  }
  if ( (*(_DWORD *)(v24 + 192) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(a1, v24, v47);
    v24 = (__int64)v46;
  }
  if ( !v44 )
  {
    *v11 |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x200000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x20040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E4325u);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031845LL);
  }
  if ( v48 < 0 )
  {
    *v11 |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x80000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x200000040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E4333u);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031859LL);
  }
  if ( v48 + v44 - 1 < 0 )
  {
    *v11 |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x280000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x200020040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E433Eu);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031870LL);
  }
  if ( v45 < 0 )
  {
    *v11 |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x100000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100000040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E434Cu);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031884LL);
  }
  if ( v44 - 1 + v45 < 0 )
  {
    *v11 |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x300000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100020040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E4357u);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031895LL);
  }
  if ( !*(_BYTE *)(v47 + 8) )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E4365u);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031909LL);
  }
  v25 = *(__int64 *)(v47 + 40) >> *(_BYTE *)(v17 + 488);
  if ( v48 >= v25 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E4390u);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031952LL);
  }
  v26 = v44;
  if ( v44 + v48 > v25 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E43B5u);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031989LL);
  }
  v27 = *(_QWORD *)(v17 + 296);
  if ( v45 >= v27 || v45 > v27 - v44 )
  {
    *(_QWORD *)(a3 + 96) |= 0x404000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x14040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E43C8u);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3032008LL);
  }
  if ( !(unsigned __int8)NtfsLookupRealAllocationInternal(a1, v24, 0) || v57 != v45 || v26 > v58 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E43DEu);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3032030LL);
  }
  NtfsVerifyAndFixAllocationsForFRSAllocate(
    a1,
    (unsigned int)v39,
    v62[0],
    (unsigned int)&v52,
    (__int64)&v51,
    v44,
    a2,
    a3);
  v28 = *(_DWORD *)(a3 + 12);
  if ( (v28 & 1) != 0 )
  {
    NtfsUpdateFcbAndScb(a1, v19, v28, *(unsigned __int16 *)(v54 + 2));
    *(_QWORD *)(a2 + 112) |= 0x400uLL;
  }
  ExAcquirePushLockSharedEx(v17 + 656, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(v19 + 28));
  ExReleasePushLockEx(v17 + 656, 0LL);
  NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
  if ( (*(_DWORD *)(a2 + 112) & 0x8000LL) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E4416u);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3032086LL);
  }
  *(_DWORD *)(*(_QWORD *)(a3 + 40) + 16LL) = 1;
  v9 = v42;
  v10 = 1;
LABEL_121:
  NtfsCleanupAttributeContext(v15, v62);
  v29 = (__int64)v46;
  if ( v46 )
  {
    if ( v37 )
    {
      ExReleaseResourceLite(*((PERESOURCE *)v46 + 2));
      if ( !v64 && !*(_DWORD *)(v29 + 204) )
        NtfsDeleteScb(a1, (__int64 *)&v46);
    }
  }
  if ( v9 && v10 )
  {
    if ( v35 )
    {
      v30 = 0;
      v31 = (_QWORD *)(a1 + 40);
      while ( !*v31 )
      {
        ++v30;
        ++v31;
        if ( v30 >= 2 )
          goto LABEL_134;
      }
      NtfsReleaseSingleFileLocksInIrpContext((_QWORD *)a1);
LABEL_134:
      for ( i = 0; i < 2; ++i )
      {
        v33 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v33 || v33 == v9 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = v9;
          break;
        }
      }
    }
    v34 = *(_DWORD *)(v9 + 8);
    if ( (!v34 || v34 == 6) && !*(_WORD *)(v9 + 12) )
    {
      NtfsReleaseFcbWithPaging(a1, v9);
      v10 = 0;
    }
    if ( v10 && !*(_DWORD *)(a1 + 24) && (v41 & 1) == 0 && !*(_DWORD *)(v9 + 24) )
    {
      v63 = 0;
      NtfsTeardownStructures(a1, v9, 0LL, 1, &v63);
    }
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v36 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v53 + 48LL) + 176LL), 0);
}
