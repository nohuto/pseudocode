/*
 * XREFs of NtfsFastUnlockSingle @ 0x1C014DC50
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireResourceExclusive @ 0x1C001188C (NtfsAcquireResourceExclusive.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsCreateFileLock @ 0x1C0156B54 (NtfsCreateFileLock.c)
 */

char __fastcall NtfsFastUnlockSingle(
        _FILE_OBJECT *a1,
        LARGE_INTEGER *a2,
        LARGE_INTEGER *a3,
        struct _KPROCESS *a4,
        ULONG Key,
        __int64 a6)
{
  __int64 v7; // rax
  char v8; // si
  __int64 v9; // rbx
  __int64 v10; // r14
  char v11; // di
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r15
  __int64 v15; // rax
  __int64 v16; // rcx
  struct _ERESOURCE *v18; // rcx
  char v19; // [rsp+40h] [rbp-2A8h]
  _BYTE *v20; // [rsp+48h] [rbp-2A0h] BYREF
  PEPROCESS ProcessId; // [rsp+50h] [rbp-298h]
  PLARGE_INTEGER Length; // [rsp+58h] [rbp-290h]
  LARGE_INTEGER *FileOffset; // [rsp+60h] [rbp-288h]
  PFILE_OBJECT FileObject; // [rsp+68h] [rbp-280h]
  __int64 v25; // [rsp+70h] [rbp-278h]
  _BYTE v26[544]; // [rsp+80h] [rbp-268h] BYREF

  ProcessId = a4;
  Length = a3;
  FileOffset = a2;
  FileObject = a1;
  memset(v26, 0, 0x218uLL);
  v20 = v26;
  v19 = 0;
  *(_QWORD *)(a6 + 8) = 0LL;
  v7 = *((_QWORD *)a1 + 4);
  v8 = 2;
  if ( v7 && *(_BYTE *)(v7 + 88) == 2 )
    v9 = *((_QWORD *)a1 + 3);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v25 = *(_QWORD *)(v9 + 176);
    v10 = v25;
    KeEnterCriticalRegion();
    memset(v26, 0, 0x218uLL);
    v11 = 1;
    NtfsInitializeIrpContextInternal(0LL, 1, 1, (unsigned __int64 *)&v20);
    v13 = *(_QWORD *)(v10 + 96);
    v14 = (__int64)v20;
    *((_QWORD *)v20 + 12) = v13;
    if ( v13 && (*(_DWORD *)(v13 + 24) & 0x20000) != 0 )
      *(_DWORD *)(v14 + 16) |= 0x100000u;
    else
      *(_DWORD *)(v14 + 16) &= ~0x100000u;
    if ( !*(_QWORD *)(v9 + 568) )
    {
      NtfsAcquireResourceExclusive(v12, v10, 1u);
      v19 = 1;
    }
    if ( (!*(_QWORD *)(v9 + 88) || FsRtlOplockIsFastIoPossible((POPLOCK)(v9 + 88)))
      && (*(_QWORD *)(v9 + 568) || (unsigned __int8)NtfsCreateFileLock(v9, 0LL)) )
    {
      *(_DWORD *)a6 = FsRtlFastUnlockSingle(
                        *(PFILE_LOCK *)(v9 + 568),
                        FileObject,
                        FileOffset,
                        Length,
                        ProcessId,
                        Key,
                        0LL,
                        0);
      if ( !*(_BYTE *)(*(_QWORD *)(v9 + 568) + 16LL) && *(_BYTE *)(v9 + 5) != 1 )
      {
        FsRtlAcquireHeaderMutex(v9 + 112, v9 + 152);
        if ( (*(_DWORD *)(*(_QWORD *)(v9 + 184) + 4LL) & 0x4000005) == 1
          && *(_WORD *)v9 == 1797
          && FsRtlOplockIsFastIoPossible((POPLOCK)(v9 + 88)) )
        {
          if ( !*(_DWORD *)(v9 + 436) )
          {
            v15 = *(_QWORD *)(v9 + 568);
            if ( !v15 || !*(_BYTE *)(v15 + 16) )
            {
              v16 = *(_QWORD *)(v9 + 184);
              if ( (*(_DWORD *)(v16 + 4) & 0x2000000) == 0
                && (*(_DWORD *)(v9 + 496) & 0x4000000) == 0
                && !*(_QWORD *)(v9 + 512)
                && !*(_QWORD *)(v16 + 40) )
              {
                v8 = 1;
              }
            }
          }
        }
        else
        {
          v8 = 0;
        }
        *(_BYTE *)(v9 + 5) = v8;
        FsRtlReleaseHeaderMutex(v9 + 112, v9 + 152);
      }
    }
    else
    {
      v11 = 0;
    }
    if ( v19 )
    {
      if ( *(_WORD *)v10 == 1794 )
        v18 = (struct _ERESOURCE *)(*(_QWORD *)(v10 + 104) + 64LL);
      else
        v18 = *(struct _ERESOURCE **)(v10 + 8);
      ExReleaseResourceLite(v18);
    }
    NtfsCleanupIrpContext(v14, 0);
    KeLeaveCriticalRegion();
    return v11;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1501B3u);
    *(_DWORD *)a6 = -1073741811;
    return 1;
  }
}
