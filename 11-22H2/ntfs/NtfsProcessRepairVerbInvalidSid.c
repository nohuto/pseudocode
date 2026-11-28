/*
 * XREFs of NtfsProcessRepairVerbInvalidSid @ 0x1C025FEC0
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
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsPinMftRecord @ 0x1C0115404 (NtfsPinMftRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMappedData @ 0x1C0125DD0 (NtfsPinMappedData.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C01346B0 (NtfsCreateFcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsReduceFRNArray @ 0x1C0261B74 (NtfsReduceFRNArray.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C0261CC8 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairDeferRedirectFRNArray @ 0x1C0262058 (NtfsRepairDeferRedirectFRNArray.c)
 *     NtfsRepairLogAddMsg @ 0x1C0264240 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C0265660 (NtfsRepairRedirect.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C0265D64 (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsVerifySecurityIdExists @ 0x1C026A494 (NtfsVerifySecurityIdExists.c)
 */

void __fastcall NtfsProcessRepairVerbInvalidSid(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v6; // r15
  _QWORD *v7; // r12
  __int64 v8; // r13
  __int64 v9; // rbx
  __int64 v10; // r11
  unsigned __int16 v11; // cx
  unsigned int v12; // r9d
  __int64 v13; // rax
  __int64 v14; // rcx
  signed __int64 v15; // r15
  __int64 v16; // r9
  signed __int64 v17; // rcx
  bool v18; // zf
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // r15
  __int64 v23; // rdx
  unsigned int v24; // ecx
  unsigned int v25; // eax
  int v26; // edx
  __int64 v27; // rax
  _DWORD *v28; // r15
  char v29; // al
  __int64 v30; // r9
  __int64 v31; // r12
  __int64 v32; // r8
  unsigned int i; // ecx
  unsigned int j; // eax
  __int64 v35; // rcx
  int v36; // eax
  char v37; // al
  PVOID v38; // rcx
  int v39; // [rsp+70h] [rbp-170h]
  char v40; // [rsp+98h] [rbp-148h]
  char v41; // [rsp+99h] [rbp-147h]
  char v42; // [rsp+9Ah] [rbp-146h]
  char v43; // [rsp+9Bh] [rbp-145h]
  char v44; // [rsp+9Ch] [rbp-144h]
  char v45; // [rsp+9Dh] [rbp-143h]
  char v46; // [rsp+9Eh] [rbp-142h]
  __int64 v47; // [rsp+A0h] [rbp-140h]
  unsigned int v48; // [rsp+ACh] [rbp-134h] BYREF
  unsigned int v49; // [rsp+B0h] [rbp-130h]
  int v50; // [rsp+B4h] [rbp-12Ch] BYREF
  unsigned int v51; // [rsp+B8h] [rbp-128h]
  unsigned int v52; // [rsp+BCh] [rbp-124h]
  int v53[2]; // [rsp+C0h] [rbp-120h] BYREF
  int v54; // [rsp+C8h] [rbp-118h] BYREF
  unsigned int v55; // [rsp+CCh] [rbp-114h]
  unsigned int v56; // [rsp+D0h] [rbp-110h]
  unsigned int v57; // [rsp+D8h] [rbp-108h]
  unsigned int v58; // [rsp+DCh] [rbp-104h]
  _QWORD *v59; // [rsp+E0h] [rbp-100h]
  PVOID Bcb; // [rsp+E8h] [rbp-F8h] BYREF
  PVOID v61; // [rsp+F0h] [rbp-F0h] BYREF
  unsigned int v62; // [rsp+F8h] [rbp-E8h]
  __int64 v63; // [rsp+100h] [rbp-E0h]
  unsigned int *v64; // [rsp+108h] [rbp-D8h]
  __int64 v65; // [rsp+110h] [rbp-D0h]
  __int64 v66; // [rsp+118h] [rbp-C8h]
  __int64 v67; // [rsp+120h] [rbp-C0h]
  unsigned __int64 v68; // [rsp+128h] [rbp-B8h]
  __int64 v69; // [rsp+130h] [rbp-B0h]
  __int64 v70; // [rsp+138h] [rbp-A8h]
  _QWORD v71[19]; // [rsp+148h] [rbp-98h] BYREF
  char v72; // [rsp+1F0h] [rbp+10h] BYREF
  __int16 v73; // [rsp+200h] [rbp+20h] BYREF

  v63 = *(_QWORD *)(a2 + 96);
  v67 = v63;
  v51 = *(_DWORD *)(v63 + 32);
  v6 = (unsigned int *)(v63 + 36);
  v64 = (unsigned int *)(v63 + 36);
  v55 = *(_DWORD *)(v63 + 36);
  v62 = v55;
  v7 = (_QWORD *)(v63 + 40);
  v59 = (_QWORD *)(v63 + 40);
  v8 = *(_QWORD *)(a1 + 96);
  v65 = v8;
  Bcb = 0LL;
  v61 = 0LL;
  v73 = 0;
  v54 = 0;
  *(_QWORD *)v53 = 0LL;
  v42 = 0;
  v9 = 0LL;
  v47 = 0LL;
  v50 = 0;
  memset(v71, 0, 0x58uLL);
  LOBYTE(v10) = 0;
  v43 = 0;
  v40 = 0;
  v41 = 0;
  v45 = 0;
  v44 = 0;
  v46 = 1;
  v11 = *(_WORD *)(v63 + 2) | 0x10;
  *(_WORD *)(v63 + 2) = v11;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(a3, 25014LL, L"%x%x%I64x%I64x%x%x", v51, v55, *v7, v7[v55 - 1], v11, *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
    LOBYTE(v10) = 0;
  }
  if ( *v6 - 1 > 0x3FF )
  {
    *(_QWORD *)(a3 + 96) |= 0x1000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E4AECu);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033836LL);
  }
  if ( !*(_QWORD *)(v8 + 104) )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x1040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E4AF5u);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033845LL);
  }
  v48 = 0;
  while ( 1 )
  {
    v12 = *v6;
    if ( *v6 <= v48 )
      break;
    v52 = v12 - 1;
    v13 = v7[v12 - 1];
    *(_QWORD *)v53 = v13;
    if ( (_DWORD)v13 == 6
      || (v14 = *(_QWORD *)(v8 + 176)) != 0 && (_DWORD)v13 == *(_DWORD *)(*(_QWORD *)(v14 + 176) + 8LL) )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_1C00A7790 + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19220;
      *(_QWORD *)(a3 + 96) |= 0x40000uLL;
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v7, v52, &v48);
    }
    else
    {
      v68 = (unsigned __int64)(unsigned int)v13 << *(_BYTE *)(v8 + 492);
      v15 = v68;
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 176LL), 0LL, 0);
      v43 = 1;
      v17 = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 32LL);
      v18 = v15 == v17;
      if ( v15 >= v17 )
        goto LABEL_75;
      if ( LOWORD(v53[1]) )
      {
        v18 = v15 == v17;
LABEL_75:
        if ( v18 && LOWORD(v53[1]) )
        {
          _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
          v9 = v47;
        }
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19262;
        *(_QWORD *)(a3 + 96) |= 0x400uLL;
        *(_QWORD *)(a2 + 112) |= 4uLL;
LABEL_79:
        v10 = 0LL;
LABEL_80:
        --*(_DWORD *)(v63 + 36);
        goto LABEL_83;
      }
      NtfsQueryMftRecord(a1, v8, (int)v53, v16, &v73, 0LL, &v54);
      if ( (v54 & 1) == 0 )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 1);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19291;
        v19 = *(_QWORD *)(a3 + 96) | 0x800LL;
        goto LABEL_17;
      }
      if ( (v54 & 2) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C00A7790);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19309;
        *(_QWORD *)(a3 + 96) |= 0x2000uLL;
        v20 = *(_QWORD *)(a2 + 112) | 8LL;
        goto LABEL_18;
      }
      if ( v73 != HIWORD(v53[1]) )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19325;
LABEL_23:
        *(_QWORD *)(a3 + 96) |= 0x1000uLL;
        v20 = *(_QWORD *)(a2 + 112) | 2LL;
        goto LABEL_18;
      }
      v21 = NtfsCreateFcb(a1, v8, 0LL, *(__int64 *)v53, 34, &v50);
      v22 = v21;
      v66 = v21;
      v47 = v21;
      v41 = 1;
      v23 = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 176LL);
      if ( v21 == v23 || v21 == *(_QWORD *)(*(_QWORD *)(v8 + 56) + 176LL) )
      {
        _InterlockedIncrement((_DWORD *)&xmmword_1C00A7790 + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19364;
        v27 = *(_QWORD *)(a3 + 96) | 0x20000LL;
      }
      else
      {
        NtfsReleaseFcbEx(a1, v23, 0);
        v43 = 0;
        *(_DWORD *)(a1 + 4) |= 0x10000u;
        NtfsAcquireFcbWithPaging(a1, v22, 0LL, 4);
        v40 = 1;
        ExAcquirePushLockSharedEx(v8 + 656, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v22 + 28));
        ExReleasePushLockEx(v8 + 656, 0LL);
        v41 = 0;
        v24 = 0;
        v57 = 0;
        v9 = v47;
        while ( v24 < 2 )
        {
          if ( *(_QWORD *)(a1 + 8LL * v24 + 40) == v47 )
          {
            v42 = 1;
            goto LABEL_32;
          }
          v57 = ++v24;
        }
        v42 = 0;
LABEL_32:
        if ( a1 )
        {
          v25 = 0;
          v58 = 0;
          while ( v25 < 2 )
          {
            if ( *(_QWORD *)(a1 + 8LL * v25 + 40) == v47 )
              *(_QWORD *)(a1 + 8LL * v25 + 40) = 0LL;
            v58 = ++v25;
          }
        }
        *(_DWORD *)(a1 + 4) &= ~0x10000u;
        *(_DWORD *)(v47 + 4) |= 0x400000u;
        NtfsPinMftRecord(a1, v8, v53, 0, &Bcb, &v61, 0LL);
        v26 = *(_DWORD *)(v47 + 4);
        if ( (v26 & 1) != 0 || (v50 & 2) != 0 || (*((_BYTE *)v61 + 22) & 1) == 0 )
        {
          _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 3);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19442;
          v19 = *(_QWORD *)(a3 + 96) | 0x4000LL;
LABEL_17:
          *(_QWORD *)(a3 + 96) = v19;
          v20 = *(_QWORD *)(a2 + 112) | 1LL;
LABEL_18:
          *(_QWORD *)(a2 + 112) = v20;
          v9 = v47;
          goto LABEL_79;
        }
        if ( *((_WORD *)v61 + 8) != HIWORD(v53[1]) )
        {
          _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19458;
          goto LABEL_23;
        }
        if ( (v26 & 0x20100) != 0 )
        {
          _InterlockedIncrement((_DWORD *)&xmmword_1C00A7790 + 2);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19471;
          v27 = *(_QWORD *)(a3 + 96) | 0x40000LL;
        }
        else
        {
          if ( (v26 & 4) == 0 || (v50 & 1) == 0 )
          {
            memset(v71, 0, 0x58uLL);
            v45 = 1;
            v28 = (_DWORD *)(v47 + 8);
            v29 = NtfsLookupInFileRecord(
                    a1,
                    v47,
                    (_DWORD *)(v47 + 8),
                    0x10u,
                    &NtfsEmptyString,
                    0LL,
                    0,
                    0LL,
                    0,
                    (unsigned __int64)v71);
            v10 = 0LL;
            if ( !v29 )
            {
              *(_QWORD *)(a3 + 96) |= 0x8000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x1040uLL;
              NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3034177, v30, (_DWORD *)(v47 + 8), v47, 0);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x143002E4C41LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2E4C41u);
              NtfsRaiseStatusInternal(a1, -1073741566, (int)v28, v47, 3034177LL);
            }
            v31 = v71[0];
            v69 = v71[0];
            v61 = (PVOID)v71[1];
            if ( *(_BYTE *)(v71[0] + 8LL) )
            {
              *(_QWORD *)(a3 + 96) |= 0x2000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x2000000040uLL;
              NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3034198, v30, v28, v47, 0);
              NtfsAttachRepairInfoPriv(a1, 256, v31, (_LIST_ENTRY *)0x144002E4C56LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2E4C56u);
              NtfsRaiseStatusInternal(a1, -1073741566, (int)v28, v47, 3034198LL);
            }
            if ( *(_DWORD *)(v71[0] + 16LL) >= 0x48u )
            {
              v70 = v71[0] + *(unsigned __int16 *)(v71[0] + 20LL);
              if ( *(_DWORD *)(v70 + 52) == v51 && v51 )
              {
                if ( v46 )
                {
                  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 104) + 176LL), *(_QWORD *)(v8 + 104), 0);
                  v44 = 1;
                  if ( (unsigned __int8)NtfsVerifySecurityIdExists(a1, v51) )
                  {
                    *(_QWORD *)(a3 + 96) |= 0x10000000000uLL;
                    *(_QWORD *)(a2 + 112) |= 0x200040uLL;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E4C82u);
                    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3034242LL);
                  }
                  if ( v51 < *(_DWORD *)(v8 + 4496) )
                  {
                    v46 = 0;
                    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 104) + 176LL), 0);
                    v44 = 0;
                  }
                }
                if ( v71[6] )
                  v32 = *(unsigned int *)(v71[4] + 16LL);
                else
                  v32 = (unsigned int)*v28;
                NtfsPinMappedData(
                  a1,
                  *(_QWORD *)(*(_QWORD *)(v47 + 96) + 48LL),
                  (LARGE_INTEGER)(v32 << *(_BYTE *)(*(_QWORD *)(v66 + 96) + 492LL)),
                  *(_DWORD *)(*(_QWORD *)(v47 + 96) + 360LL),
                  (PVOID *)&v71[2]);
                NtfsRepairStandardInformationSecurityId(a1, v47, (_DWORD)v61, v31, (__int64)v71, v39, a3);
                *(_QWORD *)(a2 + 112) |= 0x400uLL;
                NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
                v10 = 0LL;
                if ( v44 )
                {
                  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 104) + 176LL), 0);
                  v10 = 0LL;
                  v44 = 0;
                }
              }
            }
            else
            {
              *(_QWORD *)(a3 + 96) |= 0x8000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x1000000000uLL;
            }
            v7 = v59;
            goto LABEL_80;
          }
          _InterlockedIncrement((_DWORD *)&xmmword_1C00A7790 + 3);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19485;
          v27 = *(_QWORD *)(a3 + 96) | 0x10000LL;
        }
      }
      *(_QWORD *)(a3 + 96) = v27;
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v7, v52, &v48);
      v10 = 0LL;
    }
    v9 = v47;
LABEL_83:
    if ( v9 )
    {
      if ( v41 != (_BYTE)v10 )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(v9 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v9 + 96) + 656LL, 0LL);
        v10 = 0LL;
        v41 = 0;
        v9 = v47;
      }
      if ( v40 != (_BYTE)v10 )
      {
        if ( v42 != (_BYTE)v10 )
        {
          v56 = v10;
          for ( i = v10; ; ++i )
          {
            v56 = i;
            if ( i >= 2 )
              break;
            if ( *(_QWORD *)(a1 + 8LL * i + 40) != v10 )
            {
              NtfsReleaseSingleFileLocksInIrpContext((_QWORD *)a1);
              LODWORD(v10) = 0;
              break;
            }
          }
          v49 = v10;
          for ( j = v10; ; ++j )
          {
            v49 = j;
            if ( j >= 2 )
              break;
            v35 = *(_QWORD *)(a1 + 8LL * j + 40);
            if ( !v35 || v35 == v9 )
            {
              *(_QWORD *)(a1 + 8LL * j + 40) = v9;
              break;
            }
          }
          v42 = v10;
        }
        if ( v40 != (_BYTE)v10 )
        {
          v36 = *(_DWORD *)(v9 + 8);
          if ( (!v36 || v36 == 6) && *(_WORD *)(v9 + 12) == (_WORD)v10 )
          {
            NtfsReleaseFcbWithPaging(a1, v9);
            LODWORD(v10) = 0;
            v40 = 0;
          }
        }
      }
      if ( v40 && (v50 & 1) == 0 && *(_DWORD *)(v9 + 24) == (_DWORD)v10 )
      {
        v72 = v10;
        NtfsTeardownStructures(a1, v9, 0LL, 1, &v72);
        v37 = v40;
        LOBYTE(v10) = 0;
        if ( v72 )
          v37 = 0;
        v40 = v37;
      }
      if ( v40 != (_BYTE)v10 )
      {
        NtfsReleaseFcbWithPaging(a1, v9);
        LOBYTE(v10) = 0;
        v40 = 0;
      }
    }
    v38 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      LOBYTE(v10) = 0;
      Bcb = 0LL;
    }
    if ( v45 != (_BYTE)v10 )
    {
      NtfsCleanupAttributeContext((__int64)v38, v71);
      LOBYTE(v10) = 0;
      v45 = 0;
    }
    if ( v43 != (_BYTE)v10 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 176LL), 0);
      LOBYTE(v10) = 0;
      v43 = 0;
    }
    v6 = v64;
  }
  if ( v12 )
  {
    NtfsReduceFRNArray(v63, v7, v55);
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    LOBYTE(v10) = 0;
  }
  else
  {
    *v6 = v55;
  }
  if ( v44 != (_BYTE)v10 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 104) + 176LL), 0);
}
