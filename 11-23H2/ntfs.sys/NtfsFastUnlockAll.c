/*
 * XREFs of NtfsFastUnlockAll
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquireResourceExclusive
 *     NtfsAcquireResourceShared
 *     NtfsCleanupIrpContext
 *     NtfsCreateFileLock
 *     NtfsInitializeIrpContextInternal
 *     NtfsSetIrpContextVcb
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsFastUnlockAll(PFILE_OBJECT FileObject, _KPROCESS *a2, __int64 a3)
{
  _BYTE *FsContext2; // rax
  char v6; // si
  PVOID FsContext; // rbx
  __int64 v9; // r14
  char v10; // di
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  _ERESOURCE *v14; // rcx
  _BYTE *v15; // [rsp+20h] [rbp-288h] BYREF
  PEPROCESS ProcessId; // [rsp+28h] [rbp-280h]
  __int64 v17; // [rsp+30h] [rbp-278h]
  _BYTE v18[544]; // [rsp+40h] [rbp-268h] BYREF

  ProcessId = a2;
  memset(v18, 0, sizeof(v18));
  v15 = v18;
  *(_QWORD *)(a3 + 8) = 0LL;
  FsContext2 = FileObject->FsContext2;
  v6 = 2;
  if ( FsContext2 && FsContext2[88] == 2 )
  {
    FsContext = FileObject->FsContext;
  }
  else
  {
    FsContext = 0LL;
  }
  if ( FsContext )
  {
    v17 = *((_QWORD *)FsContext + 22);
    v9 = v17;
    KeEnterCriticalRegion();
    memset(v18, 0, sizeof(v18));
    v10 = 1;
    NtfsInitializeIrpContextInternal(0LL, 1, 1, (__int64 *)&v15);
    NtfsSetIrpContextVcb((__int64)v15, *(_QWORD *)(v9 + 96));
    if ( *((_QWORD *)FsContext + 71) )
    {
      NtfsAcquireResourceShared(v11, v9, 1u);
    }
    else
    {
      NtfsAcquireResourceExclusive(v11, v9, 1u);
    }
    if ( FsRtlOplockIsFastIoPossible((POPLOCK)FsContext + 11)
      && (*((_QWORD *)FsContext + 71) || NtfsCreateFileLock((__int64)FsContext, 0)) )
    {
      *(_DWORD *)a3 = FsRtlFastUnlockAll(*((PFILE_LOCK *)FsContext + 71), FileObject, ProcessId, 0LL);
      if ( (*(_DWORD *)(*((_QWORD *)FsContext + 23) + 4LL) & 0x4000005) == 1
        && *(_WORD *)FsContext == 1797
        && FsRtlOplockIsFastIoPossible((POPLOCK)FsContext + 11) )
      {
        if ( !*((_DWORD *)FsContext + 109) )
        {
          v12 = *((_QWORD *)FsContext + 71);
          if ( !v12 || !*(_BYTE *)(v12 + 16) )
          {
            v13 = *((_QWORD *)FsContext + 23);
            if ( (*(_DWORD *)(v13 + 4) & 0x2000000) == 0
              && (*((_DWORD *)FsContext + 124) & 0x4000000) == 0
              && !*((_QWORD *)FsContext + 64)
              && !*(_QWORD *)(v13 + 40) )
            {
              v6 = 1;
            }
          }
        }
      }
      else
      {
        v6 = 0;
      }
      *((_BYTE *)FsContext + 5) = v6;
    }
    else
    {
      v10 = 0;
    }
    if ( *(_WORD *)v9 == 1794 )
    {
      v14 = (_ERESOURCE *)(*(_QWORD *)(v9 + 104) + 64LL);
    }
    else
    {
      v14 = *(_ERESOURCE **)(v9 + 8);
    }
    ExReleaseResourceLite(v14);
    NtfsCleanupIrpContext((__int64)v15, 0);
    KeLeaveCriticalRegion();
    return v10;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x15024Fu);
    }
    *(_DWORD *)a3 = -1073741811;
    return 1;
  }
}
