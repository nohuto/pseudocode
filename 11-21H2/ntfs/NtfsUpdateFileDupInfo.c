/*
 * XREFs of NtfsUpdateFileDupInfo @ 0x1C0139778
 * Callers:
 *     NtfsSetBasicInfo @ 0x1C013550C (NtfsSetBasicInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0137CE0 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C0139D3C (NtfsSetAllocationInfo.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C001B02C (NtfsFreeSnapshotsForFcb.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsReleaseSharedResources @ 0x1C001D430 (NtfsReleaseSharedResources.c)
 *     NtfsFileInfoExceptionFilter @ 0x1C0050B80 (NtfsFileInfoExceptionFilter.c)
 *     NtfsReportDirNotify @ 0x1C0114B04 (NtfsReportDirNotify.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C0123E20 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C0139B28 (NtfsPrepareForUpdateDuplicate.c)
 */

char __fastcall NtfsUpdateFileDupInfo(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  unsigned __int16 *v3; // rsi
  __int64 v6; // r13
  __int64 v7; // rdx
  __int64 v8; // rax
  _QWORD *v9; // r8
  _QWORD *i; // rcx
  _QWORD *j; // rdx
  __int64 v12; // r14
  __int64 v13; // rbx
  char result; // al
  __int64 v15; // r8
  int v16; // edx
  int v17; // edx
  _QWORD *v18; // r14
  unsigned int *v19; // rcx
  __int64 v20; // r9
  char v21; // cl
  char v22; // r8
  char v23; // al
  _QWORD *k; // rcx
  _QWORD *v25; // rdx
  __int64 v26; // r14
  __int64 v27; // r14
  int v28; // ebx
  int v30; // ebx
  __int64 v32; // [rsp+58h] [rbp-50h] BYREF
  __int64 v33; // [rsp+60h] [rbp-48h]
  __int64 v34; // [rsp+C8h] [rbp+20h] BYREF

  v3 = a3;
  v34 = 0LL;
  v32 = 0LL;
  v6 = 0LL;
  v33 = 0LL;
  if ( a3 )
    v34 = *((_QWORD *)a3 + 9);
  v7 = *(_QWORD *)(a2 + 96);
  v8 = v7;
  if ( *(_QWORD *)(v7 + 48) )
  {
    v9 = (_QWORD *)(a1 + 144);
    for ( i = *(_QWORD **)(a1 + 144); ; i = (_QWORD *)*i )
    {
      v8 = v7;
      if ( i == v9 )
        break;
      v26 = (__int64)(i - 10);
      if ( i - 10 == *(_QWORD **)(*(_QWORD *)(v7 + 48) + 176LL) )
      {
        NtfsFreeSnapshotsForFcb(a1, (__int64)(i - 10));
        v28 = *(unsigned __int16 *)(v26 + 32);
        while ( v28-- )
          NtfsReleaseFcbEx(a1, v26, 0);
        v8 = *(_QWORD *)(a2 + 96);
        break;
      }
    }
  }
  if ( *(_QWORD *)(v8 + 136) )
  {
    for ( j = *(_QWORD **)(a1 + 144); j != (_QWORD *)(a1 + 144); j = (_QWORD *)*j )
    {
      v27 = (__int64)(j - 10);
      if ( j - 10 == *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 136LL) + 176LL) )
      {
        NtfsFreeSnapshotsForFcb(a1, (__int64)(j - 10));
        v30 = *(unsigned __int16 *)(v27 + 32);
        while ( v30-- )
          NtfsReleaseFcbEx(a1, v27, 0);
        break;
      }
    }
  }
  NtfsReleaseSharedResources(a1);
  NtfsPrepareForUpdateDuplicate(a1, a2, (unsigned int)&v34, (unsigned int)&v32, 1, 0);
  v12 = v32;
  v13 = v34;
  result = NtfsUpdateDuplicateInfo(a1, a2, v34, v32);
  if ( !result )
  {
    if ( v3 )
      goto LABEL_11;
    if ( v13 )
    {
      v18 = *(_QWORD **)(v13 + 120);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v13 + 48) + 104LL) + 8LL));
      while ( v18 != (_QWORD *)(v13 + 120) )
      {
        v19 = (unsigned int *)v18 - 13;
        if ( (*v19 & 0x80008) == 0 )
        {
          v3 = (unsigned __int16 *)(v18 - 7);
          SetFlagInterlocked(v19, 0x10000000u);
          v6 = *(_QWORD *)(*(_QWORD *)(v20 + 72) + 48LL);
          v33 = v6;
          break;
        }
        v18 = (_QWORD *)*v18;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v13 + 48) + 104LL) + 8LL));
      v12 = v32;
    }
    if ( v3 )
    {
LABEL_11:
      v15 = *(_QWORD *)(a2 + 96);
      if ( *(_DWORD *)(v15 + 2420) && v12 && (*((_DWORD *)v3 + 1) & 8) == 0 )
      {
        v16 = *(_DWORD *)(a2 + 184) | *(_DWORD *)(v13 + 180);
        v17 = (v16 & 0x40000000) != 0 ? v16 & 0x1F4 | 8 : v16 & 0x1FC;
        if ( v17 )
          NtfsReportDirNotify(a1, v13, v15, v3 + 8, v3[16], 0LL, v17, 3, *(_QWORD *)(v12 + 176), 0LL);
      }
    }
    if ( v6 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6 + 104) + 8LL));
      ClearFlagInterlocked((_DWORD *)v3 + 1, 0x10000000);
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6 + 104) + 8LL));
    }
    if ( v13 )
    {
      v21 = *(_BYTE *)(*(_QWORD *)(v13 + 192) + 65LL) & 3;
      v22 = 2;
      if ( v21 != 1 )
      {
        v23 = -1;
        if ( v21 == 2 )
          v23 = 1;
        v22 = v23;
      }
      *(_DWORD *)(v13 + 180) = 0;
      for ( k = *(_QWORD **)(a2 + 48); k != (_QWORD *)(a2 + 48); k = (_QWORD *)*k )
      {
        v25 = k - 7;
        if ( k - 7 != (_QWORD *)v13 )
        {
          if ( *(_BYTE *)(v25[24] + 65LL) == v22 )
            *((_DWORD *)v25 + 45) = 0;
          else
            *((_DWORD *)v25 + 45) |= *(_DWORD *)(a2 + 184) | 0x10000000;
        }
      }
    }
    *(_DWORD *)(a2 + 184) = 0;
    return NtfsStatusDebugFlags;
  }
  return result;
}
