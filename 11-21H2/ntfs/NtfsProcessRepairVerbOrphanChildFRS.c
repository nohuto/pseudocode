/*
 * XREFs of NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0259094
 * Callers:
 *     NtfsRepairItem @ 0x1C025B474 (NtfsRepairItem.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000B580 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C00106D8 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0013C40 (NtfsReleaseFcbWithPaging.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsQueryMftRecord @ 0x1C0025B9C (NtfsQueryMftRecord.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsRepairDeleteChildFRS @ 0x1C005A6CC (NtfsRepairDeleteChildFRS.c)
 *     NtfsMapAttributeValue @ 0x1C00D36A0 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00F1980 (NtfsReadMftRecord.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C01280C0 (NtfsCreateFcb.c)
 *     NtfsPinMftRecord @ 0x1C013F918 (NtfsPinMftRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsReduceFRNArray @ 0x1C0259DC8 (NtfsReduceFRNArray.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C0259F1C (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairDeferRedirectFRNArray @ 0x1C025A2B0 (NtfsRepairDeferRedirectFRNArray.c)
 *     NtfsRepairLogAddMsg @ 0x1C025C41C (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C025D8B8 (NtfsRepairRedirect.c)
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
  __int64 v19; // r15
  __int64 v20; // rdx
  unsigned int v21; // ecx
  unsigned int v22; // eax
  int v23; // edx
  int v24; // eax
  _QWORD *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rbx
  unsigned __int64 v28; // rdx
  unsigned __int64 v29; // r8
  unsigned int v30; // ecx
  unsigned int v31; // eax
  __int64 v32; // rcx
  int v33; // eax
  char v34; // al
  int v35; // [rsp+20h] [rbp-188h]
  size_t v36; // [rsp+40h] [rbp-168h]
  char v37; // [rsp+50h] [rbp-158h]
  char v38; // [rsp+51h] [rbp-157h]
  char v39; // [rsp+52h] [rbp-156h]
  char v40; // [rsp+54h] [rbp-154h]
  __int64 v41; // [rsp+58h] [rbp-150h]
  unsigned int v42; // [rsp+60h] [rbp-148h] BYREF
  unsigned int v43; // [rsp+64h] [rbp-144h]
  unsigned int v44; // [rsp+68h] [rbp-140h]
  int v45; // [rsp+6Ch] [rbp-13Ch] BYREF
  int v46[2]; // [rsp+70h] [rbp-138h] BYREF
  int v47; // [rsp+7Ch] [rbp-12Ch] BYREF
  unsigned int v48; // [rsp+80h] [rbp-128h]
  PVOID v49; // [rsp+88h] [rbp-120h] BYREF
  PVOID v50; // [rsp+90h] [rbp-118h] BYREF
  unsigned int v51; // [rsp+9Ch] [rbp-10Ch]
  unsigned int v52; // [rsp+A0h] [rbp-108h]
  unsigned int v53; // [rsp+A4h] [rbp-104h] BYREF
  unsigned int v54; // [rsp+A8h] [rbp-100h]
  int v55[2]; // [rsp+B0h] [rbp-F8h] BYREF
  _QWORD *v56; // [rsp+B8h] [rbp-F0h]
  unsigned int v57; // [rsp+C0h] [rbp-E8h]
  PVOID v58; // [rsp+C8h] [rbp-E0h] BYREF
  PVOID v59; // [rsp+D0h] [rbp-D8h] BYREF
  unsigned __int64 v60; // [rsp+D8h] [rbp-D0h]
  __int64 v61; // [rsp+E0h] [rbp-C8h]
  _QWORD v62[15]; // [rsp+F0h] [rbp-B8h] BYREF
  unsigned __int64 v63; // [rsp+168h] [rbp-40h]
  char v64; // [rsp+1B8h] [rbp+10h] BYREF
  __int16 v65; // [rsp+1C8h] [rbp+20h] BYREF

  v61 = *(_QWORD *)(a2 + 96);
  v62[13] = v61;
  v6 = (unsigned int *)(v61 + 32);
  v62[12] = v61 + 32;
  v48 = *(_DWORD *)(v61 + 32);
  v57 = v48;
  v7 = (_QWORD *)(v61 + 36);
  v56 = (_QWORD *)(v61 + 36);
  v8 = *(LARGE_INTEGER *)(a1 + 96);
  v62[14] = v8.QuadPart;
  *(_QWORD *)v46 = 0LL;
  v40 = 0;
  v50 = 0LL;
  v59 = 0LL;
  v65 = 0;
  v47 = 0;
  *(_QWORD *)v55 = 0LL;
  v38 = 0;
  v39 = 0;
  v9 = 0LL;
  v41 = 0LL;
  v37 = 0;
  v45 = 0;
  v49 = 0LL;
  v58 = 0LL;
  memset(v62, 0, 0x58uLL);
  v10 = *(_WORD *)(v61 + 2) | 0x10;
  *(_WORD *)(v61 + 2) = v10;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(a3, 25018LL, L"%x%I64x%I64x%x%x", v48, *v7, v7[v48 - 1], v10, *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  if ( *v6 - 1 > 0x3FF )
  {
    *(_QWORD *)(a3 + 96) |= 0x1000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E4FF9u);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3035129LL);
  }
  v42 = 0;
  while ( 1 )
  {
    v11 = *v6;
    if ( *v6 <= v42 )
      break;
    v44 = v11 - 1;
    v12 = v7[v11 - 1];
    *(_QWORD *)v46 = v12;
    if ( (_DWORD)v12 == 6
      || (v13 = *(_QWORD *)(v8.QuadPart + 176)) != 0 && (_DWORD)v12 == *(_DWORD *)(*(_QWORD *)(v13 + 176) + 8LL) )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_1C00A37B0 + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20503;
      v25 = v7;
      goto LABEL_77;
    }
    v63 = (unsigned __int64)(unsigned int)v12 << *(_BYTE *)(v8.QuadPart + 492);
    v14 = v63;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8.QuadPart + 48) + 176LL), 0LL, 0);
    v40 = 1;
    v16 = *(_QWORD *)(*(_QWORD *)(v8.QuadPart + 48) + 32LL);
    v17 = v14 == v16;
    if ( v14 >= v16 )
      goto LABEL_71;
    if ( LOWORD(v46[1]) )
    {
      v17 = v14 == v16;
LABEL_71:
      if ( v17 && LOWORD(v46[1]) )
      {
        _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
        v9 = v41;
      }
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20544;
      *(_QWORD *)(a3 + 96) |= 0x400uLL;
      *(_QWORD *)(a2 + 112) |= 4uLL;
      goto LABEL_75;
    }
    NtfsQueryMftRecord(a1, v8.LowPart, (int)v46, v15, &v65, v55, &v47);
    if ( (v47 & 1) == 0 )
    {
      *(_QWORD *)(a2 + 112) |= 1uLL;
      goto LABEL_75;
    }
    if ( (v47 & 2) != 0 )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_1C00A37B0 + 1);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20581;
      *(_QWORD *)(a3 + 96) |= 0x200000000000uLL;
      *(_QWORD *)(a2 + 112) |= 0x80040uLL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E506Au);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3035242LL);
    }
    if ( v65 != HIWORD(v46[1]) )
    {
      _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20599;
LABEL_19:
      *(_QWORD *)(a3 + 96) |= 0x1000uLL;
      *(_QWORD *)(a2 + 112) |= 2uLL;
      goto LABEL_20;
    }
    v18 = NtfsCreateFcb(a1, v8.QuadPart, 0LL, *(__int64 *)v55, 34, &v45);
    v19 = v18;
    v41 = v18;
    v38 = 1;
    v20 = *(_QWORD *)(*(_QWORD *)(v8.QuadPart + 48) + 176LL);
    if ( v18 == v20 || v18 == *(_QWORD *)(*(_QWORD *)(v8.QuadPart + 56) + 176LL) )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_1C00A37B0 + 2);
      *(_DWORD *)(a2 + 16) |= 0x1000u;
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20638;
      *(_QWORD *)(a3 + 96) |= 0x20000uLL;
    }
    else
    {
      NtfsReleaseFcbEx(a1, v20, 0);
      v40 = 0;
      *(_DWORD *)(a1 + 4) |= 0x10000u;
      NtfsAcquireFcbWithPaging(a1, v19, 0LL, 4);
      v37 = 1;
      ExAcquirePushLockSharedEx(v8.QuadPart + 656, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v19 + 28));
      ExReleasePushLockEx(v8.QuadPart + 656, 0LL);
      v38 = 0;
      v21 = 0;
      v51 = 0;
      v9 = v41;
      while ( v21 < 2 )
      {
        if ( *(_QWORD *)(a1 + 8LL * v21 + 40) == v41 )
        {
          v39 = 1;
          goto LABEL_29;
        }
        v51 = ++v21;
      }
      v39 = 0;
LABEL_29:
      if ( a1 )
      {
        v22 = 0;
        v52 = 0;
        while ( v22 < 2 )
        {
          if ( *(_QWORD *)(a1 + 8LL * v22 + 40) == v41 )
            *(_QWORD *)(a1 + 8LL * v22 + 40) = 0LL;
          v52 = ++v22;
        }
      }
      *(_DWORD *)(a1 + 4) &= ~0x10000u;
      *(_DWORD *)(v41 + 4) |= 0x400000u;
      NtfsReadMftRecord(a1, v8, v55, 0LL, v35, 2, &v49, &v58);
      v23 = *(_DWORD *)(v41 + 4);
      if ( (v23 & 1) != 0
        || (v45 & 2) != 0
        || (*((_BYTE *)v58 + 22) & 1) == 0
        || *((_QWORD *)v58 + 4)
        || HIWORD(v55[1]) != *((_WORD *)v58 + 8) )
      {
        goto LABEL_63;
      }
      *(_DWORD *)(v41 + 4) = v23 | 0x400000;
      NtfsPinMftRecord(a1, v8.QuadPart, v46, 0, &v50, &v59, 0LL);
      if ( (*((_BYTE *)v59 + 22) & 1) == 0 )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 3);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20758;
        *(_QWORD *)(a3 + 96) |= 0x4000uLL;
        *(_QWORD *)(a2 + 112) |= 1uLL;
LABEL_20:
        v9 = v41;
LABEL_75:
        --*v6;
        goto LABEL_79;
      }
      if ( *((_WORD *)v59 + 8) != HIWORD(v46[1]) )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20780;
        goto LABEL_19;
      }
      v24 = *(_DWORD *)(v41 + 4);
      if ( (v24 & 0x20100) != 0 )
      {
        _InterlockedIncrement((_DWORD *)&xmmword_1C00A37B0 + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20806;
        v25 = v56;
LABEL_77:
        *(_QWORD *)(a3 + 96) |= 0x40000uLL;
        goto LABEL_78;
      }
      if ( (v24 & 4) == 0 )
      {
        memset(v62, 0, 0x58uLL);
        LODWORD(v36) = 0;
        if ( NtfsLookupInFileRecord(a1, v41, v55, 32, 0LL, 0LL, 0, 0LL, v36, (__int64)v62) )
        {
          v27 = v62[0];
          v53 = 0;
          v60 = 0LL;
          v62[6] = v62[0];
          NtfsMapAttributeValue(a1, v41, (PVOID *)&v62[7], &v53, (PVOID *)&v62[5], v62);
          v28 = v62[7];
          v62[4] = v62[7];
          v29 = v62[7] + v53;
          v62[8] = v29;
          if ( *(_BYTE *)(v27 + 8) )
          {
            v62[9] = v62[5];
            v62[5] = v62[2];
            v62[2] = 0LL;
          }
          else if ( v62[2] )
          {
            CcUnpinData((PVOID)v62[2]);
            v62[2] = 0LL;
            v29 = v62[8];
            v28 = v62[7];
          }
          v60 = v28;
          do
          {
            if ( *(_QWORD *)v46 == *(_QWORD *)(v28 + 16) )
            {
              *(_QWORD *)(a3 + 96) |= 0x400000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x40040uLL;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E51AEu);
              NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3035566LL);
            }
            v26 = *(unsigned __int16 *)(v28 + 4);
            if ( !(_WORD)v26 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2E51B3u);
              NtfsRaiseStatusInternal(a1, -1073741566, 0, 0, 3035571LL);
            }
            v28 += v26;
            v60 = v28;
          }
          while ( v28 < v29 );
        }
        NtfsCleanupAttributeContext(v26, v62);
LABEL_63:
        if ( v49 )
        {
          CcUnpinData(v49);
          v49 = 0LL;
        }
        if ( v50 )
        {
          CcUnpinData(v50);
          v50 = 0LL;
        }
        NtfsRepairDeleteChildFRS(a1, v46, a3);
        *(_QWORD *)(a2 + 112) |= 0x400uLL;
        NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
        goto LABEL_75;
      }
      _InterlockedIncrement((_DWORD *)&xmmword_1C00A37B0 + 3);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20825;
      *(_QWORD *)(a3 + 96) |= 0x10000uLL;
    }
    v25 = v56;
LABEL_78:
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairDeferRedirectFRNArray(v25, v44, &v42);
    v9 = v41;
LABEL_79:
    if ( v9 )
    {
      if ( v38 )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(v9 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v9 + 96) + 656LL, 0LL);
        v38 = 0;
        v9 = v41;
      }
      if ( v37 )
      {
        if ( v39 )
        {
          v30 = 0;
          v54 = 0;
          while ( v30 < 2 )
          {
            if ( *(_QWORD *)(a1 + 8LL * v30 + 40) )
            {
              NtfsReleaseSingleFileLocksInIrpContext(a1);
              break;
            }
            v54 = ++v30;
          }
          v31 = 0;
          v43 = 0;
          while ( v31 < 2 )
          {
            v32 = *(_QWORD *)(a1 + 8LL * v31 + 40);
            if ( !v32 || v32 == v9 )
            {
              *(_QWORD *)(a1 + 8LL * v31 + 40) = v9;
              break;
            }
            v43 = ++v31;
          }
          v39 = 0;
        }
        v33 = *(_DWORD *)(v9 + 8);
        if ( (!v33 || v33 == 6) && !*(_WORD *)(v9 + 12) )
        {
          NtfsReleaseFcbWithPaging(a1, v9);
          v37 = 0;
        }
      }
      if ( v37 && (v45 & 1) == 0 && !*(_DWORD *)(v9 + 24) )
      {
        v64 = 0;
        NtfsTeardownStructures(a1, v9, 0LL, 1, &v64);
        v34 = v37;
        if ( v64 )
          v34 = 0;
        v37 = v34;
      }
      if ( v37 )
      {
        NtfsReleaseFcbWithPaging(a1, v9);
        v37 = 0;
      }
    }
    if ( v49 )
    {
      CcUnpinData(v49);
      v49 = 0LL;
    }
    if ( v50 )
    {
      CcUnpinData(v50);
      v50 = 0LL;
    }
    if ( v40 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8.QuadPart + 48) + 176LL), 0);
      v40 = 0;
    }
    v7 = v56;
  }
  if ( v11 )
  {
    NtfsReduceFRNArray(v61, v7, v48);
    NtfsRepairRedirect(a1, a2, a3, 0LL);
  }
  else
  {
    *v6 = v48;
  }
}
