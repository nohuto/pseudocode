/*
 * XREFs of NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0260DC0
 * Callers:
 *     NtfsRepairItem @ 0x1C026322C (NtfsRepairItem.c)
 * Callees:
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C0004AA4 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000ACE0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001B590 (NtfsReleaseFcbWithPaging.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsQueryMftRecord @ 0x1C0026770 (NtfsQueryMftRecord.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsRepairDeleteChildFRS @ 0x1C005C834 (NtfsRepairDeleteChildFRS.c)
 *     NtfsMapAttributeValue @ 0x1C00F3710 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00FF230 (NtfsReadMftRecord.c)
 *     NtfsPinMftRecord @ 0x1C0115404 (NtfsPinMftRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C01346B0 (NtfsCreateFcb.c)
 *     NtfsReduceFRNArray @ 0x1C0261B74 (NtfsReduceFRNArray.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C0261CC8 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairDeferRedirectFRNArray @ 0x1C0262058 (NtfsRepairDeferRedirectFRNArray.c)
 *     NtfsRepairLogAddMsg @ 0x1C0264240 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C0265660 (NtfsRepairRedirect.c)
 */

void __fastcall NtfsProcessRepairVerbOrphanChildFRS(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v6; // r12
  _QWORD *v7; // rbx
  LARGE_INTEGER v8; // r13
  __int64 v9; // r15
  unsigned __int16 v10; // cx
  unsigned int v11; // r9d
  __int64 v12; // rax
  __int64 v13; // rcx
  signed __int64 v14; // rbx
  __int64 v15; // r9
  signed __int64 v16; // rcx
  bool v17; // zf
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // r15
  __int64 v22; // rdx
  unsigned int v23; // ecx
  unsigned int v24; // eax
  int v25; // edx
  int v26; // eax
  __int64 v27; // rax
  _QWORD *v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rbx
  unsigned __int64 v31; // rdx
  unsigned __int64 v32; // r8
  unsigned int v33; // ecx
  unsigned int v34; // eax
  __int64 v35; // rcx
  int v36; // eax
  char v37; // al
  int v38; // [rsp+20h] [rbp-178h]
  char v39; // [rsp+50h] [rbp-148h]
  char v40; // [rsp+51h] [rbp-147h]
  char v41; // [rsp+52h] [rbp-146h]
  char v42; // [rsp+54h] [rbp-144h]
  __int64 v43; // [rsp+58h] [rbp-140h]
  unsigned int v44; // [rsp+60h] [rbp-138h] BYREF
  unsigned int v45; // [rsp+64h] [rbp-134h]
  unsigned int v46; // [rsp+68h] [rbp-130h]
  int v47; // [rsp+6Ch] [rbp-12Ch] BYREF
  int v48[2]; // [rsp+70h] [rbp-128h] BYREF
  int v49; // [rsp+78h] [rbp-120h] BYREF
  unsigned int v50; // [rsp+7Ch] [rbp-11Ch]
  PVOID v51; // [rsp+80h] [rbp-118h] BYREF
  PVOID v52; // [rsp+88h] [rbp-110h] BYREF
  unsigned int v53; // [rsp+94h] [rbp-104h]
  unsigned int v54; // [rsp+98h] [rbp-100h]
  unsigned int v55; // [rsp+9Ch] [rbp-FCh] BYREF
  unsigned int v56; // [rsp+A0h] [rbp-F8h]
  int v57[2]; // [rsp+A8h] [rbp-F0h] BYREF
  _QWORD *v58; // [rsp+B0h] [rbp-E8h]
  unsigned int v59; // [rsp+B8h] [rbp-E0h]
  PVOID v60; // [rsp+C0h] [rbp-D8h] BYREF
  PVOID v61; // [rsp+C8h] [rbp-D0h] BYREF
  unsigned __int64 v62; // [rsp+D0h] [rbp-C8h]
  __int64 v63; // [rsp+D8h] [rbp-C0h]
  _QWORD v64[15]; // [rsp+E0h] [rbp-B8h] BYREF
  unsigned __int64 v65; // [rsp+158h] [rbp-40h]
  char v66; // [rsp+1A8h] [rbp+10h] BYREF
  __int16 v67; // [rsp+1B8h] [rbp+20h] BYREF

  v63 = *(_QWORD *)(a2 + 96);
  v64[13] = v63;
  v6 = (unsigned int *)(v63 + 32);
  v64[12] = v63 + 32;
  v50 = *(_DWORD *)(v63 + 32);
  v59 = v50;
  v7 = (_QWORD *)(v63 + 36);
  v58 = (_QWORD *)(v63 + 36);
  v8 = *(LARGE_INTEGER *)(a1 + 96);
  v64[14] = v8.QuadPart;
  *(_QWORD *)v48 = 0LL;
  v42 = 0;
  v52 = 0LL;
  v61 = 0LL;
  v67 = 0;
  v49 = 0;
  *(_QWORD *)v57 = 0LL;
  v40 = 0;
  v41 = 0;
  v9 = 0LL;
  v43 = 0LL;
  v39 = 0;
  v47 = 0;
  v51 = 0LL;
  v60 = 0LL;
  memset(v64, 0, 0x58uLL);
  v10 = *(_WORD *)(v63 + 2) | 0x10;
  *(_WORD *)(v63 + 2) = v10;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(a3, 25018LL, L"%x%I64x%I64x%x%x", v50, *v7, v7[v50 - 1], v10, *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  if ( *v6 - 1 > 0x3FF )
  {
    *(_QWORD *)(a3 + 96) |= 0x1000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E5009u);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3035145LL);
  }
  v44 = 0;
  while ( 1 )
  {
    v11 = *v6;
    if ( *v6 <= v44 )
      break;
    v46 = v11 - 1;
    v12 = v7[v11 - 1];
    *(_QWORD *)v48 = v12;
    if ( (_DWORD)v12 == 6
      || (v13 = *(_QWORD *)(v8.QuadPart + 176)) != 0 && (_DWORD)v12 == *(_DWORD *)(*(_QWORD *)(v13 + 176) + 8LL) )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_1C00A7790 + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20519;
      v28 = v7;
      goto LABEL_78;
    }
    v65 = (unsigned __int64)(unsigned int)v12 << *(_BYTE *)(v8.QuadPart + 492);
    v14 = v65;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8.QuadPart + 48) + 176LL), 0LL, 0);
    v42 = 1;
    v16 = *(_QWORD *)(*(_QWORD *)(v8.QuadPart + 48) + 32LL);
    v17 = v14 == v16;
    if ( v14 >= v16 )
      goto LABEL_71;
    if ( LOWORD(v48[1]) )
    {
      v17 = v14 == v16;
LABEL_71:
      if ( v17 && LOWORD(v48[1]) )
      {
        _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
        v9 = v43;
      }
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20560;
      *(_QWORD *)(a3 + 96) |= 0x400uLL;
      v18 = *(_QWORD *)(a2 + 112) | 4LL;
      goto LABEL_75;
    }
    NtfsQueryMftRecord(a1, v8.LowPart, (int)v48, v15, &v67, v57, &v49);
    if ( (v49 & 1) == 0 )
    {
      v18 = *(_QWORD *)(a2 + 112) | 1LL;
LABEL_75:
      *(_QWORD *)(a2 + 112) = v18;
      goto LABEL_76;
    }
    if ( (v49 & 2) != 0 )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_1C00A7790 + 1);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20597;
      *(_QWORD *)(a3 + 96) |= 0x200000000000uLL;
      *(_QWORD *)(a2 + 112) |= 0x80040uLL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E507Au);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3035258LL);
    }
    if ( v67 != HIWORD(v48[1]) )
    {
      _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20615;
LABEL_19:
      *(_QWORD *)(a3 + 96) |= 0x1000uLL;
      v19 = *(_QWORD *)(a2 + 112) | 2LL;
      goto LABEL_20;
    }
    v20 = NtfsCreateFcb(a1, v8.QuadPart, 0LL, *(__int64 *)v57, 34, &v47);
    v21 = v20;
    v43 = v20;
    v40 = 1;
    v22 = *(_QWORD *)(*(_QWORD *)(v8.QuadPart + 48) + 176LL);
    if ( v20 == v22 || v20 == *(_QWORD *)(*(_QWORD *)(v8.QuadPart + 56) + 176LL) )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_1C00A7790 + 2);
      *(_DWORD *)(a2 + 16) |= 0x1000u;
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20654;
      v27 = *(_QWORD *)(a3 + 96) | 0x20000LL;
    }
    else
    {
      NtfsReleaseFcbEx(a1, v22, 0);
      v42 = 0;
      *(_DWORD *)(a1 + 4) |= 0x10000u;
      NtfsAcquireFcbWithPaging(a1, v21, 0LL, 4);
      v39 = 1;
      ExAcquirePushLockSharedEx(v8.QuadPart + 656, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v21 + 28));
      ExReleasePushLockEx(v8.QuadPart + 656, 0LL);
      v40 = 0;
      v23 = 0;
      v53 = 0;
      v9 = v43;
      while ( v23 < 2 )
      {
        if ( *(_QWORD *)(a1 + 8LL * v23 + 40) == v43 )
        {
          v41 = 1;
          goto LABEL_29;
        }
        v53 = ++v23;
      }
      v41 = 0;
LABEL_29:
      if ( a1 )
      {
        v24 = 0;
        v54 = 0;
        while ( v24 < 2 )
        {
          if ( *(_QWORD *)(a1 + 8LL * v24 + 40) == v43 )
            *(_QWORD *)(a1 + 8LL * v24 + 40) = 0LL;
          v54 = ++v24;
        }
      }
      *(_DWORD *)(a1 + 4) &= ~0x10000u;
      *(_DWORD *)(v43 + 4) |= 0x400000u;
      NtfsReadMftRecord(a1, v8, v57, 0LL, v38, 2, &v51, &v60);
      v25 = *(_DWORD *)(v43 + 4);
      if ( (v25 & 1) != 0
        || (v47 & 2) != 0
        || (*((_BYTE *)v60 + 22) & 1) == 0
        || *((_QWORD *)v60 + 4)
        || HIWORD(v57[1]) != *((_WORD *)v60 + 8) )
      {
        goto LABEL_63;
      }
      *(_DWORD *)(v43 + 4) = v25 | 0x400000;
      NtfsPinMftRecord(a1, v8.QuadPart, v48, 0, &v52, &v61, 0LL);
      if ( (*((_BYTE *)v61 + 22) & 1) == 0 )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 3);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20774;
        *(_QWORD *)(a3 + 96) |= 0x4000uLL;
        v19 = *(_QWORD *)(a2 + 112) | 1LL;
LABEL_20:
        *(_QWORD *)(a2 + 112) = v19;
        v9 = v43;
LABEL_76:
        --*v6;
        goto LABEL_80;
      }
      if ( *((_WORD *)v61 + 8) != HIWORD(v48[1]) )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20796;
        goto LABEL_19;
      }
      v26 = *(_DWORD *)(v43 + 4);
      if ( (v26 & 0x20100) != 0 )
      {
        _InterlockedIncrement((_DWORD *)&xmmword_1C00A7790 + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20822;
        v28 = v58;
LABEL_78:
        v27 = *(_QWORD *)(a3 + 96) | 0x40000LL;
        goto LABEL_79;
      }
      if ( (v26 & 4) == 0 )
      {
        memset(v64, 0, 0x58uLL);
        if ( NtfsLookupInFileRecord(a1, v43, v57, 0x20u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v64) )
        {
          v30 = v64[0];
          v55 = 0;
          v62 = 0LL;
          v64[6] = v64[0];
          NtfsMapAttributeValue(a1, v43, &v64[7], &v55, &v64[5], v64);
          v31 = v64[7];
          v64[4] = v64[7];
          v32 = v64[7] + v55;
          v64[8] = v32;
          if ( *(_BYTE *)(v30 + 8) )
          {
            v64[9] = v64[5];
            v64[5] = v64[2];
            v64[2] = 0LL;
          }
          else if ( v64[2] )
          {
            CcUnpinData((PVOID)v64[2]);
            v64[2] = 0LL;
            v32 = v64[8];
            v31 = v64[7];
          }
          v62 = v31;
          do
          {
            if ( *(_QWORD *)v48 == *(_QWORD *)(v31 + 16) )
            {
              *(_QWORD *)(a3 + 96) |= 0x400000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x40040uLL;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E51BEu);
              NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3035582LL);
            }
            v29 = *(unsigned __int16 *)(v31 + 4);
            if ( !(_WORD)v29 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2E51C3u);
              NtfsRaiseStatusInternal(a1, -1073741566, 0, 0, 3035587LL);
            }
            v31 += v29;
            v62 = v31;
          }
          while ( v31 < v32 );
        }
        NtfsCleanupAttributeContext(v29, v64);
LABEL_63:
        if ( v51 )
        {
          CcUnpinData(v51);
          v51 = 0LL;
        }
        if ( v52 )
        {
          CcUnpinData(v52);
          v52 = 0LL;
        }
        NtfsRepairDeleteChildFRS(a1, v48, a3);
        *(_QWORD *)(a2 + 112) |= 0x400uLL;
        NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
        goto LABEL_76;
      }
      _InterlockedIncrement((_DWORD *)&xmmword_1C00A7790 + 3);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20841;
      v27 = *(_QWORD *)(a3 + 96) | 0x10000LL;
    }
    v28 = v58;
LABEL_79:
    *(_QWORD *)(a3 + 96) = v27;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairDeferRedirectFRNArray(v28, v46, &v44);
    v9 = v43;
LABEL_80:
    if ( v9 )
    {
      if ( v40 )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(v9 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v9 + 96) + 656LL, 0LL);
        v40 = 0;
        v9 = v43;
      }
      if ( v39 )
      {
        if ( v41 )
        {
          v33 = 0;
          v56 = 0;
          while ( v33 < 2 )
          {
            if ( *(_QWORD *)(a1 + 8LL * v33 + 40) )
            {
              NtfsReleaseSingleFileLocksInIrpContext((_QWORD *)a1);
              break;
            }
            v56 = ++v33;
          }
          v34 = 0;
          v45 = 0;
          while ( v34 < 2 )
          {
            v35 = *(_QWORD *)(a1 + 8LL * v34 + 40);
            if ( !v35 || v35 == v9 )
            {
              *(_QWORD *)(a1 + 8LL * v34 + 40) = v9;
              break;
            }
            v45 = ++v34;
          }
          v41 = 0;
        }
        v36 = *(_DWORD *)(v9 + 8);
        if ( (!v36 || v36 == 6) && !*(_WORD *)(v9 + 12) )
        {
          NtfsReleaseFcbWithPaging(a1, v9);
          v39 = 0;
        }
      }
      if ( v39 && (v47 & 1) == 0 && !*(_DWORD *)(v9 + 24) )
      {
        v66 = 0;
        NtfsTeardownStructures(a1, v9, 0LL, 1, &v66);
        v37 = v39;
        if ( v66 )
          v37 = 0;
        v39 = v37;
      }
      if ( v39 )
      {
        NtfsReleaseFcbWithPaging(a1, v9);
        v39 = 0;
      }
    }
    if ( v51 )
    {
      CcUnpinData(v51);
      v51 = 0LL;
    }
    if ( v52 )
    {
      CcUnpinData(v52);
      v52 = 0LL;
    }
    if ( v42 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8.QuadPart + 48) + 176LL), 0);
      v42 = 0;
    }
    v7 = v58;
  }
  if ( v11 )
  {
    NtfsReduceFRNArray(v63, v7, v50);
    NtfsRepairRedirect(a1, a2, a3, 0LL);
  }
  else
  {
    *v6 = v50;
  }
}
