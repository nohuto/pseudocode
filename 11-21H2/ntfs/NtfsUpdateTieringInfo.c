/*
 * XREFs of NtfsUpdateTieringInfo @ 0x1C01951B4
 * Callers:
 *     NtfsInitializeClusterAllocation @ 0x1C019390C (NtfsInitializeClusterAllocation.c)
 *     NtfsChangeVolumeSize @ 0x1C0220BF8 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsDeviceIoControl @ 0x1C00D1A74 (NtfsDeviceIoControl.c)
 *     NtfsCleanupTieringInfo @ 0x1C015C57C (NtfsCleanupTieringInfo.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C015EE44 (NtfsFillVcbVolumeGuid.c)
 *     NtfsCreateDefaultTier @ 0x1C0195938 (NtfsCreateDefaultTier.c)
 *     NtfsInitializeCachedRuns @ 0x1C0195AFC (NtfsInitializeCachedRuns.c)
 *     NtfsCallQueryStorageTieringClassesIoctl @ 0x1C0195C88 (NtfsCallQueryStorageTieringClassesIoctl.c)
 *     NtfsQueryTieringRegionInfo @ 0x1C01FD02C (NtfsQueryTieringRegionInfo.c)
 */

_QWORD *__fastcall NtfsUpdateTieringInfo(__int64 a1)
{
  __int64 v2; // r13
  int TieringRegionInfo; // ebx
  unsigned int v4; // r8d
  unsigned int v5; // r12d
  char *v6; // rbx
  __int128 *i; // rdx
  _UNICODE_STRING *PoolWithTag; // r14
  PWCH *p_Buffer; // rax
  PWCH **v10; // rcx
  char *v11; // rax
  __int64 v12; // rbx
  bool v13; // zf
  unsigned int v14; // ebx
  WCHAR *v15; // rax
  PWCH Buffer; // rdx
  _UNICODE_STRING **v17; // rcx
  wchar_t *v18; // rcx
  _DWORD *v19; // r12
  __int128 *v20; // r14
  _UNICODE_STRING *v21; // rcx
  _UNICODE_STRING *v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rbx
  _OWORD *ActivityIdThread; // rax
  _QWORD *v28; // r8
  int v29; // ecx
  _QWORD *result; // rax
  int v31; // [rsp+20h] [rbp-118h]
  __int64 v32; // [rsp+28h] [rbp-110h]
  unsigned int v33; // [rsp+50h] [rbp-E8h]
  __int128 v34; // [rsp+58h] [rbp-E0h] BYREF
  unsigned __int16 v35; // [rsp+68h] [rbp-D0h]
  PVOID P; // [rsp+70h] [rbp-C8h] BYREF
  char *v37; // [rsp+78h] [rbp-C0h] BYREF
  __int128 v38; // [rsp+80h] [rbp-B8h] BYREF
  int v39; // [rsp+90h] [rbp-A8h]
  _UNICODE_STRING *v40; // [rsp+98h] [rbp-A0h]
  _UNICODE_STRING *v41; // [rsp+A0h] [rbp-98h]
  _UNICODE_STRING *v42; // [rsp+A8h] [rbp-90h]
  __int64 v43; // [rsp+B0h] [rbp-88h]
  unsigned int v44; // [rsp+B8h] [rbp-80h]
  PCWSTR Source; // [rsp+C0h] [rbp-78h]
  __int64 v46; // [rsp+C8h] [rbp-70h]
  __int64 v47; // [rsp+D0h] [rbp-68h] BYREF
  int v48; // [rsp+D8h] [rbp-60h]
  _QWORD v49[3]; // [rsp+E0h] [rbp-58h] BYREF
  __int128 v50; // [rsp+F8h] [rbp-40h]

  v43 = a1;
  v2 = *(_QWORD *)(a1 + 96);
  v46 = v2;
  v37 = 0LL;
  memset(v49, 0, sizeof(v49));
  P = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v47 = 0LL;
  v48 = 0;
  *((_QWORD *)&v34 + 1) = &v34;
  *(_QWORD *)&v34 = &v34;
  *((_QWORD *)&v38 + 1) = &v38;
  *(_QWORD *)&v38 = &v38;
  TieringRegionInfo = NtfsCallQueryStorageTieringClassesIoctl(a1, 0LL, &P, &v37);
  v33 = TieringRegionInfo;
  if ( TieringRegionInfo >= 0 )
  {
    if ( !*((_DWORD *)P + 4) || *((_DWORD *)P + 3) < 2u )
    {
      TieringRegionInfo = -1073741823;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_6:
        v33 = TieringRegionInfo;
        goto LABEL_74;
      }
      v4 = 286756;
LABEL_5:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, v4);
      goto LABEL_6;
    }
    v35 = word_1C00A4788;
    v5 = 0;
    v39 = 0;
    while ( v5 < *((_DWORD *)P + 4) )
    {
      v6 = (char *)P + 1064 * v5 + 24;
      v37 = v6;
      for ( i = (__int128 *)v34; i != &v34; i = *(__int128 **)i )
      {
        PoolWithTag = (_UNICODE_STRING *)((char *)i - 8);
        if ( ((*((_DWORD *)v6 + 260) ^ *((_DWORD *)i + 4)) & 0x20000) == 0 )
        {
          v40 = (_UNICODE_STRING *)((char *)i - 8);
          goto LABEL_16;
        }
      }
      PoolWithTag = 0LL;
      v40 = 0LL;
LABEL_16:
      if ( !PoolWithTag )
      {
        PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1A8uLL, 0x4246744Eu);
        v40 = PoolWithTag;
        memset(PoolWithTag, 0, 0x1A8uLL);
        *(_QWORD *)&PoolWithTag->Length = v2;
        p_Buffer = &PoolWithTag->Buffer;
        v10 = (PWCH **)*((_QWORD *)&v34 + 1);
        if ( **((__int128 ***)&v34 + 1) != &v34 )
          goto LABEL_31;
        *p_Buffer = (PWCH)&v34;
        *(_QWORD *)&PoolWithTag[1].Length = v10;
        *v10 = p_Buffer;
        *((_QWORD *)&v34 + 1) = &PoolWithTag->Buffer;
        PoolWithTag[1].Buffer = (PWCH)*((_QWORD *)v6 + 130);
        *(_DWORD *)&PoolWithTag[4].Length = *((_DWORD *)v6 + 264);
        *(_QWORD *)&PoolWithTag[5].Length = (char *)PoolWithTag + 72;
        PoolWithTag[4].Buffer = (PWCH)&PoolWithTag[4].Buffer;
        v11 = v6 + 16;
        Source = (PCWSTR)(v6 + 16);
        v12 = -1LL;
        do
          ++v12;
        while ( *(_WORD *)&v11[2 * v12] );
        v13 = 2 * (_DWORD)v12 == 0;
        v14 = 2 * v12;
        v44 = v14;
        if ( !v13 )
        {
          v15 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v14, 0x4246744Eu);
          PoolWithTag[3] = 0LL;
          PoolWithTag[3].MaximumLength = v14;
          PoolWithTag[3].Buffer = v15;
          RtlAppendUnicodeToString(PoolWithTag + 3, Source);
        }
        v6 = v37;
      }
      TieringRegionInfo = NtfsQueryTieringRegionInfo(a1, PoolWithTag, v6);
      v33 = TieringRegionInfo;
      if ( TieringRegionInfo < 0 )
        goto LABEL_74;
      if ( *(_QWORD *)&PoolWithTag[2].Length )
      {
        if ( ((__int64)PoolWithTag[1].Buffer & 0x20000) != 0 )
          v42 = PoolWithTag;
        else
          v41 = PoolWithTag;
        NtfsInitializeCachedRuns(a1, PoolWithTag, &PoolWithTag[5].Buffer, v35, v31, v32);
        PoolWithTag[10].Buffer = (PWCH)&PoolWithTag[5].Buffer;
      }
      else
      {
        Buffer = PoolWithTag->Buffer;
        v17 = *(_UNICODE_STRING ***)&PoolWithTag[1].Length;
        if ( *((_UNICODE_STRING **)Buffer + 1) != (_UNICODE_STRING *)&PoolWithTag->Buffer
          || *v17 != (_UNICODE_STRING *)&PoolWithTag->Buffer )
        {
LABEL_31:
          __fastfail(3u);
        }
        *v17 = (_UNICODE_STRING *)Buffer;
        *((_QWORD *)Buffer + 1) = v17;
        v18 = (wchar_t *)PoolWithTag[3].Buffer;
        if ( v18 && v18 != L"Default" )
        {
          ExFreePoolWithTag(v18, 0);
          PoolWithTag[3].Buffer = 0LL;
        }
        ExFreePoolWithTag(PoolWithTag, 0);
        v40 = 0LL;
      }
      v39 = ++v5;
    }
    *(_DWORD *)(v2 + 568) |= 1u;
    TieringRegionInfo = NtfsDeviceIoControl(
                          a1,
                          *(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 96) + 224LL),
                          0x2D1080u,
                          0,
                          0LL,
                          0,
                          &v47,
                          0xCu,
                          0LL);
    v33 = TieringRegionInfo;
    if ( TieringRegionInfo < 0 )
    {
      v47 = 0LL;
      v48 = 0;
      TieringRegionInfo = 0;
      v33 = 0;
    }
    v19 = (_DWORD *)(v2 + 24);
    SetFlagInterlocked((unsigned int *)(v2 + 24), 0x400u);
    v20 = (__int128 *)(v2 + 512);
    if ( *(__int128 **)v20 != v20 )
    {
      v38 = *v20;
      *(_QWORD *)(v38 + 8) = &v38;
      **((_QWORD **)&v38 + 1) = &v38;
    }
    *v20 = v34;
    *(_QWORD *)(*(_QWORD *)v20 + 8LL) = v20;
    **(_QWORD **)(v2 + 520) = v20;
    *((_QWORD *)&v34 + 1) = &v34;
    *(_QWORD *)&v34 = &v34;
    v21 = v41;
    *(_QWORD *)(v2 + 528) = v41;
    v22 = v42;
    *(_QWORD *)(v2 + 536) = v42;
    if ( (*(_DWORD *)(v2 + 4) & 0x2000000) == 0 && (*v19 & 0x810) == 0 && v21 && v22 )
    {
      v50 = 0LL;
      if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(v2 + 2160))
        && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v2 + 2160)) )
      {
        NtfsCleanupTieringInfo((_QWORD **)(v2 + 512));
        *(_DWORD *)(a1 + 12) |= 0x100u;
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 286983LL);
      }
      NtfsFillVcbVolumeGuid(a1);
      v25 = *(_QWORD *)(v2 + 7856) - v50;
      if ( !v25 )
        v25 = *(_QWORD *)(v2 + 7864) - *((_QWORD *)&v50 + 1);
      if ( v25 )
      {
        v26 = v2 + 8276;
        *(_OWORD *)(v2 + 8276) = *(_OWORD *)(v2 + 7856);
      }
      else
      {
        if ( !(_DWORD)v47 )
        {
          TieringRegionInfo = -1073741823;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_6;
          v4 = 287003;
          goto LABEL_5;
        }
        v26 = v2 + 8276;
        *(_OWORD *)(v2 + 8276) = 0LL;
        *(_DWORD *)(v2 + 8276) = HIDWORD(v47);
        *(_DWORD *)(v2 + 8280) = v48;
      }
      if ( a1 && (ActivityIdThread = *(_OWORD **)(a1 + 112)) != 0LL
        || (ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v24, v23)) != 0LL )
      {
        *(_OWORD *)&v49[1] = *ActivityIdThread;
        v28 = &v49[1];
        v49[0] = &v49[1];
      }
      else
      {
        v28 = 0LL;
        v49[0] = 0LL;
      }
      TieringRegionInfo = FsRtlHeatInit(v2 + 8264, v26, v28);
      v33 = TieringRegionInfo;
      if ( TieringRegionInfo < 0 )
      {
        if ( NtfsStatusDebugFlags
          && v33 < 0xFFFFFFED
          && v33 != -1073741802
          && v33 != -1073741807
          && v33 + 2147483643 > 1
          && v33 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v33, 0x46164u);
        }
        TieringRegionInfo = 0;
        goto LABEL_6;
      }
      SetFlagInterlocked((unsigned int *)(v2 + 24), 0x800u);
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 248) + 16LL) + 48LL) & 0x100) != 0 )
        *(_DWORD *)(v2 + 8268) &= ~2u;
      v29 = *(_DWORD *)(v2 + 8268);
      *(_DWORD *)(v2 + 8272) = v29 & 7;
      if ( (*v19 & 0x4000) != 0 )
        *(_DWORD *)(v2 + 8268) = v29 & 0xFFFFFFF8;
    }
  }
LABEL_74:
  if ( P )
    ExFreePoolWithTag(P, 0);
  NtfsCleanupTieringInfo((_QWORD **)&v34);
  result = NtfsCleanupTieringInfo((_QWORD **)&v38);
  if ( TieringRegionInfo < 0 )
    return (_QWORD *)NtfsCreateDefaultTier(a1);
  return result;
}
