/*
 * XREFs of NtfsRestoreScbSnapshots @ 0x1C0007780
 * Callers:
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsTeardownFromLcb @ 0x1C001AA90 (NtfsTeardownFromLcb.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002B154 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsFlushVolume @ 0x1C01680A0 (NtfsFlushVolume.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C0262770 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C00059FC (NtfsSetBothCacheSizes.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C0005AEC (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005C28 (NtfsUnloadNtfsMcbRange.c)
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsFindRollbackStructByType @ 0x1C000CD70 (NtfsFindRollbackStructByType.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C001DDB0 (NtfsAddNtfsMcbEntry.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0037A08 (McTemplateU0pp_EtwWriteTransfer.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsPurgeCacheSection @ 0x1C01554CC (NtfsPurgeCacheSection.c)
 */

volatile signed __int32 *__fastcall NtfsRestoreScbSnapshots(__int64 a1, unsigned __int8 a2)
{
  unsigned __int8 v2; // r9
  __int64 v4; // r12
  volatile signed __int32 *v5; // r13
  volatile signed __int32 *result; // rax
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // rax
  int *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // esi
  __int64 v14; // r9
  __int64 v15; // rax
  __int64 v16; // rcx
  char v17; // al
  __int64 v18; // rcx
  __int64 v19; // rdx
  int v20; // eax
  int v21; // r8d
  __int64 v22; // rax
  signed __int64 v23; // rdx
  signed __int64 v24; // r10
  signed __int64 v25; // r9
  signed __int64 v26; // rcx
  signed __int64 v27; // rcx
  int v28; // edx
  signed __int64 v29; // r8
  unsigned __int64 v30; // rax
  int v31; // ecx
  signed __int64 v32; // rdx
  signed __int64 v33; // r9
  signed __int64 v34; // r8
  int v35; // ecx
  __int64 v36; // rdx
  LONGLONG v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rax
  int v40; // edx
  __int64 v41; // r10
  __int64 v42; // rax
  int v43; // eax
  ULONG v44; // esi
  ULONG v45; // esi
  volatile signed __int32 *v46; // rcx
  volatile signed __int32 *v47; // r8
  _BYTE v48[32]; // [rsp+0h] [rbp-E8h] BYREF
  char v49; // [rsp+30h] [rbp-B8h]
  ULONG v50; // [rsp+34h] [rbp-B4h]
  LONGLONG SectorCount; // [rsp+38h] [rbp-B0h] BYREF
  LONGLONG Vbn; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v53; // [rsp+48h] [rbp-A0h]
  volatile signed __int32 *v54; // [rsp+50h] [rbp-98h]
  __int64 v55; // [rsp+58h] [rbp-90h]
  __int64 v56; // [rsp+60h] [rbp-88h]
  __int64 v57; // [rsp+70h] [rbp-78h]
  __int64 v58; // [rsp+78h] [rbp-70h]
  __int64 v59; // [rsp+80h] [rbp-68h]
  volatile signed __int32 *v60; // [rsp+88h] [rbp-60h]
  _BYTE *v61; // [rsp+98h] [rbp-50h]
  char v63; // [rsp+100h] [rbp+18h]
  LONGLONG Lbn; // [rsp+108h] [rbp+20h] BYREF

  v2 = a2;
  v59 = a1;
  v4 = *(_QWORD *)(a1 + 96);
  v53 = v4;
  v56 = v4;
  v57 = a1 + 224;
  v5 = 0LL;
  result = *(volatile signed __int32 **)(a1 + 224);
  v7 = 1831LL;
  while ( result != (volatile signed __int32 *)(a1 + 224) )
  {
    if ( *((_WORD *)result - 4) == 1831 )
    {
      v5 = result - 2;
      break;
    }
    result = *(volatile signed __int32 **)result;
  }
  while ( 1 )
  {
    v54 = v5;
    if ( !v5 )
      return result;
    v58 = 0LL;
    v8 = *((_QWORD *)v5 + 10);
    v55 = v8;
    if ( !v8 )
    {
      result = (volatile signed __int32 *)NtfsFindRollbackStructByType(v57, v7, v5);
      v5 = result;
      goto LABEL_10;
    }
    v63 = 0;
    if ( *(_QWORD *)(v8 + 176) == *(_QWORD *)(*(_QWORD *)(v4 + 48) + 176LL) )
    {
      NtfsAcquireExclusiveScbEx(a1, v8, 1LL);
      v63 = 1;
      v2 = a2;
    }
    v60 = (volatile signed __int32 *)(v8 + 200);
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 200));
    v49 = 0;
    v9 = *((_QWORD *)v5 + 12);
    if ( v9 != a1 && v9 != *(_QWORD *)(a1 + 136) )
    {
      v10 = (int *)(v8 + 192);
      goto LABEL_81;
    }
    v11 = *((_QWORD *)v5 + 3);
    v12 = *(_QWORD *)(v8 + 24);
    v13 = v2;
    if ( v2 == v11 >= v12 )
    {
      if ( (*(_DWORD *)(v8 + 192) & 0x20000) != 0 && v12 > v11 && *(_QWORD *)(v8 + 448) > v11 )
        *(_QWORD *)(v8 + 448) = v11;
      *(_QWORD *)(v8 + 24) = v11;
      ClearFlagInterlocked(v8 + 192, 8LL);
      SetFlagInterlocked(v14, v5[22] & 8);
      if ( *(_DWORD *)(v8 + 436) )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v8 + 184) + 4LL) & 0x4000005) == 1
          && *(_WORD *)v8 == 1797
          && FsRtlOplockIsFastIoPossible((POPLOCK)(v8 + 88)) )
        {
          if ( *(_DWORD *)(v8 + 436)
            || (v15 = *(_QWORD *)(v8 + 568)) != 0 && *(_BYTE *)(v15 + 16)
            || (v16 = *(_QWORD *)(v8 + 184), (*(_DWORD *)(v16 + 4) & 0x2000000) != 0)
            || (*(_DWORD *)(v8 + 496) & 0x4000000) != 0
            || *(_QWORD *)(v8 + 512)
            || *(_QWORD *)(v16 + 40) )
          {
            v17 = 2;
          }
          else
          {
            v17 = 1;
          }
        }
        else
        {
          v17 = 0;
        }
        *(_BYTE *)(v8 + 5) = v17;
      }
    }
    FsRtlAcquireHeaderMutex(v8 + 112, v8 + 152);
    v18 = *((_QWORD *)v5 + 4);
    v19 = *(_QWORD *)(v8 + 32);
    v20 = 0;
    if ( a2 )
      LOBYTE(v20) = v18 > v19;
    else
      LOBYTE(v20) = v18 < v19;
    if ( v20 )
    {
      v21 = *(_DWORD *)(v8 + 192);
      v22 = *((_QWORD *)v5 + 4);
      if ( (v21 & 0x20000) != 0 && v19 < v18 )
      {
        v23 = *((_QWORD *)v5 + 4);
        if ( v18 >= *(_QWORD *)(v8 + 448) )
          v23 = *(_QWORD *)(v8 + 448);
        v24 = *(_QWORD *)(v8 + 40);
        v22 = *((_QWORD *)v5 + 4);
        if ( v23 > v24 )
        {
          if ( (v21 & 0x200) != 0 )
          {
            v21 = *(_DWORD *)(v8 + 192);
            v24 = *(_QWORD *)(v8 + 40);
          }
          if ( (v21 & 0x20000) != 0 )
          {
            v25 = *(_QWORD *)(v8 + 448);
            if ( v25 < v23 )
              goto LABEL_54;
            if ( v24 <= v23 )
              goto LABEL_55;
            if ( !*(_QWORD *)(*(_QWORD *)(v8 + 280) + 16LL) || v23 == 0x7FFFFFFFFFFFFFFFLL )
            {
LABEL_54:
              *(_QWORD *)(v8 + 448) = v23;
            }
            else
            {
              v26 = (v23 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v26 < v25 )
                *(_QWORD *)(v8 + 448) = v26;
            }
          }
LABEL_55:
          *(_QWORD *)(v8 + 40) = v23;
          v22 = *((_QWORD *)v5 + 4);
        }
      }
      *(_QWORD *)(v8 + 32) = v22;
      v49 = 1;
    }
    v27 = *((_QWORD *)v5 + 5);
    if ( v13 == v27 > *(_QWORD *)(v8 + 40) )
    {
      v28 = *(_DWORD *)(v8 + 192);
      if ( (v28 & 0x200) != 0 )
      {
        v28 = *(_DWORD *)(v8 + 192);
        v27 = *((_QWORD *)v5 + 5);
      }
      if ( (v28 & 0x20000) == 0 )
        goto LABEL_76;
      v29 = *(_QWORD *)(v8 + 448);
      if ( v29 < v27 )
      {
        if ( (v28 & 0x200) != 0 )
          v27 = *((_QWORD *)v5 + 5);
        *(_QWORD *)(v8 + 448) = v27;
        goto LABEL_76;
      }
      if ( *(_QWORD *)(v8 + 40) > v27 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(v8 + 280) + 16LL) || v27 == 0x7FFFFFFFFFFFFFFFLL )
        {
          v30 = v27;
          if ( (v28 & 0x200) != 0 && v29 != v27 )
            v30 = *((_QWORD *)v5 + 5);
LABEL_75:
          *(_QWORD *)(v8 + 448) = v30;
        }
        else if ( (__int64)((v27 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v29 )
        {
          if ( (v28 & 0x200) != 0 )
            v27 = *((_QWORD *)v5 + 5);
          v30 = (v27 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          goto LABEL_75;
        }
      }
LABEL_76:
      *(_QWORD *)(v8 + 40) = *((_QWORD *)v5 + 5);
      if ( (*(_DWORD *)(v8 + 192) & 0x20000) != 0 )
        *(_QWORD *)(v8 + 448) = *((_QWORD *)v5 + 6);
    }
    v10 = (int *)(v8 + 192);
    if ( (*(_DWORD *)(v8 + 192) & 0x10) != 0 )
      *(_QWORD *)(*(_QWORD *)(v8 + 176) + 168LL) = *(_QWORD *)(v8 + 32);
    FsRtlReleaseHeaderMutex(v8 + 112, v8 + 152);
    v4 = v53;
LABEL_81:
    if ( !a2 )
    {
      if ( *(_BYTE *)(v8 + 444) || (*(_DWORD *)(v8 + 496) & 1) != 0 )
        *(_QWORD *)(v8 + 448) = *((_QWORD *)v5 + 6);
      if ( (*v10 & 8) != 0 )
      {
        NtfsUnloadNtfsMcbRange(v8 + 384, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL, 0);
        if ( *(_DWORD *)(v8 + 248) != 128 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v8 + 280) + 24LL) )
            NtfsPurgeCacheSection(a1, v8, 0LL, 0LL, 0);
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v8 + 176) + 104LL) + 8LL));
          if ( *(_QWORD *)(v8 + 464) == v8 + 464 )
          {
            if ( *(_QWORD *)(v8 + 48) != *(_QWORD *)(*(_QWORD *)(v8 + 176) + 104LL) + 8LL )
              FsRtlAcquireHeaderMutex(v8 + 112, v8 + 152);
            v31 = *v10;
            if ( (*v10 & 0x20000) != 0 && *(__int64 *)(v8 + 24) > 0 && *(__int64 *)(v8 + 448) > 0 )
            {
              if ( (*v10 & 0x200) != 0 )
                v31 = *(_DWORD *)(v8 + 192);
              *(_QWORD *)(v8 + 448) = 0LL;
            }
            *(_QWORD *)(v8 + 24) = 0LL;
            if ( *(_BYTE *)(v8 + 444) || (*(_DWORD *)(v8 + 496) & 1) != 0 )
              *(_QWORD *)(v8 + 448) = 0LL;
            if ( (v31 & 0x20000) != 0 && *(__int64 *)(v8 + 32) < 0 )
            {
              v32 = 0LL;
              if ( *(__int64 *)(v8 + 448) <= 0 )
                v32 = *(_QWORD *)(v8 + 448);
              if ( v32 > *(_QWORD *)(v8 + 40) )
              {
                if ( (v31 & 0x200) != 0 )
                  v31 = *(_DWORD *)(v8 + 192);
                if ( (v31 & 0x20000) != 0 )
                {
                  v33 = *(_QWORD *)(v8 + 448);
                  if ( v33 < v32 )
                    goto LABEL_121;
                  if ( *(_QWORD *)(v8 + 40) <= v32 )
                    goto LABEL_115;
                  if ( !*(_QWORD *)(*(_QWORD *)(v8 + 280) + 16LL) || v32 == 0x7FFFFFFFFFFFFFFFLL )
                  {
LABEL_121:
                    *(_QWORD *)(v8 + 448) = v32;
                  }
                  else
                  {
                    v34 = (v32 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v34 < v33 )
                      *(_QWORD *)(v8 + 448) = v34;
                  }
                }
LABEL_115:
                *(_QWORD *)(v8 + 40) = v32;
              }
            }
            *(_QWORD *)(v8 + 32) = 0LL;
            v35 = *v10;
            if ( (*v10 & 0x200) != 0 )
              v35 = *(_DWORD *)(v8 + 192);
            if ( (v35 & 0x20000) != 0 )
            {
              v36 = *(_QWORD *)(v8 + 448);
              if ( v36 < 0 || *(__int64 *)(v8 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v8 + 280) + 16LL) || v36 > 0) )
                *(_QWORD *)(v8 + 448) = 0LL;
            }
            *(_QWORD *)(v8 + 40) = 0LL;
            SetFlagInterlocked(v10, 544LL);
            *(_DWORD *)(v8 + 496) |= 0x40u;
            *(_DWORD *)(v8 + 248) = 0;
            if ( *(_QWORD *)(v8 + 48) != *(_QWORD *)(*(_QWORD *)(v8 + 176) + 104LL) + 8LL )
              FsRtlReleaseHeaderMutex(v8 + 112, v8 + 152);
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v8 + 176) + 104LL) + 8LL));
        }
LABEL_133:
        v38 = 0x7FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v37 = *((_QWORD *)v5 + 8);
        v38 = 0x7FFFFFFFFFFFFFFFLL;
        if ( v37 != 0x7FFFFFFFFFFFFFFFLL && v8 != *(_QWORD *)(v4 + 48) && v8 != *(_QWORD *)(v4 + 208) )
        {
          NtfsUnloadNtfsMcbRange(v8 + 384, v37, *((_QWORD *)v5 + 9), 0LL, 0);
          goto LABEL_133;
        }
      }
      if ( (*(_DWORD *)(v8 + 496) & 0x400000) != 0 && *((_QWORD *)v5 + 8) != 0x7FFFFFFFFFFFFFFFLL )
        NtfsPreloadAllocationInternal(a1, v8, 0, 0, 0x7FFFFFFFFFFFFFFFLL, 0LL);
      *(_QWORD *)(v8 + 456) = *((_QWORD *)v5 + 7);
      if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 4) != 0 )
        McTemplateU0pp_EtwWriteTransfer(v38, &strucsup_c10478, v8);
      goto LABEL_140;
    }
    SetFlagInterlocked(v10, 0x2000LL);
LABEL_140:
    v61 = &v48[80];
    v58 = *(_QWORD *)(v8 + 280) + 16LL;
    if ( v49 )
    {
      v39 = *(_QWORD *)(a1 + 104);
      if ( !v39 || *(_WORD *)v39 != 6 || *(_BYTE *)(a1 + 28) != 4 || (*(_DWORD *)(v39 + 16) & 2) == 0 )
        NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)&v48[80], (struct _CC_FILE_SIZES *)(v8 + 24), v8);
    }
    if ( (*(_DWORD *)(v8 + 192) & 0x10) != 0 )
      *(_QWORD *)(*(_QWORD *)(v8 + 176) + 160LL) = *(_QWORD *)(v8 + 456);
    if ( *(_DWORD *)(v8 + 248) )
    {
      v40 = *(_DWORD *)(v8 + 496);
      if ( (v40 & 0x2000000) == 0 && (*(_BYTE *)(a1 + 28) || (*(_DWORD *)(*(_QWORD *)(v8 + 176) + 4LL) & 1) == 0) )
      {
        *(_DWORD *)(v8 + 496) = v40 & 0xFFFFFFBF;
        *(_DWORD *)(*(_QWORD *)(v8 + 176) + 4LL) &= ~1u;
      }
    }
    if ( !a2 )
    {
      ClearFlagInterlocked(v8 + 192, 0x2000LL);
      if ( (v5[22] & 0x200) == 0 )
        ClearFlagInterlocked(v41, 544LL);
      v42 = *(_QWORD *)(v4 + 48);
      if ( v8 == v42 || v8 == *(_QWORD *)(v4 + 208) )
      {
        v50 = 0;
        Vbn = 0LL;
        Lbn = 0LL;
        SectorCount = 0LL;
        if ( v8 == v42 )
        {
          *(_BYTE *)(v8 + 696) = 0;
          v43 = *(_DWORD *)(a1 + 4);
          if ( (v43 & 0x40) != 0 )
          {
            *(_DWORD *)(a1 + 4) = v43 & 0xFFFFFFBF;
            *(_DWORD *)(v4 + 5272) &= ~2u;
            v43 = *(_DWORD *)(v59 + 4);
          }
          if ( (v43 & 0x80u) != 0 )
          {
            *(_DWORD *)(a1 + 4) = v43 & 0xFFFFFF7F;
            *(_DWORD *)(v4 + 5272) &= ~1u;
            *(_DWORD *)(v8 + 688) = 0;
          }
        }
        v44 = 0;
        v50 = 0;
        while ( FsRtlGetNextLargeMcbEntry((PLARGE_MCB)(v8 + 624), v44, &Vbn, &Lbn, &SectorCount) )
        {
          if ( Lbn != -1 )
            NtfsRemoveNtfsMcbEntry((_QWORD *)(v8 + 384), Vbn, SectorCount);
          v50 = ++v44;
        }
        v45 = 0;
        v50 = 0;
        while ( FsRtlGetNextLargeMcbEntry((PLARGE_MCB)(v8 + 656), v45, &Vbn, &Lbn, &SectorCount) )
        {
          if ( Lbn != -1 && !(unsigned __int8)NtfsAddNtfsMcbEntry((int)v8 + 384, Vbn, Lbn, SectorCount, 0, 1) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2238886LL);
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2238886LL);
            __debugbreak();
            JUMPOUT(0x1C00083BALL);
          }
          v50 = ++v45;
        }
        v4 = v53;
      }
      else if ( *(_DWORD *)(v8 + 248) == 160 )
      {
        *(_BYTE *)(v8 + 726) = 0;
      }
    }
    result = v60;
    _InterlockedDecrement(v60);
    if ( v63 )
      result = (volatile signed __int32 *)NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 176), 0LL);
    v46 = (volatile signed __int32 *)(a1 + 224);
    v47 = 0LL;
    if ( *(volatile signed __int32 **)v46 != v46 )
    {
      for ( result = (volatile signed __int32 *)*((_QWORD *)v5 + 1);
            result != v46;
            result = *(volatile signed __int32 **)result )
      {
        if ( *((_WORD *)result - 4) == 1831 )
        {
          v47 = result - 2;
          break;
        }
      }
    }
    v5 = v47;
    v7 = 1831LL;
LABEL_10:
    v2 = a2;
  }
}
