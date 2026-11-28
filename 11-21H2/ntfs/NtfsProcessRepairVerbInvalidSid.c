/*
 * XREFs of NtfsProcessRepairVerbInvalidSid @ 0x1C025824C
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
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinMappedData @ 0x1C00E73B8 (NtfsPinMappedData.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C01280C0 (NtfsCreateFcb.c)
 *     NtfsPinMftRecord @ 0x1C013F918 (NtfsPinMftRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsReduceFRNArray @ 0x1C0259DC8 (NtfsReduceFRNArray.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C0259F1C (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairDeferRedirectFRNArray @ 0x1C025A2B0 (NtfsRepairDeferRedirectFRNArray.c)
 *     NtfsRepairLogAddMsg @ 0x1C025C41C (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C025D8B8 (NtfsRepairRedirect.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C025DFC8 (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsVerifySecurityIdExists @ 0x1C0262608 (NtfsVerifySecurityIdExists.c)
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
  __int64 v20; // r15
  __int64 v21; // rdx
  unsigned int v22; // ecx
  unsigned int v23; // eax
  int v24; // edx
  int *v25; // r15
  char v26; // al
  __int64 v27; // r9
  __int64 v28; // r12
  __int64 v29; // r8
  unsigned int i; // ecx
  unsigned int j; // eax
  __int64 v32; // rcx
  int v33; // eax
  char v34; // al
  PVOID v35; // rcx
  int v36; // [rsp+70h] [rbp-170h]
  size_t v37; // [rsp+88h] [rbp-158h]
  char v38; // [rsp+98h] [rbp-148h]
  char v39; // [rsp+99h] [rbp-147h]
  char v40; // [rsp+9Ah] [rbp-146h]
  char v41; // [rsp+9Bh] [rbp-145h]
  char v42; // [rsp+9Ch] [rbp-144h]
  char v43; // [rsp+9Dh] [rbp-143h]
  char v44; // [rsp+9Eh] [rbp-142h]
  __int64 v45; // [rsp+A0h] [rbp-140h]
  unsigned int v46; // [rsp+A8h] [rbp-138h] BYREF
  unsigned int v47; // [rsp+ACh] [rbp-134h]
  int v48; // [rsp+B0h] [rbp-130h] BYREF
  unsigned int v49; // [rsp+B4h] [rbp-12Ch]
  unsigned int v50; // [rsp+B8h] [rbp-128h]
  int v51[2]; // [rsp+C0h] [rbp-120h] BYREF
  int v52; // [rsp+CCh] [rbp-114h] BYREF
  unsigned int v53; // [rsp+D0h] [rbp-110h]
  unsigned int v54; // [rsp+D4h] [rbp-10Ch]
  unsigned int v55; // [rsp+DCh] [rbp-104h]
  unsigned int v56; // [rsp+E0h] [rbp-100h]
  _QWORD *v57; // [rsp+E8h] [rbp-F8h]
  PVOID Bcb; // [rsp+F0h] [rbp-F0h] BYREF
  PVOID v59; // [rsp+F8h] [rbp-E8h] BYREF
  unsigned int v60; // [rsp+100h] [rbp-E0h]
  __int64 v61; // [rsp+108h] [rbp-D8h]
  unsigned int *v62; // [rsp+110h] [rbp-D0h]
  __int64 v63; // [rsp+118h] [rbp-C8h]
  __int64 v64; // [rsp+120h] [rbp-C0h]
  __int64 v65; // [rsp+128h] [rbp-B8h]
  unsigned __int64 v66; // [rsp+130h] [rbp-B0h]
  __int64 v67; // [rsp+138h] [rbp-A8h]
  __int64 v68; // [rsp+140h] [rbp-A0h]
  _QWORD v69[19]; // [rsp+148h] [rbp-98h] BYREF
  char v70; // [rsp+1F0h] [rbp+10h] BYREF
  __int16 v71; // [rsp+200h] [rbp+20h] BYREF

  v61 = *(_QWORD *)(a2 + 96);
  v65 = v61;
  v49 = *(_DWORD *)(v61 + 32);
  v6 = (unsigned int *)(v61 + 36);
  v62 = (unsigned int *)(v61 + 36);
  v53 = *(_DWORD *)(v61 + 36);
  v60 = v53;
  v7 = (_QWORD *)(v61 + 40);
  v57 = (_QWORD *)(v61 + 40);
  v8 = *(_QWORD *)(a1 + 96);
  v63 = v8;
  Bcb = 0LL;
  v59 = 0LL;
  v71 = 0;
  v52 = 0;
  *(_QWORD *)v51 = 0LL;
  v40 = 0;
  v9 = 0LL;
  v45 = 0LL;
  v48 = 0;
  memset(v69, 0, 0x58uLL);
  LOBYTE(v10) = 0;
  v41 = 0;
  v38 = 0;
  v39 = 0;
  v43 = 0;
  v42 = 0;
  v44 = 1;
  v11 = *(_WORD *)(v61 + 2) | 0x10;
  *(_WORD *)(v61 + 2) = v11;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(a3, 25014LL, L"%x%x%I64x%I64x%x%x", v49, v53, *v7, v7[v53 - 1], v11, *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
    LOBYTE(v10) = 0;
  }
  if ( *v6 - 1 > 0x3FF )
  {
    *(_QWORD *)(a3 + 96) |= 0x1000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E4ADCu);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033820LL);
  }
  if ( !*(_QWORD *)(v8 + 104) )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x1040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E4AE5u);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033829LL);
  }
  v46 = 0;
  while ( 1 )
  {
    v12 = *v6;
    if ( *v6 <= v46 )
      break;
    v50 = v12 - 1;
    v13 = v7[v12 - 1];
    *(_QWORD *)v51 = v13;
    if ( (_DWORD)v13 == 6
      || (v14 = *(_QWORD *)(v8 + 176)) != 0 && (_DWORD)v13 == *(_DWORD *)(*(_QWORD *)(v14 + 176) + 8LL) )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_1C00A37B0 + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19204;
      *(_QWORD *)(a3 + 96) |= 0x40000uLL;
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v7, v50, &v46);
    }
    else
    {
      v66 = (unsigned __int64)(unsigned int)v13 << *(_BYTE *)(v8 + 492);
      v15 = v66;
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 176LL), 0LL, 0);
      v41 = 1;
      v17 = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 32LL);
      v18 = v15 == v17;
      if ( v15 >= v17 )
        goto LABEL_75;
      if ( LOWORD(v51[1]) )
      {
        v18 = v15 == v17;
LABEL_75:
        if ( v18 && LOWORD(v51[1]) )
        {
          _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
          v9 = v45;
        }
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19246;
        *(_QWORD *)(a3 + 96) |= 0x400uLL;
        *(_QWORD *)(a2 + 112) |= 4uLL;
LABEL_79:
        v10 = 0LL;
LABEL_80:
        --*(_DWORD *)(v61 + 36);
        goto LABEL_83;
      }
      NtfsQueryMftRecord(a1, v8, (int)v51, v16, &v71, 0LL, &v52);
      if ( (v52 & 1) == 0 )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 1);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19275;
        *(_QWORD *)(a3 + 96) |= 0x800uLL;
        goto LABEL_17;
      }
      if ( (v52 & 2) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C00A37B0);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19293;
        *(_QWORD *)(a3 + 96) |= 0x2000uLL;
        *(_QWORD *)(a2 + 112) |= 8uLL;
        goto LABEL_18;
      }
      if ( v71 != HIWORD(v51[1]) )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19309;
LABEL_23:
        *(_QWORD *)(a3 + 96) |= 0x1000uLL;
        *(_QWORD *)(a2 + 112) |= 2uLL;
        goto LABEL_18;
      }
      v19 = NtfsCreateFcb(a1, v8, 0LL, *(__int64 *)v51, 34, &v48);
      v20 = v19;
      v64 = v19;
      v45 = v19;
      v39 = 1;
      v21 = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 176LL);
      if ( v19 == v21 || v19 == *(_QWORD *)(*(_QWORD *)(v8 + 56) + 176LL) )
      {
        _InterlockedIncrement((_DWORD *)&xmmword_1C00A37B0 + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19348;
        *(_QWORD *)(a3 + 96) |= 0x20000uLL;
      }
      else
      {
        NtfsReleaseFcbEx(a1, v21, 0);
        v41 = 0;
        *(_DWORD *)(a1 + 4) |= 0x10000u;
        NtfsAcquireFcbWithPaging(a1, v20, 0LL, 4);
        v38 = 1;
        ExAcquirePushLockSharedEx(v8 + 656, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v20 + 28));
        ExReleasePushLockEx(v8 + 656, 0LL);
        v39 = 0;
        v22 = 0;
        v55 = 0;
        v9 = v45;
        while ( v22 < 2 )
        {
          if ( *(_QWORD *)(a1 + 8LL * v22 + 40) == v45 )
          {
            v40 = 1;
            goto LABEL_32;
          }
          v55 = ++v22;
        }
        v40 = 0;
LABEL_32:
        if ( a1 )
        {
          v23 = 0;
          v56 = 0;
          while ( v23 < 2 )
          {
            if ( *(_QWORD *)(a1 + 8LL * v23 + 40) == v45 )
              *(_QWORD *)(a1 + 8LL * v23 + 40) = 0LL;
            v56 = ++v23;
          }
        }
        *(_DWORD *)(a1 + 4) &= ~0x10000u;
        *(_DWORD *)(v45 + 4) |= 0x400000u;
        NtfsPinMftRecord(a1, v8, v51, 0, &Bcb, &v59, 0LL);
        v24 = *(_DWORD *)(v45 + 4);
        if ( (v24 & 1) != 0 || (v48 & 2) != 0 || (*((_BYTE *)v59 + 22) & 1) == 0 )
        {
          _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 3);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19426;
          *(_QWORD *)(a3 + 96) |= 0x4000uLL;
LABEL_17:
          *(_QWORD *)(a2 + 112) |= 1uLL;
LABEL_18:
          v9 = v45;
          goto LABEL_79;
        }
        if ( *((_WORD *)v59 + 8) != HIWORD(v51[1]) )
        {
          _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19442;
          goto LABEL_23;
        }
        if ( (v24 & 0x20100) != 0 )
        {
          _InterlockedIncrement((_DWORD *)&xmmword_1C00A37B0 + 2);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19455;
          *(_QWORD *)(a3 + 96) |= 0x40000uLL;
        }
        else
        {
          if ( (v24 & 4) == 0 || (v48 & 1) == 0 )
          {
            memset(v69, 0, 0x58uLL);
            v43 = 1;
            v25 = (int *)(v45 + 8);
            LODWORD(v37) = 0;
            v26 = NtfsLookupInFileRecord(
                    a1,
                    v45,
                    (_DWORD *)(v45 + 8),
                    16,
                    &NtfsEmptyString,
                    0LL,
                    0,
                    0LL,
                    v37,
                    (__int64)v69);
            v10 = 0LL;
            if ( !v26 )
            {
              *(_QWORD *)(a3 + 96) |= 0x8000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x1040uLL;
              NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3034161, v27, (int *)(v45 + 8), v45, 0);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x143002E4C31LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2E4C31u);
              NtfsRaiseStatusInternal(a1, -1073741566, (int)v25, v45, 3034161LL);
            }
            v28 = v69[0];
            v67 = v69[0];
            v59 = (PVOID)v69[1];
            if ( *(_BYTE *)(v69[0] + 8LL) )
            {
              *(_QWORD *)(a3 + 96) |= 0x2000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x2000000040uLL;
              NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3034182, v27, v25, v45, 0);
              NtfsAttachRepairInfoPriv(a1, 256, v28, (_LIST_ENTRY *)0x144002E4C46LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2E4C46u);
              NtfsRaiseStatusInternal(a1, -1073741566, (int)v25, v45, 3034182LL);
            }
            if ( *(_DWORD *)(v69[0] + 16LL) >= 0x48u )
            {
              v68 = v69[0] + *(unsigned __int16 *)(v69[0] + 20LL);
              if ( *(_DWORD *)(v68 + 52) == v49 && v49 )
              {
                if ( v44 )
                {
                  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 104) + 176LL), *(_QWORD *)(v8 + 104), 0);
                  v42 = 1;
                  if ( (unsigned __int8)NtfsVerifySecurityIdExists(a1, v49) )
                  {
                    *(_QWORD *)(a3 + 96) |= 0x10000000000uLL;
                    *(_QWORD *)(a2 + 112) |= 0x200040uLL;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E4C72u);
                    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3034226LL);
                  }
                  if ( v49 < *(_DWORD *)(v8 + 4480) )
                  {
                    v44 = 0;
                    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 104) + 176LL), 0);
                    v42 = 0;
                  }
                }
                if ( v69[6] )
                  v29 = *(unsigned int *)(v69[4] + 16LL);
                else
                  v29 = (unsigned int)*v25;
                NtfsPinMappedData(
                  a1,
                  *(_QWORD *)(*(_QWORD *)(v45 + 96) + 48LL),
                  (LARGE_INTEGER)(v29 << *(_BYTE *)(*(_QWORD *)(v64 + 96) + 492LL)),
                  *(_DWORD *)(*(_QWORD *)(v45 + 96) + 360LL),
                  (PVOID *)&v69[2]);
                NtfsRepairStandardInformationSecurityId(a1, v45, (_DWORD)v59, v28, (__int64)v69, v36, a3);
                *(_QWORD *)(a2 + 112) |= 0x400uLL;
                NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
                v10 = 0LL;
                if ( v42 )
                {
                  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 104) + 176LL), 0);
                  v10 = 0LL;
                  v42 = 0;
                }
              }
            }
            else
            {
              *(_QWORD *)(a3 + 96) |= 0x8000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x1000000000uLL;
            }
            v7 = v57;
            goto LABEL_80;
          }
          _InterlockedIncrement((_DWORD *)&xmmword_1C00A37B0 + 3);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19469;
          *(_QWORD *)(a3 + 96) |= 0x10000uLL;
        }
      }
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v7, v50, &v46);
      v10 = 0LL;
    }
    v9 = v45;
LABEL_83:
    if ( v9 )
    {
      if ( v39 != (_BYTE)v10 )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(v9 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v9 + 96) + 656LL, 0LL);
        v10 = 0LL;
        v39 = 0;
        v9 = v45;
      }
      if ( v38 != (_BYTE)v10 )
      {
        if ( v40 != (_BYTE)v10 )
        {
          v54 = v10;
          for ( i = v10; ; ++i )
          {
            v54 = i;
            if ( i >= 2 )
              break;
            if ( *(_QWORD *)(a1 + 8LL * i + 40) != v10 )
            {
              NtfsReleaseSingleFileLocksInIrpContext(a1);
              LODWORD(v10) = 0;
              break;
            }
          }
          v47 = v10;
          for ( j = v10; ; ++j )
          {
            v47 = j;
            if ( j >= 2 )
              break;
            v32 = *(_QWORD *)(a1 + 8LL * j + 40);
            if ( !v32 || v32 == v9 )
            {
              *(_QWORD *)(a1 + 8LL * j + 40) = v9;
              break;
            }
          }
          v40 = v10;
        }
        if ( v38 != (_BYTE)v10 )
        {
          v33 = *(_DWORD *)(v9 + 8);
          if ( (!v33 || v33 == 6) && *(_WORD *)(v9 + 12) == (_WORD)v10 )
          {
            NtfsReleaseFcbWithPaging(a1, v9);
            LODWORD(v10) = 0;
            v38 = 0;
          }
        }
      }
      if ( v38 && (v48 & 1) == 0 && *(_DWORD *)(v9 + 24) == (_DWORD)v10 )
      {
        v70 = v10;
        NtfsTeardownStructures(a1, v9, 0LL, 1, &v70);
        v34 = v38;
        LOBYTE(v10) = 0;
        if ( v70 )
          v34 = 0;
        v38 = v34;
      }
      if ( v38 != (_BYTE)v10 )
      {
        NtfsReleaseFcbWithPaging(a1, v9);
        LOBYTE(v10) = 0;
        v38 = 0;
      }
    }
    v35 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      LOBYTE(v10) = 0;
      Bcb = 0LL;
    }
    if ( v43 != (_BYTE)v10 )
    {
      NtfsCleanupAttributeContext((__int64)v35, v69);
      LOBYTE(v10) = 0;
      v43 = 0;
    }
    if ( v41 != (_BYTE)v10 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 176LL), 0);
      LOBYTE(v10) = 0;
      v41 = 0;
    }
    v6 = v62;
  }
  if ( v12 )
  {
    NtfsReduceFRNArray(v61, v7, v53);
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    LOBYTE(v10) = 0;
  }
  else
  {
    *v6 = v53;
  }
  if ( v42 != (_BYTE)v10 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 104) + 176LL), 0);
}
