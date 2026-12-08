/*
 * XREFs of NtfsFastUnlockSingle
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquireResourceExclusive
 *     NtfsCleanupIrpContext
 *     NtfsCreateFileLock
 *     NtfsInitializeIrpContextInternal
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsFastUnlockSingle(
        _FILE_OBJECT *a1,
        LARGE_INTEGER *a2,
        LARGE_INTEGER *a3,
        _KPROCESS *a4,
        ULONG Key,
        __int64 a6)
{
  _BYTE *FsContext2; // rax
  char v8; // si
  PVOID FsContext; // rbx
  __int64 v10; // r14
  char v11; // di
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r15
  __int64 v15; // rax
  __int64 v16; // rcx
  _ERESOURCE *v18; // rcx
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
  memset(v26, 0, sizeof(v26));
  v20 = v26;
  v19 = 0;
  *(_QWORD *)(a6 + 8) = 0LL;
  FsContext2 = a1->FsContext2;
  v8 = 2;
  if ( FsContext2 && FsContext2[88] == 2 )
  {
    FsContext = a1->FsContext;
  }
  else
  {
    FsContext = 0LL;
  }
  if ( FsContext )
  {
    v25 = *((_QWORD *)FsContext + 22);
    v10 = v25;
    KeEnterCriticalRegion();
    memset(v26, 0, sizeof(v26));
    v11 = 1;
    NtfsInitializeIrpContextInternal(0LL, 1, 1, (__int64 *)&v20);
    v13 = *(_QWORD *)(v10 + 96);
    v14 = (__int64)v20;
    *((_QWORD *)v20 + 12) = v13;
    if ( v13 && (*(_DWORD *)(v13 + 24) & 0x20000) != 0 )
    {
      *(_DWORD *)(v14 + 16) |= 0x100000u;
    }
    else
    {
      *(_DWORD *)(v14 + 16) &= ~0x100000u;
    }
    if ( !*((_QWORD *)FsContext + 71) )
    {
      NtfsAcquireResourceExclusive(v12, v10, 1u);
      v19 = 1;
    }
    if ( (!*((_QWORD *)FsContext + 11) || FsRtlOplockIsFastIoPossible((POPLOCK)FsContext + 11))
      && (*((_QWORD *)FsContext + 71) || NtfsCreateFileLock((__int64)FsContext, 0)) )
    {
      *(_DWORD *)a6 = FsRtlFastUnlockSingle(
                        *((PFILE_LOCK *)FsContext + 71),
                        FileObject,
                        FileOffset,
                        Length,
                        ProcessId,
                        Key,
                        0LL,
                        0);
      if ( !*(_BYTE *)(*((_QWORD *)FsContext + 71) + 16LL) && *((_BYTE *)FsContext + 5) != 1 )
      {
        FsRtlAcquireHeaderMutex((__int64)FsContext + 112, (__int64)FsContext + 152);
        if ( (*(_DWORD *)(*((_QWORD *)FsContext + 23) + 4LL) & 0x4000005) == 1
          && *(_WORD *)FsContext == 1797
          && FsRtlOplockIsFastIoPossible((POPLOCK)FsContext + 11) )
        {
          if ( !*((_DWORD *)FsContext + 109) )
          {
            v15 = *((_QWORD *)FsContext + 71);
            if ( !v15 || !*(_BYTE *)(v15 + 16) )
            {
              v16 = *((_QWORD *)FsContext + 23);
              if ( (*(_DWORD *)(v16 + 4) & 0x2000000) == 0
                && (*((_DWORD *)FsContext + 124) & 0x4000000) == 0
                && !*((_QWORD *)FsContext + 64)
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
        *((_BYTE *)FsContext + 5) = v8;
        FsRtlReleaseHeaderMutex((__int64)FsContext + 112, (__int64)FsContext + 152);
      }
    }
    else
    {
      v11 = 0;
    }
    if ( v19 )
    {
      if ( *(_WORD *)v10 == 1794 )
      {
        v18 = (_ERESOURCE *)(*(_QWORD *)(v10 + 104) + 64LL);
      }
      else
      {
        v18 = *(_ERESOURCE **)(v10 + 8);
      }
      ExReleaseResourceLite(v18);
    }
    NtfsCleanupIrpContext(v14, 0);
    KeLeaveCriticalRegion();
    return v11;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1501B3u);
    }
    *(_DWORD *)a6 = -1073741811;
    return 1;
  }
}
