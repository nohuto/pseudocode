/*
 * XREFs of NtfsUpdateTieringInfo
 * Callers:
 *     NtfsChangeVolumeSize
 *     NtfsInitializeClusterAllocation
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsCallQueryStorageTieringClassesIoctl
 *     NtfsCleanupTieringInfo
 *     NtfsCreateDefaultTier
 *     NtfsDeviceIoControl
 *     NtfsFillVcbVolumeGuid
 *     NtfsInitializeCachedRuns
 *     NtfsQueryTieringRegionInfo
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     SetFlagInterlocked
 */

_QWORD *__fastcall NtfsUpdateTieringInfo(__int64 a1)
{
  __int64 v2; // rsi
  int TieringRegionInfo; // ebx
  unsigned int v4; // r8d
  unsigned int v5; // r13d
  char *v6; // r12
  __int64 v7; // rax
  __int128 *v8; // rdx
  UNICODE_STRING *PoolWithTag; // r14
  _DWORD *v10; // rbx
  PWCH *p_Buffer; // rax
  PWCH **v12; // rcx
  __int64 v13; // rcx
  const WCHAR *v14; // r12
  __int64 v15; // rbx
  bool v16; // zf
  unsigned int v17; // ebx
  WCHAR *v18; // rax
  PWCH Buffer; // rdx
  UNICODE_STRING **v20; // rcx
  wchar_t *v21; // rcx
  _DWORD *v22; // r12
  __int128 *v23; // r14
  UNICODE_STRING *v24; // rcx
  UNICODE_STRING *v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rbx
  LPCGUID ActivityIdThread; // rax
  unsigned int *v29; // rcx
  unsigned int v30; // edx
  _QWORD *result; // rax
  unsigned int v32; // [rsp+50h] [rbp-E8h]
  __int128 v33; // [rsp+58h] [rbp-E0h] BYREF
  unsigned __int16 v34; // [rsp+68h] [rbp-D0h]
  __int64 v35; // [rsp+70h] [rbp-C8h] BYREF
  PVOID P; // [rsp+78h] [rbp-C0h] BYREF
  __int128 v37; // [rsp+80h] [rbp-B8h] BYREF
  unsigned int i; // [rsp+90h] [rbp-A8h]
  UNICODE_STRING *v39; // [rsp+98h] [rbp-A0h]
  UNICODE_STRING *v40; // [rsp+A0h] [rbp-98h]
  UNICODE_STRING *v41; // [rsp+A8h] [rbp-90h]
  __int64 v42; // [rsp+B0h] [rbp-88h]
  _QWORD *v43; // [rsp+B8h] [rbp-80h]
  __int64 v44; // [rsp+C0h] [rbp-78h]
  __int64 v45; // [rsp+C8h] [rbp-70h] BYREF
  int v46; // [rsp+D0h] [rbp-68h]
  _QWORD v47[3]; // [rsp+D8h] [rbp-60h] BYREF
  __int128 v48; // [rsp+F0h] [rbp-48h]

  v42 = a1;
  v2 = *(_QWORD *)(a1 + 96);
  *(_QWORD *)&v48 = v2;
  v44 = v2;
  v35 = 0LL;
  memset(v47, 0, sizeof(v47));
  P = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v45 = 0LL;
  v46 = 0;
  *((_QWORD *)&v33 + 1) = &v33;
  *(_QWORD *)&v33 = &v33;
  *((_QWORD *)&v37 + 1) = &v37;
  *(_QWORD *)&v37 = &v37;
  TieringRegionInfo = NtfsCallQueryStorageTieringClassesIoctl(a1, 0, (unsigned int **)&P, &v35);
  v32 = TieringRegionInfo;
  if ( TieringRegionInfo >= 0 )
  {
    if ( !*((_DWORD *)P + 4) || *((_DWORD *)P + 3) < 2u )
    {
      TieringRegionInfo = -1073741823;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_6:
        v32 = TieringRegionInfo;
        goto LABEL_74;
      }
      v4 = 287216;
LABEL_5:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, v4);
      goto LABEL_6;
    }
    v34 = word_1C00A8770;
    v5 = 0;
    for ( i = 0; ; i = v5 )
    {
      v6 = (char *)P;
      if ( v5 >= *((_DWORD *)P + 4) )
      {
        break;
      }
      v7 = 1064LL * v5;
      v35 = v7;
      v43 = (char *)P + v7 + 24;
      v8 = (__int128 *)v33;
      while ( v8 != &v33 )
      {
        PoolWithTag = (UNICODE_STRING *)((char *)v8 - 8);
        v10 = (char *)P + v7 + 1064;
        if ( ((*v10 ^ *((_DWORD *)v8 + 4)) & 0x20000) == 0 )
        {
          v39 = (UNICODE_STRING *)((char *)v8 - 8);
          goto LABEL_16;
        }
        v8 = *(__int128 **)v8;
        v7 = v35;
      }
      PoolWithTag = 0LL;
      v39 = 0LL;
      v10 = v43 + 130;
LABEL_16:
      if ( !PoolWithTag )
      {
        PoolWithTag = (UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1A8uLL, 'BFtN');
        v39 = PoolWithTag;
        memset(PoolWithTag, 0, 0x1A8uLL);
        *(_QWORD *)&PoolWithTag->Length = v2;
        p_Buffer = &PoolWithTag->Buffer;
        v12 = (PWCH **)*((_QWORD *)&v33 + 1);
        if ( **((__int128 ***)&v33 + 1) != &v33 )
        {
          goto LABEL_30;
        }
        *p_Buffer = (PWCH)&v33;
        *(_QWORD *)&PoolWithTag[1].Length = v12;
        *v12 = p_Buffer;
        *((_QWORD *)&v33 + 1) = &PoolWithTag->Buffer;
        PoolWithTag[1].Buffer = *(PWCH *)v10;
        v13 = v35;
        *(_DWORD *)&PoolWithTag[4].Length = *(_DWORD *)&v6[v35 + 1080];
        *(_QWORD *)&PoolWithTag[5].Length = (char *)PoolWithTag + 72;
        PoolWithTag[4].Buffer = (PWCH)&PoolWithTag[4].Buffer;
        v14 = (const WCHAR *)&v6[v13];
        v15 = -1LL;
        do
        {
          ++v15;
        }
        while ( v14[v15 + 20] );
        v16 = 2 * (_DWORD)v15 == 0;
        v17 = 2 * v15;
        LODWORD(v35) = v17;
        if ( !v16 )
        {
          v18 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v17, 'BFtN');
          PoolWithTag[3] = 0LL;
          PoolWithTag[3].MaximumLength = v17;
          PoolWithTag[3].Buffer = v18;
          RtlAppendUnicodeToString(PoolWithTag + 3, v14 + 20);
        }
      }
      TieringRegionInfo = NtfsQueryTieringRegionInfo(a1, PoolWithTag, v43);
      v32 = TieringRegionInfo;
      if ( TieringRegionInfo < 0 )
      {
        goto LABEL_74;
      }
      if ( *(_QWORD *)&PoolWithTag[2].Length )
      {
        if ( ((__int64)PoolWithTag[1].Buffer & 0x20000) != 0 )
        {
          v41 = PoolWithTag;
        }
        else
        {
          v40 = PoolWithTag;
        }
        NtfsInitializeCachedRuns(a1, (__int64)PoolWithTag, (__int64)&PoolWithTag[5].Buffer, v34);
        PoolWithTag[10].Buffer = (PWCH)&PoolWithTag[5].Buffer;
      }
      else
      {
        Buffer = PoolWithTag->Buffer;
        v20 = *(UNICODE_STRING ***)&PoolWithTag[1].Length;
        if ( *((UNICODE_STRING **)Buffer + 1) != (UNICODE_STRING *)&PoolWithTag->Buffer
          || *v20 != (UNICODE_STRING *)&PoolWithTag->Buffer )
        {
LABEL_30:
          __fastfail(3u);
        }
        *v20 = (UNICODE_STRING *)Buffer;
        *((_QWORD *)Buffer + 1) = v20;
        v21 = PoolWithTag[3].Buffer;
        if ( v21 && v21 != L"Default" )
        {
          ExFreePoolWithTag(v21, 0);
          PoolWithTag[3].Buffer = 0LL;
        }
        ExFreePoolWithTag(PoolWithTag, 0);
        v39 = 0LL;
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
                          &v45,
                          0xCu,
                          0LL);
    v32 = TieringRegionInfo;
    if ( TieringRegionInfo < 0 )
    {
      v45 = 0LL;
      v46 = 0;
      TieringRegionInfo = 0;
      v32 = 0;
    }
    v22 = (_DWORD *)(v2 + 24);
    SetFlagInterlocked((unsigned int *)(v2 + 24), 0x400u);
    v23 = (__int128 *)(v2 + 512);
    if ( *(__int128 **)v23 != v23 )
    {
      v37 = *v23;
      *(_QWORD *)(v37 + 8) = &v37;
      **((_QWORD **)&v37 + 1) = &v37;
    }
    *v23 = v33;
    *(_QWORD *)(*(_QWORD *)v23 + 8LL) = v23;
    **(_QWORD **)(v2 + 520) = v23;
    *((_QWORD *)&v33 + 1) = &v33;
    *(_QWORD *)&v33 = &v33;
    v24 = v40;
    *(_QWORD *)(v2 + 528) = v40;
    v25 = v41;
    *(_QWORD *)(v2 + 536) = v41;
    if ( (*(_DWORD *)(v2 + 4) & 0x2000000) == 0 && (*v22 & 0x810) == 0 && v24 && v25 )
    {
      v48 = 0LL;
      if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(v2 + 2160))
        && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v2 + 2160)) )
      {
        NtfsCleanupTieringInfo((_QWORD **)(v2 + 512));
        *(_DWORD *)(a1 + 12) |= 0x100u;
        NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 287443LL);
      }
      NtfsFillVcbVolumeGuid(a1);
      v26 = *(_QWORD *)(v2 + 7872) - v48;
      if ( !v26 )
      {
        v26 = *(_QWORD *)(v2 + 7880) - *((_QWORD *)&v48 + 1);
      }
      if ( v26 )
      {
        v27 = v2 + 8292;
        *(_OWORD *)(v2 + 8292) = *(_OWORD *)(v2 + 7872);
      }
      else
      {
        if ( !(_DWORD)v45 )
        {
          TieringRegionInfo = -1073741823;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_6;
          }
          v4 = 287463;
          goto LABEL_5;
        }
        v27 = v2 + 8292;
        *(_OWORD *)(v2 + 8292) = 0LL;
        *(_DWORD *)(v2 + 8292) = HIDWORD(v45);
        *(_DWORD *)(v2 + 8296) = v46;
      }
      if ( a1 && (ActivityIdThread = *(LPCGUID *)(a1 + 112)) != 0LL
        || (ActivityIdThread = IoGetActivityIdThread()) != 0LL )
      {
        *(GUID *)&v47[1] = *ActivityIdThread;
        v47[0] = &v47[1];
      }
      else
      {
        v47[0] = 0LL;
      }
      TieringRegionInfo = FsRtlHeatInit(v2 + 8280, v27);
      v32 = TieringRegionInfo;
      if ( TieringRegionInfo < 0 )
      {
        if ( NtfsStatusDebugFlags
          && v32 < 0xFFFFFFED
          && v32 != -1073741802
          && v32 != -1073741807
          && v32 + 2147483643 > 1
          && v32 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v32, 0x46330u);
        }
        TieringRegionInfo = 0;
        goto LABEL_6;
      }
      SetFlagInterlocked((unsigned int *)(v2 + 24), 0x800u);
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 248) + 16LL) + 48LL) & 0x100) != 0 )
      {
        v29 = (unsigned int *)(v2 + 8284);
        *(_DWORD *)(v2 + 8284) &= ~2u;
      }
      else
      {
        v29 = (unsigned int *)(v44 + 8284);
      }
      v30 = *v29;
      *(_DWORD *)(v2 + 8288) = *v29 & 7;
      if ( (*v22 & 0x4000) != 0 )
      {
        *v29 = v30 & 0xFFFFFFF8;
      }
    }
  }
LABEL_74:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  NtfsCleanupTieringInfo((_QWORD **)&v33);
  result = NtfsCleanupTieringInfo((_QWORD **)&v37);
  if ( TieringRegionInfo < 0 )
  {
    return (_QWORD *)NtfsCreateDefaultTier(a1);
  }
  return result;
}
