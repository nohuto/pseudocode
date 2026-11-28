/*
 * XREFs of NtfsUpdateFileDupInfo @ 0x1C012B970
 * Callers:
 *     NtfsSetBasicInfo @ 0x1C01260C0 (NtfsSetBasicInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C01276C0 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0129E70 (NtfsSetEndOfFileInfo.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsReleaseSharedResources @ 0x1C0016EF8 (NtfsReleaseSharedResources.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C001C0AC (NtfsFreeSnapshotsForFcb.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsFileInfoExceptionFilter @ 0x1C002FDFC (NtfsFileInfoExceptionFilter.c)
 *     NtfsReportDirNotify @ 0x1C00D3DE0 (NtfsReportDirNotify.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C012BD30 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C012BF40 (NtfsUpdateDuplicateInfo.c)
 */

__int64 __fastcall NtfsUpdateFileDupInfo(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  unsigned __int16 *v3; // rsi
  __int64 v6; // r15
  __int64 v7; // rax
  _QWORD *v8; // rdx
  _QWORD *i; // rcx
  __int64 v10; // rcx
  _QWORD *j; // rax
  __int64 v12; // r13
  __int64 v13; // rbx
  __int64 result; // rax
  __int64 v15; // r8
  int v16; // edx
  int v17; // edx
  _QWORD *v18; // r12
  unsigned int *v19; // rcx
  __int64 v20; // r9
  char v21; // cl
  char v22; // r10
  _QWORD *k; // rdx
  _QWORD *v24; // r9
  __int64 v25; // rbx
  __int64 v26; // rbx
  int v27; // r12d
  int v29; // r12d
  __int64 v31; // [rsp+58h] [rbp-50h] BYREF
  __int64 v32; // [rsp+60h] [rbp-48h]
  __int64 v33; // [rsp+C8h] [rbp+20h] BYREF

  v3 = a3;
  v33 = 0LL;
  v31 = 0LL;
  v6 = 0LL;
  v32 = 0LL;
  if ( a3 )
    v33 = *((_QWORD *)a3 + 9);
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 96) + 48LL);
  if ( v7 )
  {
    v8 = (_QWORD *)(a1 + 144);
    for ( i = *(_QWORD **)(a1 + 144); i != v8; i = (_QWORD *)*i )
    {
      v25 = (__int64)(i - 10);
      if ( i - 10 == *(_QWORD **)(v7 + 176) )
      {
        NtfsFreeSnapshotsForFcb(a1, (__int64)(i - 10));
        v27 = *(unsigned __int16 *)(v25 + 32);
        while ( v27-- )
          NtfsReleaseFcbEx(a1, v25, 0);
        break;
      }
    }
  }
  v10 = *(_QWORD *)(*(_QWORD *)(a2 + 96) + 136LL);
  if ( v10 )
  {
    for ( j = *(_QWORD **)(a1 + 144); j != (_QWORD *)(a1 + 144); j = (_QWORD *)*j )
    {
      v26 = (__int64)(j - 10);
      if ( j - 10 == *(_QWORD **)(v10 + 176) )
      {
        NtfsFreeSnapshotsForFcb(a1, (__int64)(j - 10));
        v29 = *(unsigned __int16 *)(v26 + 32);
        while ( v29-- )
          NtfsReleaseFcbEx(a1, v26, 0);
        break;
      }
    }
  }
  NtfsReleaseSharedResources(a1);
  NtfsPrepareForUpdateDuplicate(a1, a2, (unsigned int)&v33, (unsigned int)&v31, 1, 0);
  v12 = v31;
  v13 = v33;
  result = NtfsUpdateDuplicateInfo(a1, a2, v33, v31);
  if ( !(_BYTE)result )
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
          v32 = v6;
          break;
        }
        v18 = (_QWORD *)*v18;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v13 + 48) + 104LL) + 8LL));
    }
    if ( v3 )
    {
LABEL_11:
      v15 = *(_QWORD *)(a2 + 96);
      if ( *(_DWORD *)(v15 + 2436) && v12 && (*((_DWORD *)v3 + 1) & 8) == 0 )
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
      if ( v21 == 1 )
        v22 = 2;
      else
        v22 = v21 == 2 ? 1 : -1;
      *(_DWORD *)(v13 + 180) = 0;
      for ( k = *(_QWORD **)(a2 + 48); k != (_QWORD *)(a2 + 48); k = (_QWORD *)*k )
      {
        v24 = k - 7;
        if ( k - 7 != (_QWORD *)v13 )
        {
          if ( *(_BYTE *)(v24[24] + 65LL) == v22 )
            *((_DWORD *)v24 + 45) = 0;
          else
            *((_DWORD *)v24 + 45) |= *(_DWORD *)(a2 + 184) | 0x10000000;
        }
      }
    }
    *(_DWORD *)(a2 + 184) = 0;
    return (unsigned __int8)NtfsStatusDebugFlags;
  }
  return result;
}
