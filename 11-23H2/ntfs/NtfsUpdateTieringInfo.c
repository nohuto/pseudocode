/*
 * XREFs of NtfsUpdateTieringInfo @ 0x1C0192568
 * Callers:
 *     NtfsInitializeClusterAllocation @ 0x1C0191FC8 (NtfsInitializeClusterAllocation.c)
 *     NtfsChangeVolumeSize @ 0x1C0229DB4 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsDeviceIoControl @ 0x1C00D1828 (NtfsDeviceIoControl.c)
 *     NtfsCleanupTieringInfo @ 0x1C016C448 (NtfsCleanupTieringInfo.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C016E8B0 (NtfsFillVcbVolumeGuid.c)
 *     NtfsCallQueryStorageTieringClassesIoctl @ 0x1C0192D34 (NtfsCallQueryStorageTieringClassesIoctl.c)
 *     NtfsCreateDefaultTier @ 0x1C0193094 (NtfsCreateDefaultTier.c)
 *     NtfsInitializeCachedRuns @ 0x1C0193264 (NtfsInitializeCachedRuns.c)
 *     NtfsQueryTieringRegionInfo @ 0x1C0206574 (NtfsQueryTieringRegionInfo.c)
 */

_QWORD *__fastcall NtfsUpdateTieringInfo(__int64 a1)
{
  __int64 v2; // rsi
  int TieringRegionInfo; // ebx
  unsigned int v4; // r8d
  unsigned int v5; // r13d
  char *v6; // r12
  __int64 v7; // rax
  __int128 *v8; // r9
  __int128 *v9; // rdx
  _UNICODE_STRING *PoolWithTag; // r14
  _DWORD *v11; // rbx
  PWCH *p_Buffer; // rax
  PWCH **v13; // rcx
  __int64 v14; // rcx
  const WCHAR *v15; // r12
  __int64 v16; // rbx
  bool v17; // zf
  unsigned int v18; // ebx
  WCHAR *v19; // rax
  PWCH Buffer; // rdx
  _UNICODE_STRING **v21; // rcx
  wchar_t *v22; // rcx
  _DWORD *v23; // r12
  __int128 *v24; // r14
  _UNICODE_STRING *v25; // rcx
  _UNICODE_STRING *v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rbx
  _OWORD *ActivityIdThread; // rax
  _QWORD *v31; // r8
  unsigned int *v32; // rcx
  unsigned int v33; // edx
  _QWORD *result; // rax
  int v35; // [rsp+20h] [rbp-118h]
  __int64 v36; // [rsp+28h] [rbp-110h]
  unsigned int v37; // [rsp+50h] [rbp-E8h]
  __int128 v38; // [rsp+58h] [rbp-E0h] BYREF
  unsigned __int16 v39; // [rsp+68h] [rbp-D0h]
  __int64 v40; // [rsp+70h] [rbp-C8h] BYREF
  PVOID P; // [rsp+78h] [rbp-C0h] BYREF
  __int128 v42; // [rsp+80h] [rbp-B8h] BYREF
  unsigned int i; // [rsp+90h] [rbp-A8h]
  _UNICODE_STRING *v44; // [rsp+98h] [rbp-A0h]
  _UNICODE_STRING *v45; // [rsp+A0h] [rbp-98h]
  _UNICODE_STRING *v46; // [rsp+A8h] [rbp-90h]
  __int64 v47; // [rsp+B0h] [rbp-88h]
  char *v48; // [rsp+B8h] [rbp-80h]
  __int64 v49; // [rsp+C0h] [rbp-78h]
  __int64 v50; // [rsp+C8h] [rbp-70h] BYREF
  int v51; // [rsp+D0h] [rbp-68h]
  _QWORD v52[3]; // [rsp+D8h] [rbp-60h] BYREF
  __int128 v53; // [rsp+F0h] [rbp-48h]

  v47 = a1;
  v2 = *(_QWORD *)(a1 + 96);
  *(_QWORD *)&v53 = v2;
  v49 = v2;
  v40 = 0LL;
  memset(v52, 0, sizeof(v52));
  P = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v50 = 0LL;
  v51 = 0;
  *((_QWORD *)&v38 + 1) = &v38;
  *(_QWORD *)&v38 = &v38;
  *((_QWORD *)&v42 + 1) = &v42;
  *(_QWORD *)&v42 = &v42;
  TieringRegionInfo = NtfsCallQueryStorageTieringClassesIoctl(a1, 0LL, &P, &v40);
  v37 = TieringRegionInfo;
  if ( TieringRegionInfo >= 0 )
  {
    if ( !*((_DWORD *)P + 4) || *((_DWORD *)P + 3) < 2u )
    {
      TieringRegionInfo = -1073741823;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_6:
        v37 = TieringRegionInfo;
        goto LABEL_74;
      }
      v4 = 287216;
LABEL_5:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, v4);
      goto LABEL_6;
    }
    v39 = word_1C00A8770;
    v5 = 0;
    for ( i = 0; ; i = v5 )
    {
      v6 = (char *)P;
      if ( v5 >= *((_DWORD *)P + 4) )
        break;
      v7 = 1064LL * v5;
      v40 = v7;
      v48 = (char *)P + v7 + 24;
      v8 = &v38;
      v9 = (__int128 *)v38;
      while ( v9 != &v38 )
      {
        PoolWithTag = (_UNICODE_STRING *)((char *)v9 - 8);
        v11 = (char *)P + v7 + 1064;
        if ( ((*v11 ^ *((_DWORD *)v9 + 4)) & 0x20000) == 0 )
        {
          v44 = (_UNICODE_STRING *)((char *)v9 - 8);
          goto LABEL_16;
        }
        v9 = *(__int128 **)v9;
        v7 = v40;
      }
      PoolWithTag = 0LL;
      v44 = 0LL;
      v11 = v48 + 1040;
LABEL_16:
      if ( !PoolWithTag )
      {
        PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1A8uLL, 0x4246744Eu);
        v44 = PoolWithTag;
        memset(PoolWithTag, 0, 0x1A8uLL);
        *(_QWORD *)&PoolWithTag->Length = v2;
        p_Buffer = &PoolWithTag->Buffer;
        v13 = (PWCH **)*((_QWORD *)&v38 + 1);
        if ( **((__int128 ***)&v38 + 1) != &v38 )
          goto LABEL_30;
        *p_Buffer = (PWCH)&v38;
        *(_QWORD *)&PoolWithTag[1].Length = v13;
        *v13 = p_Buffer;
        *((_QWORD *)&v38 + 1) = &PoolWithTag->Buffer;
        PoolWithTag[1].Buffer = *(PWCH *)v11;
        v14 = v40;
        *(_DWORD *)&PoolWithTag[4].Length = *(_DWORD *)&v6[v40 + 1080];
        *(_QWORD *)&PoolWithTag[5].Length = (char *)PoolWithTag + 72;
        PoolWithTag[4].Buffer = (PWCH)&PoolWithTag[4].Buffer;
        v15 = (const WCHAR *)&v6[v14];
        v16 = -1LL;
        do
          ++v16;
        while ( v15[v16 + 20] );
        v17 = 2 * (_DWORD)v16 == 0;
        v18 = 2 * v16;
        LODWORD(v40) = v18;
        if ( !v17 )
        {
          v19 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v18, 0x4246744Eu);
          PoolWithTag[3] = 0LL;
          PoolWithTag[3].MaximumLength = v18;
          PoolWithTag[3].Buffer = v19;
          RtlAppendUnicodeToString(PoolWithTag + 3, v15 + 20);
        }
      }
      TieringRegionInfo = NtfsQueryTieringRegionInfo(a1, PoolWithTag, v48, v8);
      v37 = TieringRegionInfo;
      if ( TieringRegionInfo < 0 )
        goto LABEL_74;
      if ( *(_QWORD *)&PoolWithTag[2].Length )
      {
        if ( ((__int64)PoolWithTag[1].Buffer & 0x20000) != 0 )
          v46 = PoolWithTag;
        else
          v45 = PoolWithTag;
        NtfsInitializeCachedRuns(a1, PoolWithTag, &PoolWithTag[5].Buffer, v39, v35, v36);
        PoolWithTag[10].Buffer = (PWCH)&PoolWithTag[5].Buffer;
      }
      else
      {
        Buffer = PoolWithTag->Buffer;
        v21 = *(_UNICODE_STRING ***)&PoolWithTag[1].Length;
        if ( *((_UNICODE_STRING **)Buffer + 1) != (_UNICODE_STRING *)&PoolWithTag->Buffer
          || *v21 != (_UNICODE_STRING *)&PoolWithTag->Buffer )
        {
LABEL_30:
          __fastfail(3u);
        }
        *v21 = (_UNICODE_STRING *)Buffer;
        *((_QWORD *)Buffer + 1) = v21;
        v22 = (wchar_t *)PoolWithTag[3].Buffer;
        if ( v22 && v22 != L"Default" )
        {
          ExFreePoolWithTag(v22, 0);
          PoolWithTag[3].Buffer = 0LL;
        }
        ExFreePoolWithTag(PoolWithTag, 0);
        v44 = 0LL;
      }
      ++v5;
    }
    *(_DWORD *)(v2 + 568) |= 1u;
    TieringRegionInfo = NtfsDeviceIoControl(
                          a1,
                          *(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 96) + 224LL),
                          0x2D1080u,
                          0,
                          0LL,
                          0,
                          &v50,
                          0xCu,
                          0LL);
    v37 = TieringRegionInfo;
    if ( TieringRegionInfo < 0 )
    {
      v50 = 0LL;
      v51 = 0;
      TieringRegionInfo = 0;
      v37 = 0;
    }
    v23 = (_DWORD *)(v2 + 24);
    SetFlagInterlocked((unsigned int *)(v2 + 24), 0x400u);
    v24 = (__int128 *)(v2 + 512);
    if ( *(__int128 **)v24 != v24 )
    {
      v42 = *v24;
      *(_QWORD *)(v42 + 8) = &v42;
      **((_QWORD **)&v42 + 1) = &v42;
    }
    *v24 = v38;
    *(_QWORD *)(*(_QWORD *)v24 + 8LL) = v24;
    **(_QWORD **)(v2 + 520) = v24;
    *((_QWORD *)&v38 + 1) = &v38;
    *(_QWORD *)&v38 = &v38;
    v25 = v45;
    *(_QWORD *)(v2 + 528) = v45;
    v26 = v46;
    *(_QWORD *)(v2 + 536) = v46;
    if ( (*(_DWORD *)(v2 + 4) & 0x2000000) == 0 && (*v23 & 0x810) == 0 && v25 && v26 )
    {
      v53 = 0LL;
      if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(v2 + 2160))
        && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v2 + 2160)) )
      {
        NtfsCleanupTieringInfo((_QWORD **)(v2 + 512));
        *(_DWORD *)(a1 + 12) |= 0x100u;
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 287443LL);
      }
      NtfsFillVcbVolumeGuid(a1);
      v28 = *(_QWORD *)(v2 + 7872) - v53;
      if ( !v28 )
        v28 = *(_QWORD *)(v2 + 7880) - *((_QWORD *)&v53 + 1);
      if ( v28 )
      {
        v29 = v2 + 8292;
        *(_OWORD *)(v2 + 8292) = *(_OWORD *)(v2 + 7872);
      }
      else
      {
        if ( !(_DWORD)v50 )
        {
          TieringRegionInfo = -1073741823;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_6;
          v4 = 287463;
          goto LABEL_5;
        }
        v29 = v2 + 8292;
        *(_OWORD *)(v2 + 8292) = 0LL;
        *(_DWORD *)(v2 + 8292) = HIDWORD(v50);
        *(_DWORD *)(v2 + 8296) = v51;
      }
      if ( a1 && (ActivityIdThread = *(_OWORD **)(a1 + 112)) != 0LL
        || (ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v27)) != 0LL )
      {
        *(_OWORD *)&v52[1] = *ActivityIdThread;
        v31 = &v52[1];
        v52[0] = &v52[1];
      }
      else
      {
        v31 = 0LL;
        v52[0] = 0LL;
      }
      TieringRegionInfo = FsRtlHeatInit(v2 + 8280, v29, v31);
      v37 = TieringRegionInfo;
      if ( TieringRegionInfo < 0 )
      {
        if ( NtfsStatusDebugFlags
          && v37 < 0xFFFFFFED
          && v37 != -1073741802
          && v37 != -1073741807
          && v37 + 2147483643 > 1
          && v37 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v37, 0x46330u);
        }
        TieringRegionInfo = 0;
        goto LABEL_6;
      }
      SetFlagInterlocked((unsigned int *)(v2 + 24), 0x800u);
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 248) + 16LL) + 48LL) & 0x100) != 0 )
      {
        v32 = (unsigned int *)(v2 + 8284);
        *(_DWORD *)(v2 + 8284) &= ~2u;
      }
      else
      {
        v32 = (unsigned int *)(v49 + 8284);
      }
      v33 = *v32;
      *(_DWORD *)(v2 + 8288) = *v32 & 7;
      if ( (*v23 & 0x4000) != 0 )
        *v32 = v33 & 0xFFFFFFF8;
    }
  }
LABEL_74:
  if ( P )
    ExFreePoolWithTag(P, 0);
  NtfsCleanupTieringInfo((_QWORD **)&v38);
  result = NtfsCleanupTieringInfo((_QWORD **)&v42);
  if ( TieringRegionInfo < 0 )
    return (_QWORD *)NtfsCreateDefaultTier(a1);
  return result;
}
