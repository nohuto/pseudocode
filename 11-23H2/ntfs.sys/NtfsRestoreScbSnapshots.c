/*
 * XREFs of NtfsRestoreScbSnapshots
 * Callers:
 *     NtfsCheckpointVolumeForShutdown
 *     NtfsFlushVolume
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsProcessException
 *     NtfsTeardownFromLcb
 * Callees:
 *     ClearFlagInterlocked
 *     McTemplateU0pp_EtwWriteTransfer
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddNtfsMcbEntry
 *     NtfsFindRollbackStructByType
 *     NtfsPreloadAllocationInternal
 *     NtfsPurgeCacheSection
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsRemoveNtfsMcbEntry
 *     NtfsSetBothCacheSizes
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnloadNtfsMcbRange
 *     SetFlagInterlocked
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
  __int64 v38; // rdx
  __int64 v39; // rax
  __int64 *v40; // r8
  int v41; // edx
  __int64 v42; // rax
  int v43; // eax
  _DWORD *v44; // rcx
  int v45; // eax
  ULONG v46; // esi
  ULONG v47; // esi
  _QWORD *v48; // r8
  _QWORD *v49; // rax
  _BYTE v50[32]; // [rsp+0h] [rbp-118h] BYREF
  char v51; // [rsp+30h] [rbp-E8h]
  ULONG v52; // [rsp+34h] [rbp-E4h]
  __int64 *v53; // [rsp+38h] [rbp-E0h]
  LONGLONG v54; // [rsp+40h] [rbp-D8h]
  LONGLONG Lbn; // [rsp+48h] [rbp-D0h] BYREF
  LONGLONG SectorCount; // [rsp+50h] [rbp-C8h] BYREF
  LONGLONG Vbn[6]; // [rsp+58h] [rbp-C0h] BYREF
  __int64 *v58; // [rsp+88h] [rbp-90h]
  _QWORD **v59; // [rsp+98h] [rbp-80h]
  __int64 v60; // [rsp+A0h] [rbp-78h]
  LONGLONG v61; // [rsp+A8h] [rbp-70h]
  volatile signed __int32 *v62; // [rsp+B0h] [rbp-68h]
  _QWORD *v63; // [rsp+B8h] [rbp-60h]
  _BYTE *v64; // [rsp+C8h] [rbp-50h]
  char v66; // [rsp+130h] [rbp+18h]
  const signed __int32 *v67; // [rsp+138h] [rbp+20h]

  v2 = a2;
  v4 = *(_QWORD *)(a1 + 96);
  v54 = v4;
  Vbn[3] = v4;
  v61 = v4;
  v63 = (_QWORD *)(a1 + 272);
  v59 = (_QWORD **)(a1 + 272);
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
    {
      break;
    }
    v60 = 0LL;
    v8 = RollbackStructByType[10];
    Vbn[2] = v8;
    if ( !v8 )
    {
      RollbackStructByType = NtfsFindRollbackStructByType(v59, v7, (__int64)RollbackStructByType);
      goto LABEL_10;
    }
    v58 = (__int64 *)(v4 + 48);
    v53 = (__int64 *)(v8 + 176);
    v66 = 0;
    if ( *(_QWORD *)(v8 + 176) == *(_QWORD *)(*(_QWORD *)(v4 + 48) + 176LL) )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v8, 1);
      v66 = 1;
      v2 = a2;
    }
    v62 = (volatile signed __int32 *)(v8 + 200);
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 200));
    v51 = 0;
    v9 = RollbackStructByType[12];
    if ( v9 != a1 && v9 != *(_QWORD *)(a1 + 136) )
    {
      v10 = (unsigned int *)(v8 + 192);
      v67 = (const signed __int32 *)(v8 + 192);
      goto LABEL_76;
    }
    v11 = RollbackStructByType[3];
    v12 = *(_QWORD *)(v8 + 24);
    v13 = v2;
    if ( v2 == v11 >= v12 )
    {
      v14 = (volatile signed __int32 *)(v8 + 192);
      if ( (*(_DWORD *)(v8 + 192) & 0x20000) != 0 && v12 > v11 && *(_QWORD *)(v8 + 448) > v11 )
      {
        *(_QWORD *)(v8 + 448) = v11;
      }
      *(_QWORD *)(v8 + 24) = v11;
      if ( (*v14 & 8) != 0 )
      {
        _InterlockedAnd(v14, 0xFFFFFFF7);
      }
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
    {
      LOBYTE(v20) = v18 > v19;
    }
    else
    {
      LOBYTE(v20) = v18 < v19;
    }
    v21 = (_DWORD *)(v8 + 192);
    v67 = (const signed __int32 *)(v8 + 192);
    if ( v20 )
    {
      if ( (*v21 & 0x20000) != 0 && v19 < v18 )
      {
        if ( v18 >= *(_QWORD *)(v8 + 448) )
        {
          v18 = *(_QWORD *)(v8 + 448);
        }
        v22 = *(_QWORD *)(v8 + 40);
        if ( v18 > v22 )
        {
          if ( (*v21 & 0x200) != 0 )
          {
            v22 = *(_QWORD *)(v8 + 40);
          }
          if ( (*v21 & 0x20000) != 0 )
          {
            v23 = *(_QWORD *)(v8 + 448);
            if ( v23 < v18 )
            {
              goto LABEL_56;
            }
            if ( v22 <= v18 )
            {
              goto LABEL_57;
            }
            if ( !*(_QWORD *)(*(_QWORD *)(v8 + 280) + 16LL) || v18 == 0x7FFFFFFFFFFFFFFFLL )
            {
LABEL_56:
              *(_QWORD *)(v8 + 448) = v18;
            }
            else
            {
              v24 = (v18 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v24 < v23 )
              {
                *(_QWORD *)(v8 + 448) = v24;
              }
            }
          }
LABEL_57:
          *(_QWORD *)(v8 + 40) = v18;
        }
      }
      *(_QWORD *)(v8 + 32) = RollbackStructByType[4];
      v51 = 1;
    }
    v25 = RollbackStructByType[5];
    v26 = v13 == v25 > *(_QWORD *)(v8 + 40);
    v10 = (unsigned int *)(v8 + 192);
    if ( v26 )
    {
      if ( _bittest(v67, 9u) )
      {
        v25 = RollbackStructByType[5];
      }
      if ( (*v67 & 0x20000) == 0 )
      {
        goto LABEL_71;
      }
      v27 = *(_QWORD *)(v8 + 448);
      if ( v27 < v25 )
      {
        goto LABEL_69;
      }
      if ( *(_QWORD *)(v8 + 40) <= v25 )
      {
        goto LABEL_71;
      }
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
      if ( (*v67 & 0x20000) != 0 )
      {
        *(_QWORD *)(v8 + 448) = RollbackStructByType[6];
      }
    }
    if ( (*v67 & 0x10) != 0 )
    {
      *(_QWORD *)(*v53 + 168) = *(_QWORD *)(v8 + 32);
    }
    FsRtlReleaseHeaderMutex(v8 + 112, v8 + 152);
LABEL_76:
    Vbn[4] = (LONGLONG)v10;
    v29 = v10;
    if ( !a2 )
    {
      v30 = (_DWORD *)(v8 + 496);
      if ( *(_BYTE *)(v8 + 444) || (*v30 & 1) != 0 )
      {
        *(_QWORD *)(v8 + 448) = RollbackStructByType[6];
      }
      if ( (*v10 & 8) != 0 )
      {
        NtfsUnloadNtfsMcbRange((_QWORD *)(v8 + 384), 0LL, 0x7FFFFFFFFFFFFFFFLL, 0, 0);
        if ( *(_DWORD *)(v8 + 248) != 128 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v8 + 280) + 24LL) )
          {
            NtfsPurgeCacheSection(a1, (__int64 *)v8, 0LL, 0, 0);
          }
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*v53 + 104) + 8LL));
          if ( *(_QWORD *)(v8 + 464) == v8 + 464 )
          {
            if ( *(_QWORD *)(v8 + 48) != *(_QWORD *)(*v53 + 104) + 8LL )
            {
              FsRtlAcquireHeaderMutex(v8 + 112, v8 + 152);
            }
            v31 = *v10;
            if ( (*v10 & 0x20000) != 0 && *(__int64 *)(v8 + 24) > 0 && *(__int64 *)(v8 + 448) > 0 )
            {
              if ( (*v10 & 0x200) != 0 )
              {
                v31 = *v10;
              }
              *(_QWORD *)(v8 + 448) = 0LL;
            }
            *(_QWORD *)(v8 + 24) = 0LL;
            if ( *(_BYTE *)(v8 + 444) || (*(_DWORD *)(v8 + 496) & 1) != 0 )
            {
              *(_QWORD *)(v8 + 448) = 0LL;
            }
            if ( (v31 & 0x20000) != 0 && *(__int64 *)(v8 + 32) < 0 )
            {
              v32 = 0LL;
              if ( *(__int64 *)(v8 + 448) <= 0 )
              {
                v32 = *(_QWORD *)(v8 + 448);
              }
              if ( v32 > *(_QWORD *)(v8 + 40) )
              {
                if ( (*v10 & 0x20000) == 0 )
                {
                  goto LABEL_109;
                }
                v33 = *(_QWORD *)(v8 + 448);
                if ( v33 < v32 )
                {
                  goto LABEL_108;
                }
                if ( *(_QWORD *)(v8 + 40) <= v32 )
                {
                  goto LABEL_109;
                }
                if ( !*(_QWORD *)(*(_QWORD *)(v8 + 280) + 16LL) || v32 == 0x7FFFFFFFFFFFFFFFLL )
                {
LABEL_108:
                  *(_QWORD *)(v8 + 448) = v32;
                }
                else
                {
                  v34 = (v32 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v34 < v33 )
                  {
                    *(_QWORD *)(v8 + 448) = v34;
                  }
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
              {
                *(_QWORD *)(v8 + 448) = 0LL;
              }
            }
            *(_QWORD *)(v8 + 40) = 0LL;
            SetFlagInterlocked(v10, 0x220u);
            *(_DWORD *)(v8 + 496) |= 0x40u;
            *(_DWORD *)(v8 + 248) = 0;
            if ( *(_QWORD *)(v8 + 48) != *(_QWORD *)(*(_QWORD *)v36 + 104LL) + 8LL )
            {
              FsRtlReleaseHeaderMutex(v8 + 112, v8 + 152);
            }
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*v53 + 104) + 8LL));
        }
        v37 = RollbackStructByType + 8;
      }
      else
      {
        v38 = RollbackStructByType[8];
        v37 = RollbackStructByType + 8;
        if ( v38 != 0x7FFFFFFFFFFFFFFFLL && v8 != *v58 && v8 != *(_QWORD *)(v54 + 208) )
        {
          NtfsUnloadNtfsMcbRange((_QWORD *)(v8 + 384), v38, RollbackStructByType[9], 0, 0);
          v37 = RollbackStructByType + 8;
        }
        v10 = (unsigned int *)v67;
      }
      if ( (*v30 & 0x400000) != 0 && *v37 != 0x7FFFFFFFFFFFFFFFLL )
      {
        NtfsPreloadAllocationInternal(a1, v8, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
      }
      *(_QWORD *)(v8 + 456) = RollbackStructByType[7];
      if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 4) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer((__int64)v37, &strucsup_c10500, v8);
      }
      goto LABEL_131;
    }
    SetFlagInterlocked(v10, 0x2000u);
LABEL_131:
    v64 = &v50[120];
    v60 = *(_QWORD *)(v8 + 280) + 16LL;
    if ( !v51
      || (v39 = *(_QWORD *)(a1 + 104)) != 0
      && *(_WORD *)v39 == 6
      && *(_BYTE *)(a1 + 28) == 4
      && (*(_DWORD *)(v39 + 16) & 2) != 0 )
    {
      v4 = v54;
    }
    else
    {
      NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)&v50[120], (_CC_FILE_SIZES *)(v8 + 24), v8);
      v4 = v54;
    }
    v40 = v53;
    if ( (*v10 & 0x10) != 0 )
    {
      *(_QWORD *)(*v53 + 160) = *(_QWORD *)(v8 + 456);
    }
    if ( *(_DWORD *)(v8 + 248) )
    {
      v41 = *(_DWORD *)(v8 + 496);
      if ( (v41 & 0x2000000) == 0 && (*(_BYTE *)(a1 + 28) || (*(_DWORD *)(*v40 + 4) & 1) == 0) )
      {
        *(_DWORD *)(v8 + 496) = v41 & 0xFFFFFFBF;
        *(_DWORD *)(*v40 + 4) &= ~1u;
      }
    }
    if ( !a2 )
    {
      if ( (*v10 & 0x2000) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)v10, 0xFFFFDFFF);
      }
      if ( (RollbackStructByType[11] & 0x200) == 0 )
      {
        ClearFlagInterlocked(v29, 544);
      }
      v42 = *v58;
      if ( v8 == *v58 || v8 == *(_QWORD *)(v4 + 208) )
      {
        v52 = 0;
        Vbn[0] = 0LL;
        Lbn = 0LL;
        SectorCount = 0LL;
        if ( v8 == v42 )
        {
          *(_BYTE *)(v8 + 696) = 0;
          v43 = *(_DWORD *)(a1 + 4);
          if ( (v43 & 0x40) != 0 )
          {
            *(_DWORD *)(a1 + 4) = v43 & 0xFFFFFFBF;
            v44 = (_DWORD *)(v4 + 5288);
            *(_DWORD *)(v4 + 5288) &= ~2u;
          }
          else
          {
            v44 = (_DWORD *)(v61 + 5288);
          }
          v45 = *(_DWORD *)(a1 + 4);
          if ( (v45 & 0x80u) != 0 )
          {
            *(_DWORD *)(a1 + 4) = v45 & 0xFFFFFF7F;
            *v44 &= ~1u;
            *(_DWORD *)(v8 + 688) = 0;
          }
        }
        v46 = 0;
        v52 = 0;
        while ( FsRtlGetNextLargeMcbEntry((PLARGE_MCB)(v8 + 624), v46, Vbn, &Lbn, &SectorCount) )
        {
          if ( Lbn != -1 )
          {
            NtfsRemoveNtfsMcbEntry((_QWORD *)(v8 + 384), Vbn[0], SectorCount);
          }
          v52 = ++v46;
        }
        v47 = 0;
        v52 = 0;
        while ( FsRtlGetNextLargeMcbEntry((PLARGE_MCB)(v8 + 656), v47, Vbn, &Lbn, &SectorCount) )
        {
          if ( Lbn != -1 && !(unsigned __int8)NtfsAddNtfsMcbEntry(v8 + 384, Vbn[0], Lbn, SectorCount, 0, 1u) )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0x2229BCu);
            }
            NtfsRaiseStatusInternal(a1, 0xC000009A, 0LL, 0LL, 2238908LL);
          }
          v52 = ++v47;
        }
        v4 = v54;
      }
      else if ( *(_DWORD *)(v8 + 248) == 160 )
      {
        *(_BYTE *)(v8 + 726) = 0;
      }
    }
    _InterlockedDecrement(v62);
    if ( v66 )
    {
      NtfsReleaseFcbEx(a1, *v53, 0);
    }
    v48 = 0LL;
    if ( (_QWORD *)*v63 != v63 )
    {
      v49 = (_QWORD *)RollbackStructByType[1];
      if ( v49 != v63 )
      {
        while ( *((_WORD *)v49 - 4) != 1831 )
        {
          v49 = (_QWORD *)*v49;
          if ( v49 == v63 )
          {
            goto LABEL_179;
          }
        }
        v48 = v49 - 1;
      }
    }
LABEL_179:
    RollbackStructByType = v48;
    v7 = 1831;
LABEL_10:
    v2 = a2;
  }
}
