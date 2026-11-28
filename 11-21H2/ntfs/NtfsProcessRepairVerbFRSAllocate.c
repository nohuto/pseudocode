/*
 * XREFs of NtfsProcessRepairVerbFRSAllocate @ 0x1C0256484
 * Callers:
 *     NtfsRepairItem @ 0x1C025B474 (NtfsRepairItem.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000B580 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C00106D8 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0013C40 (NtfsReleaseFcbWithPaging.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C00192C0 (NtfsLookupRealAllocationInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsQueryMftRecord @ 0x1C0025B9C (NtfsQueryMftRecord.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsUpdateFcbAndScb @ 0x1C005BA74 (NtfsUpdateFcbAndScb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteScb @ 0x1C0126830 (NtfsDeleteScb.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C01280C0 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsPinMftRecord @ 0x1C013F918 (NtfsPinMftRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquireScbPagingResourceExclusive @ 0x1C0193EA0 (NtfsAcquireScbPagingResourceExclusive.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C0259F1C (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairLogAddMsg @ 0x1C025C41C (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C025D8B8 (NtfsRepairRedirect.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C025F0C0 (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 */

void __fastcall NtfsProcessRepairVerbFRSAllocate(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // r15
  __int64 v9; // r13
  char v10; // r12
  __int64 v11; // rdx
  unsigned int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // rcx
  bool v17; // zf
  __int64 v18; // r13
  __int64 v19; // rax
  __int64 v20; // r15
  __int64 v21; // rdx
  unsigned int i; // ecx
  unsigned int j; // eax
  _BYTE *v24; // r12
  int v25; // r8d
  char v26; // dl
  __int64 v27; // r12
  __int16 *v28; // rax
  __int64 v29; // r13
  __int64 v30; // rdx
  __int64 v31; // rbx
  __int64 v32; // rax
  int v33; // r8d
  __int64 v34; // rbx
  unsigned int v35; // ecx
  _QWORD *v36; // rax
  unsigned int k; // eax
  __int64 v38; // rdx
  int v39; // eax
  size_t v40; // [rsp+40h] [rbp-178h]
  char v41; // [rsp+61h] [rbp-157h]
  char v42; // [rsp+62h] [rbp-156h]
  char v43; // [rsp+64h] [rbp-154h]
  PVOID Bcb; // [rsp+68h] [rbp-150h] BYREF
  int v45[2]; // [rsp+70h] [rbp-148h] BYREF
  _WORD v46[2]; // [rsp+78h] [rbp-140h] BYREF
  int v47; // [rsp+7Ch] [rbp-13Ch] BYREF
  __int64 v48; // [rsp+80h] [rbp-138h]
  int v49; // [rsp+8Ch] [rbp-12Ch] BYREF
  unsigned int v50; // [rsp+90h] [rbp-128h]
  int v51[2]; // [rsp+98h] [rbp-120h]
  __int16 *v52; // [rsp+A0h] [rbp-118h] BYREF
  __int64 v53; // [rsp+A8h] [rbp-110h]
  __int64 v54; // [rsp+B0h] [rbp-108h]
  unsigned int v55; // [rsp+B8h] [rbp-100h]
  unsigned int v56; // [rsp+BCh] [rbp-FCh]
  __int64 v57; // [rsp+C0h] [rbp-F8h] BYREF
  __int64 v58; // [rsp+C8h] [rbp-F0h] BYREF
  __int64 v59; // [rsp+D0h] [rbp-E8h]
  UNICODE_STRING v60; // [rsp+D8h] [rbp-E0h] BYREF
  PVOID v61; // [rsp+E8h] [rbp-D0h] BYREF
  __int64 v62; // [rsp+F0h] [rbp-C8h]
  __int64 v63; // [rsp+F8h] [rbp-C0h]
  signed __int64 v64; // [rsp+100h] [rbp-B8h]
  __int64 v65; // [rsp+108h] [rbp-B0h]
  signed __int64 v66; // [rsp+110h] [rbp-A8h]
  __int64 v67; // [rsp+118h] [rbp-A0h]
  _QWORD v68[19]; // [rsp+120h] [rbp-98h] BYREF
  char v69; // [rsp+1C8h] [rbp+10h] BYREF
  char v70; // [rsp+1D8h] [rbp+20h] BYREF

  v59 = *(_QWORD *)(a2 + 96);
  *(_QWORD *)v45 = *(_QWORD *)(v59 + 32);
  v6 = *(unsigned __int8 *)(v59 + 45);
  v53 = *(_QWORD *)(v59 + 2 * v6 + 46);
  v58 = v53;
  v7 = *(_QWORD *)(v59 + 2 * v6 + 54);
  v54 = v7;
  v57 = v7;
  v50 = *(_DWORD *)(v59 + 2 * v6 + 62);
  *(_QWORD *)v51 = *(_QWORD *)(a1 + 96);
  v65 = *(_QWORD *)v51;
  v41 = 0;
  v8 = 0LL;
  v48 = 0LL;
  v9 = 0LL;
  v52 = 0LL;
  Bcb = 0LL;
  v10 = 0;
  v47 = 0;
  v61 = 0LL;
  v46[0] = 0;
  v49 = 0;
  v60 = 0LL;
  v70 = 0;
  v43 = 0;
  v63 = 0LL;
  v62 = 0LL;
  memset(v68, 0, 0x58uLL);
  v11 = v59;
  *(_WORD *)(v59 + 2) |= 0x10u;
  v60.MaximumLength = 2 * *(unsigned __int8 *)(v11 + 45);
  v60.Length = v60.MaximumLength;
  v60.Buffer = (PWCH)(v11 + 46);
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(
      a3,
      25015LL,
      L"%I64x%x%wZ%I64x%I64x%x%x%x",
      *(_QWORD *)v45,
      *(_DWORD *)(v11 + 40),
      &v60,
      v53,
      v7,
      v50,
      *(unsigned __int16 *)(v11 + 2),
      *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  v12 = v45[0];
  if ( v45[0] == 6
    || (v13 = *(_QWORD *)v51, (v14 = *(_QWORD *)(*(_QWORD *)v51 + 176LL)) != 0)
    && v45[0] == *(_DWORD *)(*(_QWORD *)(v14 + 176) + 8LL) )
  {
    _InterlockedIncrement((_DWORD *)&xmmword_1C00A37B0 + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16795;
    *(_QWORD *)(a3 + 96) |= 0x40000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v12 = v45[0];
    v53 = v58;
    v54 = v57;
    v8 = v48;
    v9 = (__int64)v52;
    v10 = 0;
    v13 = *(_QWORD *)v51;
  }
  v64 = (unsigned __int64)v12 << *(_BYTE *)(v13 + 492);
  v66 = v64;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v13 + 48) + 176LL), 0LL, 0);
  v42 = 1;
  v16 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v51 + 48LL) + 32LL);
  v17 = v64 == v16;
  if ( v64 >= v16 )
    goto LABEL_117;
  if ( LOWORD(v45[1]) )
  {
    v17 = v64 == v16;
LABEL_117:
    if ( v17 && LOWORD(v45[1]) )
    {
      _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
      v8 = v48;
      v9 = (__int64)v52;
      v10 = 0;
    }
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16839;
    *(_QWORD *)(a3 + 96) |= 0x400uLL;
    *(_QWORD *)(a2 + 112) |= 0x44uLL;
    goto LABEL_121;
  }
  v18 = *(_QWORD *)v51;
  NtfsQueryMftRecord(a1, v51[0], (int)v45, v15, v46, 0LL, &v49);
  if ( (v49 & 1) == 0 )
  {
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 1);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16870;
    *(_QWORD *)(a3 + 96) |= 0x800uLL;
    *(_QWORD *)(a2 + 112) |= 0x2041uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E41ECu);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031532LL);
  }
  if ( (v49 & 2) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C00A37B0);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16892;
    *(_QWORD *)(a3 + 96) |= 0x2000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2048uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E4202u);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031554LL);
  }
  if ( v46[0] != HIWORD(v45[1]) )
  {
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16912;
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2042uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E4216u);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031574LL);
  }
  v19 = NtfsCreateFcb(a1, v18, 0LL, *(__int64 *)v45, 34, &v47);
  v20 = v19;
  v48 = v19;
  v21 = *(_QWORD *)(v18 + 48);
  if ( v19 == *(_QWORD *)(v21 + 176) || v19 == *(_QWORD *)(*(_QWORD *)(v18 + 56) + 176LL) )
  {
    _InterlockedIncrement((_DWORD *)&xmmword_1C00A37B0 + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16957;
    *(_QWORD *)(a3 + 96) |= 0x20000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v21 = *(_QWORD *)(v18 + 48);
    v53 = v58;
    v54 = v57;
    v20 = v48;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v21 + 176), 0);
  v42 = 0;
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, v20, 0LL, 0);
  v55 = 0;
  for ( i = 0; ; ++i )
  {
    v55 = i;
    if ( i >= 2 )
      break;
    if ( *(_QWORD *)(a1 + 8LL * i + 40) == v20 )
    {
      v41 = 1;
      goto LABEL_31;
    }
  }
  v41 = 0;
LABEL_31:
  if ( a1 )
  {
    v56 = 0;
    for ( j = 0; ; ++j )
    {
      v56 = j;
      if ( j >= 2 )
        break;
      if ( *(_QWORD *)(a1 + 8LL * j + 40) == v20 )
        *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
    }
  }
  *(_DWORD *)(a1 + 4) &= ~0x10000u;
  v24 = (_BYTE *)(v20 + 4);
  *(_DWORD *)(v20 + 4) |= 0x400000u;
  NtfsPinMftRecord(a1, v18, v45, 0, &Bcb, &v61, 0LL);
  v25 = *(_DWORD *)(v20 + 4);
  v26 = v47;
  if ( (v25 & 1) != 0 || (v47 & 2) != 0 || (*((_BYTE *)v61 + 22) & 1) == 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 3);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17034;
    *(_QWORD *)(a3 + 96) |= 0x4000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2041uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E4290u);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031696LL);
  }
  if ( *((_WORD *)v61 + 8) != HIWORD(v45[1]) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17055;
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2042uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E42A5u);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031717LL);
  }
  if ( (v25 & 0x20100) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&xmmword_1C00A37B0 + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17073;
    *(_QWORD *)(a3 + 96) |= 0x40000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v53 = v58;
    v54 = v57;
    v20 = v48;
    v26 = v47;
  }
  if ( (*v24 & 4) != 0 && (v26 & 1) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&xmmword_1C00A37B0 + 3);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17089;
    *(_QWORD *)(a3 + 96) |= 0x10000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v53 = v58;
    v54 = v57;
    v20 = v48;
  }
  LODWORD(v40) = 0;
  if ( !NtfsLookupInFileRecord(a1, v20, v45, *(_DWORD *)(v59 + 40), &v60, 0LL, 0, 0LL, v40, (__int64)v68) )
  {
    *(_QWORD *)(a3 + 96) |= 0x8000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x3040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E42F0u);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031792LL);
  }
  v27 = v68[0];
  v67 = v68[0];
  v28 = NtfsCreateScb(a1, v20, *(_DWORD *)v68[0], &v60, 0, 0LL, &v70);
  v29 = (__int64)v28;
  v52 = v28;
  if ( *((_QWORD *)v28 + 2) )
  {
    NtfsAcquireScbPagingResourceExclusive(a1, (__int64)v28, 1u);
    v43 = 1;
  }
  if ( (*(_DWORD *)(v29 + 192) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v29, v27);
  if ( !v50 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x200000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x20040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E4315u);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031829LL);
  }
  if ( v53 < 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x80000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x200000040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E4323u);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031843LL);
  }
  if ( v53 + v50 - 1 < 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x280000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x200020040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E432Eu);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031854LL);
  }
  if ( v54 < 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x100000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100000040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E433Cu);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031868LL);
  }
  if ( v50 - 1 + v54 < 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x300000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100020040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E4347u);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031879LL);
  }
  if ( !*(_BYTE *)(v27 + 8) )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E4355u);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031893LL);
  }
  v30 = *(__int64 *)(v27 + 40) >> *(_BYTE *)(*(_QWORD *)v51 + 488LL);
  if ( v53 >= v30 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E4380u);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031936LL);
  }
  v31 = v50;
  if ( v50 + v53 > v30 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E43A5u);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031973LL);
  }
  v32 = *(_QWORD *)(*(_QWORD *)v51 + 296LL);
  if ( v54 >= v32 || v54 > v32 - v50 )
  {
    *(_QWORD *)(a3 + 96) |= 0x404000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x14040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E43B8u);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031992LL);
  }
  if ( !(unsigned __int8)NtfsLookupRealAllocationInternal(a1, v29, 0) || v62 != v54 || v31 > v63 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E43CEu);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3032014LL);
  }
  NtfsVerifyAndFixAllocationsForFRSAllocate(
    a1,
    (unsigned int)v45,
    v68[0],
    (unsigned int)&v58,
    (__int64)&v57,
    v50,
    a2,
    a3);
  v33 = *(_DWORD *)(a3 + 12);
  if ( (v33 & 1) != 0 )
  {
    NtfsUpdateFcbAndScb(a1, v20, v33, *(unsigned __int16 *)(v59 + 2));
    *(_QWORD *)(a2 + 112) |= 0x400uLL;
  }
  v34 = *(_QWORD *)v51;
  ExAcquirePushLockSharedEx(*(_QWORD *)v51 + 656LL, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(v20 + 28));
  ExReleasePushLockEx(v34 + 656, 0LL);
  NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
  if ( (*(_DWORD *)(a2 + 112) & 0x8000LL) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E4406u);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3032070LL);
  }
  *(_DWORD *)(*(_QWORD *)(a3 + 40) + 16LL) = 1;
  v8 = v48;
  v9 = (__int64)v52;
  v10 = 1;
LABEL_121:
  NtfsCleanupAttributeContext(v16, v68);
  if ( v9 )
  {
    if ( v43 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v9 + 16));
      if ( !v70 && !*(_DWORD *)(v9 + 204) )
        NtfsDeleteScb(a1, (__int64 *)&v52);
    }
  }
  if ( v8 && v10 )
  {
    if ( v41 )
    {
      v35 = 0;
      v36 = (_QWORD *)(a1 + 40);
      while ( !*v36 )
      {
        ++v35;
        ++v36;
        if ( v35 >= 2 )
          goto LABEL_134;
      }
      NtfsReleaseSingleFileLocksInIrpContext(a1);
LABEL_134:
      for ( k = 0; k < 2; ++k )
      {
        v38 = *(_QWORD *)(a1 + 8LL * k + 40);
        if ( !v38 || v38 == v8 )
        {
          *(_QWORD *)(a1 + 8LL * k + 40) = v8;
          break;
        }
      }
    }
    v39 = *(_DWORD *)(v8 + 8);
    if ( (!v39 || v39 == 6) && !*(_WORD *)(v8 + 12) )
    {
      NtfsReleaseFcbWithPaging(a1, v8);
      v10 = 0;
    }
    if ( v10 && !*(_DWORD *)(a1 + 24) && (v47 & 1) == 0 && !*(_DWORD *)(v8 + 24) )
    {
      v69 = 0;
      NtfsTeardownStructures(a1, v8, 0LL, 1, &v69);
    }
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v42 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v51 + 48LL) + 176LL), 0);
}
