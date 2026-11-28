/*
 * XREFs of NtfsFastUnlockAll @ 0x1C0243B70
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireResourceShared @ 0x1C000E84C (NtfsAcquireResourceShared.c)
 *     NtfsSetIrpContextVcb @ 0x1C0010664 (NtfsSetIrpContextVcb.c)
 *     NtfsAcquireResourceExclusive @ 0x1C001188C (NtfsAcquireResourceExclusive.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsCreateFileLock @ 0x1C0156B54 (NtfsCreateFileLock.c)
 */

char __fastcall NtfsFastUnlockAll(_FILE_OBJECT *FileObject, struct _KPROCESS *a2, __int64 a3)
{
  __int64 v5; // rax
  char v6; // si
  __int64 v7; // rbx
  __int64 v9; // r14
  char v10; // di
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  struct _ERESOURCE *v14; // rcx
  _BYTE *v15; // [rsp+20h] [rbp-288h] BYREF
  PEPROCESS ProcessId; // [rsp+28h] [rbp-280h]
  __int64 v17; // [rsp+30h] [rbp-278h]
  _BYTE v18[544]; // [rsp+40h] [rbp-268h] BYREF

  ProcessId = a2;
  memset(v18, 0, 0x218uLL);
  v15 = v18;
  *(_QWORD *)(a3 + 8) = 0LL;
  v5 = *((_QWORD *)FileObject + 4);
  v6 = 2;
  if ( v5 && *(_BYTE *)(v5 + 88) == 2 )
    v7 = *((_QWORD *)FileObject + 3);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v17 = *(_QWORD *)(v7 + 176);
    v9 = v17;
    KeEnterCriticalRegion();
    memset(v18, 0, 0x218uLL);
    v10 = 1;
    NtfsInitializeIrpContextInternal(0LL, 1, 1, (unsigned __int64 *)&v15);
    NtfsSetIrpContextVcb((__int64)v15, *(_QWORD *)(v9 + 96));
    if ( *(_QWORD *)(v7 + 568) )
      NtfsAcquireResourceShared(v11, v9, 1u);
    else
      NtfsAcquireResourceExclusive(v11, v9, 1u);
    if ( FsRtlOplockIsFastIoPossible((POPLOCK)(v7 + 88)) && (*(_QWORD *)(v7 + 568) || NtfsCreateFileLock(v7, 0)) )
    {
      *(_DWORD *)a3 = FsRtlFastUnlockAll(*(PFILE_LOCK *)(v7 + 568), FileObject, ProcessId, 0LL);
      if ( (*(_DWORD *)(*(_QWORD *)(v7 + 184) + 4LL) & 0x4000005) == 1
        && *(_WORD *)v7 == 1797
        && FsRtlOplockIsFastIoPossible((POPLOCK)(v7 + 88)) )
      {
        if ( !*(_DWORD *)(v7 + 436) )
        {
          v12 = *(_QWORD *)(v7 + 568);
          if ( !v12 || !*(_BYTE *)(v12 + 16) )
          {
            v13 = *(_QWORD *)(v7 + 184);
            if ( (*(_DWORD *)(v13 + 4) & 0x2000000) == 0
              && (*(_DWORD *)(v7 + 496) & 0x4000000) == 0
              && !*(_QWORD *)(v7 + 512)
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
      *(_BYTE *)(v7 + 5) = v6;
    }
    else
    {
      v10 = 0;
    }
    if ( *(_WORD *)v9 == 1794 )
      v14 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 104) + 64LL);
    else
      v14 = *(struct _ERESOURCE **)(v9 + 8);
    ExReleaseResourceLite(v14);
    NtfsCleanupIrpContext((__int64)v15, 0);
    KeLeaveCriticalRegion();
    return v10;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x15024Fu);
    *(_DWORD *)a3 = -1073741811;
    return 1;
  }
}
