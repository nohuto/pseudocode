/*
 * XREFs of NtfsSetObjectIdInternal @ 0x1C0131054
 * Callers:
 *     NtfsCreateOrGetObjectId @ 0x1C00CD2D8 (NtfsCreateOrGetObjectId.c)
 *     NtfsSetTunneledData @ 0x1C01572AC (NtfsSetTunneledData.c)
 *     NtfsSetObjectId @ 0x1C0246D84 (NtfsSetObjectId.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C0294E30 (NtfsSetFsVolumeObjectIdInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E60F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C011DAB8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtOfsAddRecords @ 0x1C01315F4 (NtOfsAddRecords.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsSetObjectIdInternal(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4, char a5)
{
  char v9; // r15
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned int v13; // r14d
  int v14; // edi
  void *v15; // rcx
  unsigned int v16; // r8d
  __int64 v17; // rcx
  bool v18; // zf
  struct _ERESOURCE *v19; // rcx
  __int64 v21; // rax
  _QWORD *v22; // rdx
  __int64 v23; // rcx
  _QWORD *v24; // rax
  PSTRING NormalizedParentName; // [rsp+28h] [rbp-1C0h]
  PVOID TargetContext; // [rsp+40h] [rbp-1A8h]
  char v27; // [rsp+50h] [rbp-198h]
  char v28; // [rsp+51h] [rbp-197h]
  char v29; // [rsp+52h] [rbp-196h]
  _STRING StreamName; // [rsp+68h] [rbp-180h] BYREF
  __int128 v31; // [rsp+78h] [rbp-170h]
  __int128 v32; // [rsp+88h] [rbp-160h]
  __int64 v33; // [rsp+98h] [rbp-150h]
  _OWORD *v34; // [rsp+A0h] [rbp-148h]
  PVOID v35[12]; // [rsp+B0h] [rbp-138h] BYREF
  _OWORD v36[4]; // [rsp+110h] [rbp-D8h] BYREF
  _QWORD v37[10]; // [rsp+150h] [rbp-98h] BYREF

  memset(v37, 0, 0x48uLL);
  *(_QWORD *)&v31 = 0LL;
  DWORD2(v31) = 0;
  v32 = 0LL;
  v33 = 0LL;
  LODWORD(v34) = 0;
  memset(v35, 0, 0x58uLL);
  v29 = 0;
  v9 = 0;
  v28 = 0;
  v27 = 0;
  memset(v36, 0, 56);
  *(_QWORD *)&v36[0] = *(_QWORD *)(a2 + 8);
  *(_OWORD *)((char *)v36 + 8) = a4[1];
  *(_OWORD *)((char *)&v36[1] + 8) = a4[2];
  *(_OWORD *)((char *)&v36[2] + 8) = a4[3];
  if ( !a5 && *(_QWORD *)(a2 + 112) )
  {
    NtfsAcquirePagingResourceExclusive(a1, a2, 1u);
    v9 = 1;
    v28 = 1;
  }
  if ( !a5 )
  {
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
    v27 = 1;
    if ( !v9 )
    {
      if ( *(_QWORD *)(a2 + 112) )
      {
        NtfsReleaseFcbEx(a1, a2, 0);
        NtfsAcquirePagingResourceExclusive(a1, a2, 1u);
        v28 = 1;
        NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
        v27 = 1;
      }
    }
  }
  v10 = *(_QWORD *)(a2 + 64);
  if ( v10 != a2 + 64 && (*(_DWORD *)(v10 + 336) & 0x10000) != 0 )
  {
    v13 = -1073741202;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_12;
    v16 = 3473999;
    goto LABEL_28;
  }
  v11 = *(_QWORD *)(a2 + 320);
  if ( v11 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v11 + 136), 1u);
    v17 = *(_QWORD *)(a2 + 320);
    v18 = *(_QWORD *)(v17 + 24) == 0LL;
    v19 = *(struct _ERESOURCE **)(v17 + 136);
    if ( !v18 )
    {
      ExReleaseResourceLite(v19);
      v13 = -1072103334;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_12;
      v16 = 3474017;
      goto LABEL_28;
    }
    ExReleaseResourceLite(v19);
  }
  if ( *(_BYTE *)(a1 + 28) )
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0LL, 0LL, 0LL);
  v29 = 1;
  LODWORD(TargetContext) = 0;
  if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 64, 0LL, 0LL, 0, 0LL, (size_t)TargetContext, (__int64)v35) )
  {
    v13 = -1073741771;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_12;
    v16 = 3474049;
LABEL_28:
    NtfsStatusTraceAndDebugInternal(0LL, v13, v16);
    goto LABEL_12;
  }
  *((_QWORD *)&v31 + 1) = a4;
  LODWORD(v31) = 16;
  v32 = v31;
  LODWORD(v33) = 56;
  v34 = v36;
  NtOfsAddRecords(a1, *(_QWORD *)(a3 + 160));
  NtfsCleanupAttributeContext(v12, v35);
  memset(v35, 0, 0x58uLL);
  LODWORD(NormalizedParentName) = 16;
  NtfsCreateAttributeWithValue(
    a1,
    a2,
    0x40u,
    0LL,
    a4,
    (size_t)NormalizedParentName,
    0,
    0LL,
    *(_BYTE *)(a1 + 28) != 0,
    v35);
  if ( *(_DWORD *)(a3 + 2424) )
  {
    v37[0] = 0LL;
    *(_OWORD *)&v37[1] = *a4;
    *(_OWORD *)&v37[3] = a4[1];
    *(_OWORD *)&v37[5] = a4[2];
    *(_OWORD *)&v37[7] = a4[3];
    v15 = *(void **)(*(_QWORD *)(a3 + 160) + 176LL);
    *(_DWORD *)(&StreamName.MaximumLength + 1) = 0;
    *(_DWORD *)&StreamName.Length = 4718664;
    StreamName.Buffer = (PCHAR)v37;
    FsRtlNotifyFilterReportChange(
      *(PNOTIFY_SYNC *)(a3 + 1464),
      (PLIST_ENTRY)(a3 + 1448),
      0LL,
      0,
      &StreamName,
      &StreamName,
      1u,
      1u,
      v15,
      0LL);
  }
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 8616));
  v13 = 0;
LABEL_12:
  v14 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL);
  if ( v14 >= 0 )
    v14 = v13;
  if ( v14 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v14 < 0xFFFFFFED
      && v14 != -1073741802
      && v14 != -1073741807
      && (unsigned int)(v14 + 2147483643) > 1
      && v14 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v14, 0x3502E5u);
    }
    NtfsRaiseStatusInternal(a1, v14, 0, 0, 3474149LL);
  }
  if ( v28 )
  {
    if ( *(_DWORD *)(a1 + 24) )
    {
      v21 = 0LL;
      v22 = (_QWORD *)(a1 + 40);
      v10 = 2LL;
      while ( *v22 && *v22 != a2 )
      {
        v21 = (unsigned int)(v21 + 1);
        ++v22;
        if ( (unsigned int)v21 >= 2 )
          goto LABEL_36;
      }
      *(_QWORD *)(a1 + 8 * v21 + 40) = a2;
    }
    else
    {
      v23 = a2;
      if ( *(_WORD *)a2 != 1794 )
        v23 = *(_QWORD *)(a2 + 176);
      ExReleaseResourceLite(*(PERESOURCE *)(v23 + 112));
      v24 = (_QWORD *)(a1 + 40);
      v10 = 2LL;
      do
      {
        if ( *v24 == a2 )
          *v24 = 0LL;
        ++v24;
        --v10;
      }
      while ( v10 );
    }
  }
LABEL_36:
  if ( v27 )
    NtfsReleaseFcbEx(a1, a2, 0);
  if ( v29 )
    NtfsCleanupAttributeContext(v10, v35);
  return (unsigned int)v14;
}
