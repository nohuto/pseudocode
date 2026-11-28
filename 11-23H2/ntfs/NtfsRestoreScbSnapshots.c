/*
 * XREFs of NtfsRestoreScbSnapshots @ 0x1C00246CC
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C001B8C0 (NtfsTeardownFromLcb.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002A7D4 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsFlushVolume @ 0x1C0177120 (NtfsFlushVolume.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C026A408 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsFindRollbackStructByType @ 0x1C000C6A0 (NtfsFindRollbackStructByType.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsSetBothCacheSizes @ 0x1C0015DC4 (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C001DE00 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C001DF3C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C001E260 (NtfsAddNtfsMcbEntry.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0048794 (McTemplateU0pp_EtwWriteTransfer.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsPurgeCacheSection @ 0x1C0155634 (NtfsPurgeCacheSection.c)
 */

void __fastcall NtfsRestoreScbSnapshots(__int64 a1, unsigned __int8 a2)
{
  unsigned __int8 v2; // r9
  LONGLONG v4; // r14
  _QWORD *RollbackStructByType; // r12
  _QWORD *v6; // rax
  int v7; // edx
  __int64 v8; // rbx
  __int64 v9; // rax
  unsigned int *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // r8
  int v13; // esi
  volatile signed __int32 *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  char v17; // al
  signed __int64 v18; // rcx
  signed __int64 v19; // rdx
  int v20; // eax
  _DWORD *v21; // r9
  signed __int64 v22; // rax
  signed __int64 v23; // r9
  signed __int64 v24; // rdx
  signed __int64 v25; // rcx
  bool v26; // zf
  signed __int64 v27; // r8
  unsigned __int64 v28; // rax
  unsigned int *v29; // r15
  _DWORD *v30; // r14
  unsigned int v31; // edx
  signed __int64 v32; // rcx
  signed __int64 v33; // r9
  signed __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // r11
  _QWORD *v37; // rcx
  LONGLONG v38; // rdx
  __int64 v39; // r9
  __int64 v40; // rax
  __int64 *v41; // r8
  int v42; // edx
  __int64 v43; // rax
  int v44; // eax
  _DWORD *v45; // rcx
  int v46; // eax
  ULONG v47; // esi
  ULONG v48; // esi
  _QWORD *v49; // r8
  _QWORD *v50; // rax
  _BYTE v51[32]; // [rsp+0h] [rbp-118h] BYREF
  char v52; // [rsp+30h] [rbp-E8h]
  ULONG v53; // [rsp+34h] [rbp-E4h]
  __int64 *v54; // [rsp+38h] [rbp-E0h]
  LONGLONG v55; // [rsp+40h] [rbp-D8h]
  LONGLONG Lbn; // [rsp+48h] [rbp-D0h] BYREF
  LONGLONG SectorCount; // [rsp+50h] [rbp-C8h] BYREF
  LONGLONG Vbn[6]; // [rsp+58h] [rbp-C0h] BYREF
  __int64 *v59; // [rsp+88h] [rbp-90h]
  _QWORD **v60; // [rsp+98h] [rbp-80h]
  __int64 v61; // [rsp+A0h] [rbp-78h]
  LONGLONG v62; // [rsp+A8h] [rbp-70h]
  volatile signed __int32 *v63; // [rsp+B0h] [rbp-68h]
  _QWORD *v64; // [rsp+B8h] [rbp-60h]
  _BYTE *v65; // [rsp+C8h] [rbp-50h]
  char v67; // [rsp+130h] [rbp+18h]
  const signed __int32 *v68; // [rsp+138h] [rbp+20h]

  v2 = a2;
  v4 = *(_QWORD *)(a1 + 96);
  v55 = v4;
  Vbn[3] = v4;
  v62 = v4;
  v64 = (_QWORD *)(a1 + 272);
  v60 = (_QWORD **)(a1 + 272);
  RollbackStructByType = 0LL;
  v6 = *(_QWORD **)(a1 + 272);
  v7 = 1831;
  while ( v6 != (_QWORD *)(a1 + 272) )
  {
    if ( *((_WORD *)v6 - 4) == 1831 )
    {
      RollbackStructByType = v6 - 1;
      break;
    }
    v6 = (_QWORD *)*v6;
  }
  while ( 1 )
  {
    Vbn[1] = (LONGLONG)RollbackStructByType;
    if ( !RollbackStructByType )
      break;
    v61 = 0LL;
    v8 = RollbackStructByType[10];
    Vbn[2] = v8;
    if ( !v8 )
    {
      RollbackStructByType = NtfsFindRollbackStructByType(v60, v7, (__int64)RollbackStructByType);
      goto LABEL_10;
    }
    v59 = (__int64 *)(v4 + 48);
    v54 = (__int64 *)(v8 + 176);
    v67 = 0;
    if ( *(_QWORD *)(v8 + 176) == *(_QWORD *)(*(_QWORD *)(v4 + 48) + 176LL) )
    {
      NtfsAcquireExclusiveScbEx(a1, v8, 1);
      v67 = 1;
      v2 = a2;
    }
    v63 = (volatile signed __int32 *)(v8 + 200);
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 200));
    v52 = 0;
    v9 = RollbackStructByType[12];
    if ( v9 != a1 && v9 != *(_QWORD *)(a1 + 136) )
    {
      v10 = (unsigned int *)(v8 + 192);
      v68 = (const signed __int32 *)(v8 + 192);
      goto LABEL_76;
    }
    v11 = RollbackStructByType[3];
    v12 = *(_QWORD *)(v8 + 24);
    v13 = v2;
    if ( v2 == v11 >= v12 )
    {
      v14 = (volatile signed __int32 *)(v8 + 192);
      if ( (*(_DWORD *)(v8 + 192) & 0x20000) != 0 && v12 > v11 && *(_QWORD *)(v8 + 448) > v11 )
        *(_QWORD *)(v8 + 448) = v11;
      *(_QWORD *)(v8 + 24) = v11;
      if ( (*v14 & 8) != 0 )
        _InterlockedAnd(v14, 0xFFFFFFF7);
      SetFlagInterlocked((unsigned int *)v14, RollbackStructByType[11] & 8);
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
    v18 = RollbackStructByType[4];
    v19 = *(_QWORD *)(v8 + 32);
    v20 = 0;
    if ( a2 )
      LOBYTE(v20) = v18 > v19;
    else
      LOBYTE(v20) = v18 < v19;
    v21 = (_DWORD *)(v8 + 192);
    v68 = (const signed __int32 *)(v8 + 192);
    if ( v20 )
    {
      if ( (*v21 & 0x20000) != 0 && v19 < v18 )
      {
        if ( v18 >= *(_QWORD *)(v8 + 448) )
          v18 = *(_QWORD *)(v8 + 448);
        v22 = *(_QWORD *)(v8 + 40);
        if ( v18 > v22 )
        {
          if ( (*v21 & 0x200) != 0 )
            v22 = *(_QWORD *)(v8 + 40);
          if ( (*v21 & 0x20000) != 0 )
          {
            v23 = *(_QWORD *)(v8 + 448);
            if ( v23 < v18 )
              goto LABEL_56;
            if ( v22 <= v18 )
              goto LABEL_57;
            if ( !*(_QWORD *)(*(_QWORD *)(v8 + 280) + 16LL) || v18 == 0x7FFFFFFFFFFFFFFFLL )
            {
LABEL_56:
              *(_QWORD *)(v8 + 448) = v18;
            }
            else
            {
              v24 = (v18 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v24 < v23 )
                *(_QWORD *)(v8 + 448) = v24;
            }
          }
LABEL_57:
          *(_QWORD *)(v8 + 40) = v18;
        }
      }
      *(_QWORD *)(v8 + 32) = RollbackStructByType[4];
      v52 = 1;
    }
    v25 = RollbackStructByType[5];
    v26 = v13 == v25 > *(_QWORD *)(v8 + 40);
    v10 = (unsigned int *)(v8 + 192);
    if ( v26 )
    {
      if ( _bittest(v68, 9u) )
        v25 = RollbackStructByType[5];
      if ( (*v68 & 0x20000) == 0 )
        goto LABEL_71;
      v27 = *(_QWORD *)(v8 + 448);
      if ( v27 < v25 )
        goto LABEL_69;
      if ( *(_QWORD *)(v8 + 40) <= v25 )
        goto LABEL_71;
      if ( !*(_QWORD *)(*(_QWORD *)(v8 + 280) + 16LL) || v25 == 0x7FFFFFFFFFFFFFFFLL )
      {
LABEL_69:
        v28 = RollbackStructByType[5];
LABEL_70:
        *(_QWORD *)(v8 + 448) = v28;
      }
      else if ( (__int64)((v25 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v27 )
      {
        v28 = (RollbackStructByType[5] + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
        goto LABEL_70;
      }
LABEL_71:
      *(_QWORD *)(v8 + 40) = RollbackStructByType[5];
      if ( (*v68 & 0x20000) != 0 )
        *(_QWORD *)(v8 + 448) = RollbackStructByType[6];
    }
    if ( (*v68 & 0x10) != 0 )
      *(_QWORD *)(*v54 + 168) = *(_QWORD *)(v8 + 32);
    FsRtlReleaseHeaderMutex(v8 + 112, v8 + 152);
LABEL_76:
    Vbn[4] = (LONGLONG)v10;
    v29 = v10;
    if ( !a2 )
    {
      v30 = (_DWORD *)(v8 + 496);
      if ( *(_BYTE *)(v8 + 444) || (*v30 & 1) != 0 )
        *(_QWORD *)(v8 + 448) = RollbackStructByType[6];
      if ( (*v10 & 8) != 0 )
      {
        NtfsUnloadNtfsMcbRange(v8 + 384, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0, 0);
        if ( *(_DWORD *)(v8 + 248) != 128 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v8 + 280) + 24LL) )
            NtfsPurgeCacheSection(a1, v8, 0LL, 0LL, 0);
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*v54 + 104) + 8LL));
          if ( *(_QWORD *)(v8 + 464) == v8 + 464 )
          {
            if ( *(_QWORD *)(v8 + 48) != *(_QWORD *)(*v54 + 104) + 8LL )
              FsRtlAcquireHeaderMutex(v8 + 112, v8 + 152);
            v31 = *v10;
            if ( (*v10 & 0x20000) != 0 && *(__int64 *)(v8 + 24) > 0 && *(__int64 *)(v8 + 448) > 0 )
            {
              if ( (*v10 & 0x200) != 0 )
                v31 = *v10;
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
                if ( (*v10 & 0x20000) == 0 )
                  goto LABEL_109;
                v33 = *(_QWORD *)(v8 + 448);
                if ( v33 < v32 )
                  goto LABEL_108;
                if ( *(_QWORD *)(v8 + 40) <= v32 )
                  goto LABEL_109;
                if ( !*(_QWORD *)(*(_QWORD *)(v8 + 280) + 16LL) || v32 == 0x7FFFFFFFFFFFFFFFLL )
                {
LABEL_108:
                  *(_QWORD *)(v8 + 448) = v32;
                }
                else
                {
                  v34 = (v32 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v34 < v33 )
                    *(_QWORD *)(v8 + 448) = v34;
                }
LABEL_109:
                *(_QWORD *)(v8 + 40) = v32;
              }
            }
            *(_QWORD *)(v8 + 32) = 0LL;
            if ( (*v10 & 0x20000) != 0 )
            {
              v35 = *(_QWORD *)(v8 + 448);
              if ( v35 < 0 || *(__int64 *)(v8 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v8 + 280) + 16LL) || v35 > 0) )
                *(_QWORD *)(v8 + 448) = 0LL;
            }
            *(_QWORD *)(v8 + 40) = 0LL;
            SetFlagInterlocked(v10, 0x220u);
            *(_DWORD *)(v8 + 496) |= 0x40u;
            *(_DWORD *)(v8 + 248) = 0;
            if ( *(_QWORD *)(v8 + 48) != *(_QWORD *)(*(_QWORD *)v36 + 104LL) + 8LL )
              FsRtlReleaseHeaderMutex(v8 + 112, v8 + 152);
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*v54 + 104) + 8LL));
        }
        v37 = RollbackStructByType + 8;
      }
      else
      {
        v38 = RollbackStructByType[8];
        v37 = RollbackStructByType + 8;
        if ( v38 != 0x7FFFFFFFFFFFFFFFLL && v8 != *v59 && v8 != *(_QWORD *)(v55 + 208) )
        {
          NtfsUnloadNtfsMcbRange(v8 + 384, v38, RollbackStructByType[9], 0, 0);
          v37 = RollbackStructByType + 8;
        }
        v10 = (unsigned int *)v68;
      }
      if ( (*v30 & 0x400000) != 0 && *v37 != 0x7FFFFFFFFFFFFFFFLL )
        NtfsPreloadAllocationInternal(a1, v8, 0, 0, 0x7FFFFFFFFFFFFFFFLL, 0LL);
      v39 = RollbackStructByType[7];
      *(_QWORD *)(v8 + 456) = v39;
      if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 4) != 0 )
        McTemplateU0pp_EtwWriteTransfer(v37, &strucsup_c10499, v8, v39);
      goto LABEL_131;
    }
    SetFlagInterlocked(v10, 0x2000u);
LABEL_131:
    v65 = &v51[120];
    v61 = *(_QWORD *)(v8 + 280) + 16LL;
    if ( !v52
      || (v40 = *(_QWORD *)(a1 + 104)) != 0
      && *(_WORD *)v40 == 6
      && *(_BYTE *)(a1 + 28) == 4
      && (*(_DWORD *)(v40 + 16) & 2) != 0 )
    {
      v4 = v55;
    }
    else
    {
      NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)&v51[120], (struct _CC_FILE_SIZES *)(v8 + 24), v8);
      v4 = v55;
    }
    v41 = v54;
    if ( (*v10 & 0x10) != 0 )
      *(_QWORD *)(*v54 + 160) = *(_QWORD *)(v8 + 456);
    if ( *(_DWORD *)(v8 + 248) )
    {
      v42 = *(_DWORD *)(v8 + 496);
      if ( (v42 & 0x2000000) == 0 && (*(_BYTE *)(a1 + 28) || (*(_DWORD *)(*v41 + 4) & 1) == 0) )
      {
        *(_DWORD *)(v8 + 496) = v42 & 0xFFFFFFBF;
        *(_DWORD *)(*v41 + 4) &= ~1u;
      }
    }
    if ( !a2 )
    {
      if ( (*v10 & 0x2000) != 0 )
        _InterlockedAnd((volatile signed __int32 *)v10, 0xFFFFDFFF);
      if ( (RollbackStructByType[11] & 0x200) == 0 )
        ClearFlagInterlocked(v29, 544);
      v43 = *v59;
      if ( v8 == *v59 || v8 == *(_QWORD *)(v4 + 208) )
      {
        v53 = 0;
        Vbn[0] = 0LL;
        Lbn = 0LL;
        SectorCount = 0LL;
        if ( v8 == v43 )
        {
          *(_BYTE *)(v8 + 696) = 0;
          v44 = *(_DWORD *)(a1 + 4);
          if ( (v44 & 0x40) != 0 )
          {
            *(_DWORD *)(a1 + 4) = v44 & 0xFFFFFFBF;
            v45 = (_DWORD *)(v4 + 5288);
            *(_DWORD *)(v4 + 5288) &= ~2u;
          }
          else
          {
            v45 = (_DWORD *)(v62 + 5288);
          }
          v46 = *(_DWORD *)(a1 + 4);
          if ( (v46 & 0x80u) != 0 )
          {
            *(_DWORD *)(a1 + 4) = v46 & 0xFFFFFF7F;
            *v45 &= ~1u;
            *(_DWORD *)(v8 + 688) = 0;
          }
        }
        v47 = 0;
        v53 = 0;
        while ( FsRtlGetNextLargeMcbEntry((PLARGE_MCB)(v8 + 624), v47, Vbn, &Lbn, &SectorCount) )
        {
          if ( Lbn != -1 )
            NtfsRemoveNtfsMcbEntry((_QWORD *)(v8 + 384), Vbn[0], SectorCount);
          v53 = ++v47;
        }
        v48 = 0;
        v53 = 0;
        while ( FsRtlGetNextLargeMcbEntry((PLARGE_MCB)(v8 + 656), v48, Vbn, &Lbn, &SectorCount) )
        {
          if ( Lbn != -1 && !(unsigned __int8)NtfsAddNtfsMcbEntry(v8 + 384, Vbn[0], Lbn, SectorCount, 0, 1u) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x2229BBu);
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2238907LL);
          }
          v53 = ++v48;
        }
        v4 = v55;
      }
      else if ( *(_DWORD *)(v8 + 248) == 160 )
      {
        *(_BYTE *)(v8 + 726) = 0;
      }
    }
    _InterlockedDecrement(v63);
    if ( v67 )
      NtfsReleaseFcbEx(a1, *v54, 0);
    v49 = 0LL;
    if ( (_QWORD *)*v64 != v64 )
    {
      v50 = (_QWORD *)RollbackStructByType[1];
      if ( v50 != v64 )
      {
        while ( *((_WORD *)v50 - 4) != 1831 )
        {
          v50 = (_QWORD *)*v50;
          if ( v50 == v64 )
            goto LABEL_179;
        }
        v49 = v50 - 1;
      }
    }
LABEL_179:
    RollbackStructByType = v49;
    v7 = 1831;
LABEL_10:
    v2 = a2;
  }
}
