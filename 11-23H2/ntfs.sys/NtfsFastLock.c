/*
 * XREFs of NtfsFastLock
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireSharedFcb
 *     NtfsCleanupIrpContext
 *     NtfsCreateFileLock
 *     NtfsInitializeIrpContextInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsFastLock(
        _FILE_OBJECT *a1,
        LARGE_INTEGER *a2,
        LARGE_INTEGER *a3,
        _KPROCESS *a4,
        ULONG Key,
        BOOLEAN FailImmediately,
        BOOLEAN ExclusiveLock,
        PIO_STATUS_BLOCK Iosb)
{
  char v9; // r15
  char v10; // r12
  _BYTE *FsContext2; // rax
  PVOID FsContext; // rbx
  __int64 v13; // r13
  char v14; // di
  __int64 v15; // rax
  __int64 v16; // r14
  BOOLEAN v17; // si
  __int64 v18; // rax
  __int64 v19; // rdx
  char v21; // [rsp+60h] [rbp-2A8h]
  char v22; // [rsp+61h] [rbp-2A7h]
  BOOLEAN v23; // [rsp+62h] [rbp-2A6h]
  char v24; // [rsp+63h] [rbp-2A5h]
  __int64 v25[2]; // [rsp+68h] [rbp-2A0h] BYREF
  PEPROCESS ProcessId; // [rsp+78h] [rbp-290h]
  PLARGE_INTEGER Length; // [rsp+80h] [rbp-288h]
  PLARGE_INTEGER FileOffset; // [rsp+88h] [rbp-280h]
  PFILE_OBJECT FileObject; // [rsp+90h] [rbp-278h]
  __int64 v30; // [rsp+98h] [rbp-270h]
  _BYTE v31[544]; // [rsp+A0h] [rbp-268h] BYREF

  ProcessId = a4;
  Length = a3;
  FileOffset = a2;
  FileObject = a1;
  memset(v31, 0, sizeof(v31));
  v25[0] = (__int64)v31;
  v24 = 0;
  v9 = 0;
  v22 = 0;
  v10 = 0;
  v21 = 0;
  FsContext2 = a1->FsContext2;
  if ( FsContext2 && FsContext2[88] == 2 )
  {
    FsContext = a1->FsContext;
  }
  else
  {
    FsContext = 0LL;
  }
  v25[1] = (__int64)FsContext;
  if ( FsContext )
  {
    v30 = *((_QWORD *)FsContext + 22);
    v13 = v30;
    KeEnterCriticalRegion();
    memset(v31, 0, sizeof(v31));
    v14 = 1;
    NtfsInitializeIrpContextInternal(0LL, 1, 1, v25);
    v15 = *(_QWORD *)(v13 + 96);
    v16 = v25[0];
    *(_QWORD *)(v25[0] + 96) = v15;
    if ( v15 && (*(_DWORD *)(v15 + 24) & 0x20000) != 0 )
    {
      *(_DWORD *)(v16 + 16) |= 0x100000u;
    }
    else
    {
      *(_DWORD *)(v16 + 16) &= ~0x100000u;
    }
    if ( *((_QWORD *)FsContext + 71) )
    {
      NtfsAcquireSharedFcb(v16, v13, (__int64)FsContext, 1);
      v9 = 1;
      v22 = 1;
    }
    else
    {
      NtfsAcquireExclusiveFcb(v16, v13, (__int64)FsContext, 1);
      v24 = 1;
    }
    if ( (*(_DWORD *)(v13 + 4) & 1) != 0 || (*((_DWORD *)FsContext + 124) & 0x40) != 0 )
    {
      v17 = 0;
      v23 = 0;
    }
    else
    {
      if ( (!*((_QWORD *)FsContext + 11) || FsRtlOplockIsFastIoPossible((POPLOCK)FsContext + 11))
        && (*((_QWORD *)FsContext + 71) || NtfsCreateFileLock((__int64)FsContext, 0)) )
      {
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)FsContext + 71) + 88LL), 1u);
        v21 = 1;
        v9 = v22;
        v16 = v25[0];
        if ( v22 )
        {
          NtfsReleaseFcbEx(v25[0], v13, 0);
          v9 = 0;
          v22 = 0;
        }
        v17 = FsRtlPrivateLock(
                *((PFILE_LOCK *)FsContext + 71),
                FileObject,
                FileOffset,
                Length,
                ProcessId,
                Key,
                FailImmediately,
                ExclusiveLock,
                Iosb,
                0LL,
                0LL,
                0);
        v23 = v17;
        if ( v17 && *((_BYTE *)FsContext + 5) == 1 )
        {
          FsRtlAcquireHeaderMutex((__int64)FsContext + 112, (__int64)FsContext + 152);
          if ( (*(_DWORD *)(*((_QWORD *)FsContext + 23) + 4LL) & 0x4000005) == 1
            && *(_WORD *)FsContext == 1797
            && FsRtlOplockIsFastIoPossible((POPLOCK)FsContext + 11) )
          {
            if ( *((_DWORD *)FsContext + 109)
              || (v18 = *((_QWORD *)FsContext + 71)) != 0 && *(_BYTE *)(v18 + 16)
              || (v19 = *((_QWORD *)FsContext + 23),
                  (*(_DWORD *)(v19 + 4) & 0x2000000) != 0 || (*((_DWORD *)FsContext + 124) & 0x4000000) != 0)
              || *((_QWORD *)FsContext + 64)
              || *(_QWORD *)(v19 + 40) )
            {
              v14 = 2;
            }
          }
          else
          {
            v14 = 0;
          }
          *((_BYTE *)FsContext + 5) = v14;
          FsRtlReleaseHeaderMutex((__int64)FsContext + 112, (__int64)FsContext + 152);
        }
      }
      else
      {
        v17 = 0;
        v23 = 0;
      }
      v10 = v21;
    }
    if ( v10 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)FsContext + 71) + 88LL));
      v16 = v25[0];
      v17 = v23;
      v9 = v22;
    }
    if ( v24 || v9 )
    {
      NtfsReleaseFcbEx(v16, v13, 0);
    }
    NtfsCleanupIrpContext(v16, 0);
    KeLeaveCriticalRegion();
    return v17;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1500D7u);
    }
    Iosb->Status = STATUS_INVALID_PARAMETER;
    Iosb->Information = 0LL;
    return 1;
  }
}
