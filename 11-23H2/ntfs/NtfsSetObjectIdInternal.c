/*
 * XREFs of NtfsSetObjectIdInternal @ 0x1C0144F6C
 * Callers:
 *     NtfsCreateOrGetObjectId @ 0x1C014550C (NtfsCreateOrGetObjectId.c)
 *     NtfsSetTunneledData @ 0x1C0168E28 (NtfsSetTunneledData.c)
 *     NtfsSetObjectId @ 0x1C024FFB0 (NtfsSetObjectId.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C02A2760 (NtfsSetFsVolumeObjectIdInfo.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00D7290 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0102020 (NtfsCreateAttributeWithValue.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtOfsAddRecords @ 0x1C0144D40 (NtOfsAddRecords.c)
 */

__int64 __fastcall NtfsSetObjectIdInternal(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4, char a5)
{
  char v9; // r15
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  unsigned int v14; // r14d
  int v15; // edi
  void *TargetContext; // rcx
  unsigned int v17; // r8d
  __int64 v18; // rax
  struct _ERESOURCE *v19; // rcx
  __int64 v21; // rax
  _QWORD *v22; // rdx
  __int64 v23; // rcx
  _QWORD *v24; // rax
  char v25; // [rsp+50h] [rbp-198h]
  char v26; // [rsp+51h] [rbp-197h]
  char v27; // [rsp+52h] [rbp-196h]
  _STRING StreamName; // [rsp+68h] [rbp-180h] BYREF
  __int128 v29; // [rsp+78h] [rbp-170h]
  __int128 v30; // [rsp+88h] [rbp-160h] BYREF
  __int64 v31; // [rsp+98h] [rbp-150h]
  _OWORD *v32; // [rsp+A0h] [rbp-148h]
  unsigned int *v33[12]; // [rsp+B0h] [rbp-138h] BYREF
  _OWORD v34[4]; // [rsp+110h] [rbp-D8h] BYREF
  _QWORD v35[10]; // [rsp+150h] [rbp-98h] BYREF

  memset(v35, 0, 0x48uLL);
  *(_QWORD *)&v29 = 0LL;
  DWORD2(v29) = 0;
  v30 = 0LL;
  v31 = 0LL;
  LODWORD(v32) = 0;
  memset(v33, 0, 0x58uLL);
  v27 = 0;
  v9 = 0;
  v26 = 0;
  v25 = 0;
  memset(v34, 0, 56);
  *(_QWORD *)&v34[0] = *(_QWORD *)(a2 + 8);
  *(_OWORD *)((char *)v34 + 8) = a4[1];
  *(_OWORD *)((char *)&v34[1] + 8) = a4[2];
  *(_OWORD *)((char *)&v34[2] + 8) = a4[3];
  if ( !a5 && *(_QWORD *)(a2 + 112) )
  {
    NtfsAcquirePagingResourceExclusive(a1, a2, 1u);
    v9 = 1;
    v26 = 1;
  }
  if ( !a5 )
  {
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
    v25 = 1;
    if ( !v9 )
    {
      if ( *(_QWORD *)(a2 + 112) )
      {
        NtfsReleaseFcbEx(a1, a2, 0);
        NtfsAcquirePagingResourceExclusive(a1, a2, 1u);
        v26 = 1;
        NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
        v25 = 1;
      }
    }
  }
  v10 = *(_QWORD *)(a2 + 64);
  if ( v10 != a2 + 64 && (*(_DWORD *)(v10 + 336) & 0x10000) != 0 )
  {
    v14 = -1073741202;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_12;
    v17 = 3473999;
    goto LABEL_28;
  }
  v11 = *(_QWORD *)(a2 + 320);
  if ( v11 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v11 + 136), 1u);
    v18 = *(_QWORD *)(a2 + 320);
    v19 = *(struct _ERESOURCE **)(v18 + 136);
    if ( *(_QWORD *)(v18 + 24) )
    {
      ExReleaseResourceLite(v19);
      v14 = -1072103334;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_12;
      v17 = 3474017;
      goto LABEL_28;
    }
    ExReleaseResourceLite(v19);
  }
  if ( *(_BYTE *)(a1 + 28) )
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x80000LL, 0, 0LL, 0LL, 0LL);
  v27 = 1;
  if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x40u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v33) )
  {
    v14 = -1073741771;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_12;
    v17 = 3474049;
LABEL_28:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v17);
    goto LABEL_12;
  }
  *((_QWORD *)&v29 + 1) = a4;
  LODWORD(v29) = 16;
  v30 = v29;
  LODWORD(v31) = 56;
  v32 = v34;
  NtOfsAddRecords((_DWORD *)a1, *(_QWORD *)(a3 + 160), v12, (__int64)&v30);
  NtfsCleanupAttributeContext(v13, v33);
  memset(v33, 0, 0x58uLL);
  NtfsCreateAttributeWithValue(a1, a2, 0x40u, 0LL, a4, 0x10u, 0, 0LL, *(_BYTE *)(a1 + 28) != 0, v33);
  if ( *(_DWORD *)(a3 + 2440) )
  {
    v35[0] = 0LL;
    *(_OWORD *)&v35[1] = *a4;
    *(_OWORD *)&v35[3] = a4[1];
    *(_OWORD *)&v35[5] = a4[2];
    *(_OWORD *)&v35[7] = a4[3];
    TargetContext = *(void **)(*(_QWORD *)(a3 + 160) + 176LL);
    *(_DWORD *)(&StreamName.MaximumLength + 1) = 0;
    *(_DWORD *)&StreamName.Length = 4718664;
    StreamName.Buffer = (PCHAR)v35;
    FsRtlNotifyFilterReportChange(
      *(PNOTIFY_SYNC *)(a3 + 1464),
      (PLIST_ENTRY)(a3 + 1448),
      0LL,
      0,
      &StreamName,
      &StreamName,
      1u,
      1u,
      TargetContext,
      0LL);
  }
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 8632));
  v14 = 0;
LABEL_12:
  v15 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL);
  if ( v15 >= 0 )
    v15 = v14;
  if ( v15 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v15 < 0xFFFFFFED
      && v15 != -1073741802
      && v15 != -1073741807
      && (unsigned int)(v15 + 2147483643) > 1
      && v15 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v15, 0x3502E5u);
    }
    NtfsRaiseStatusInternal(a1, v15, 0, 0, 3474149LL);
  }
  if ( v26 )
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
  if ( v25 )
    NtfsReleaseFcbEx(a1, a2, 0);
  if ( v27 )
    NtfsCleanupAttributeContext(v10, v33);
  return (unsigned int)v15;
}
