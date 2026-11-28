/*
 * XREFs of NtfsFastLock @ 0x1C00E9BC0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsCreateFileLock @ 0x1C0156B54 (NtfsCreateFileLock.c)
 */

char __fastcall NtfsFastLock(
        _FILE_OBJECT *a1,
        LARGE_INTEGER *a2,
        LARGE_INTEGER *a3,
        struct _KPROCESS *a4,
        ULONG Key,
        BOOLEAN FailImmediately,
        BOOLEAN ExclusiveLock,
        PIO_STATUS_BLOCK Iosb)
{
  char v9; // r15
  char v10; // r12
  __int64 v11; // rax
  __int64 v12; // rbx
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
  unsigned __int64 v25[2]; // [rsp+68h] [rbp-2A0h] BYREF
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
  memset(v31, 0, 0x218uLL);
  v25[0] = (unsigned __int64)v31;
  v24 = 0;
  v9 = 0;
  v22 = 0;
  v10 = 0;
  v21 = 0;
  v11 = *((_QWORD *)a1 + 4);
  if ( v11 && *(_BYTE *)(v11 + 88) == 2 )
    v12 = *((_QWORD *)a1 + 3);
  else
    v12 = 0LL;
  v25[1] = v12;
  if ( v12 )
  {
    v30 = *(_QWORD *)(v12 + 176);
    v13 = v30;
    KeEnterCriticalRegion();
    memset(v31, 0, 0x218uLL);
    v14 = 1;
    NtfsInitializeIrpContextInternal(0LL, 1, 1, v25);
    v15 = *(_QWORD *)(v13 + 96);
    v16 = v25[0];
    *(_QWORD *)(v25[0] + 96) = v15;
    if ( v15 && (*(_DWORD *)(v15 + 24) & 0x20000) != 0 )
      *(_DWORD *)(v16 + 16) |= 0x100000u;
    else
      *(_DWORD *)(v16 + 16) &= ~0x100000u;
    if ( *(_QWORD *)(v12 + 568) )
    {
      NtfsAcquireSharedFcb(v16, v13, v12, 1);
      v9 = 1;
      v22 = 1;
    }
    else
    {
      NtfsAcquireExclusiveFcb(v16, v13, v12, 1);
      v24 = 1;
    }
    if ( (*(_DWORD *)(v13 + 4) & 1) != 0 || (*(_DWORD *)(v12 + 496) & 0x40) != 0 )
    {
      v17 = 0;
      v23 = 0;
    }
    else
    {
      if ( (!*(_QWORD *)(v12 + 88) || FsRtlOplockIsFastIoPossible((POPLOCK)(v12 + 88)))
        && (*(_QWORD *)(v12 + 568) || (unsigned __int8)NtfsCreateFileLock(v12, 0LL)) )
      {
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v12 + 568) + 88LL), 1u);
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
                *(PFILE_LOCK *)(v12 + 568),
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
        if ( v17 && *(_BYTE *)(v12 + 5) == 1 )
        {
          FsRtlAcquireHeaderMutex(v12 + 112, v12 + 152);
          if ( (*(_DWORD *)(*(_QWORD *)(v12 + 184) + 4LL) & 0x4000005) == 1
            && *(_WORD *)v12 == 1797
            && FsRtlOplockIsFastIoPossible((POPLOCK)(v12 + 88)) )
          {
            if ( *(_DWORD *)(v12 + 436)
              || (v18 = *(_QWORD *)(v12 + 568)) != 0 && *(_BYTE *)(v18 + 16)
              || (v19 = *(_QWORD *)(v12 + 184),
                  (*(_DWORD *)(v19 + 4) & 0x2000000) != 0 || (*(_DWORD *)(v12 + 496) & 0x4000000) != 0)
              || *(_QWORD *)(v12 + 512)
              || *(_QWORD *)(v19 + 40) )
            {
              v14 = 2;
            }
          }
          else
          {
            v14 = 0;
          }
          *(_BYTE *)(v12 + 5) = v14;
          FsRtlReleaseHeaderMutex(v12 + 112, v12 + 152);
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
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v12 + 568) + 88LL));
      v16 = v25[0];
      v17 = v23;
      v9 = v22;
    }
    if ( v24 || v9 )
      NtfsReleaseFcbEx(v16, v13, 0);
    NtfsCleanupIrpContext(v16, 0);
    KeLeaveCriticalRegion();
    return v17;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1500D7u);
    Iosb->Status = -1073741811;
    Iosb->Information = 0LL;
    return 1;
  }
}
