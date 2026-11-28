/*
 * XREFs of NtfsFastUnlockAllByKey @ 0x1C0243E20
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

char __fastcall NtfsFastUnlockAllByKey(_FILE_OBJECT *FileObject, struct _KPROCESS *a2, ULONG a3, __int64 a4)
{
  __int64 v6; // rax
  char v7; // si
  __int64 v8; // rbx
  __int64 v10; // r14
  char v11; // di
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  struct _ERESOURCE *v15; // rcx
  _BYTE *v16; // [rsp+30h] [rbp-288h] BYREF
  ULONG Key; // [rsp+38h] [rbp-280h]
  PEPROCESS ProcessId; // [rsp+40h] [rbp-278h]
  __int64 v19; // [rsp+48h] [rbp-270h]
  _BYTE v20[544]; // [rsp+50h] [rbp-268h] BYREF

  Key = a3;
  ProcessId = a2;
  memset(v20, 0, 0x218uLL);
  v16 = v20;
  *(_QWORD *)(a4 + 8) = 0LL;
  v6 = *((_QWORD *)FileObject + 4);
  v7 = 2;
  if ( v6 && *(_BYTE *)(v6 + 88) == 2 )
    v8 = *((_QWORD *)FileObject + 3);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v19 = *(_QWORD *)(v8 + 176);
    v10 = v19;
    KeEnterCriticalRegion();
    memset(v20, 0, 0x218uLL);
    v11 = 1;
    NtfsInitializeIrpContextInternal(0LL, 1, 1, (unsigned __int64 *)&v16);
    NtfsSetIrpContextVcb((__int64)v16, *(_QWORD *)(v10 + 96));
    if ( *(_QWORD *)(v8 + 568) )
      NtfsAcquireResourceShared(v12, v10, 1u);
    else
      NtfsAcquireResourceExclusive(v12, v10, 1u);
    if ( FsRtlOplockIsFastIoPossible((POPLOCK)(v8 + 88)) && (*(_QWORD *)(v8 + 568) || NtfsCreateFileLock(v8, 0)) )
    {
      *(_DWORD *)a4 = FsRtlFastUnlockAllByKey(*(PFILE_LOCK *)(v8 + 568), FileObject, ProcessId, Key, 0LL);
      if ( (*(_DWORD *)(*(_QWORD *)(v8 + 184) + 4LL) & 0x4000005) == 1
        && *(_WORD *)v8 == 1797
        && FsRtlOplockIsFastIoPossible((POPLOCK)(v8 + 88)) )
      {
        if ( !*(_DWORD *)(v8 + 436) )
        {
          v13 = *(_QWORD *)(v8 + 568);
          if ( !v13 || !*(_BYTE *)(v13 + 16) )
          {
            v14 = *(_QWORD *)(v8 + 184);
            if ( (*(_DWORD *)(v14 + 4) & 0x2000000) == 0
              && (*(_DWORD *)(v8 + 496) & 0x4000000) == 0
              && !*(_QWORD *)(v8 + 512)
              && !*(_QWORD *)(v14 + 40) )
            {
              v7 = 1;
            }
          }
        }
      }
      else
      {
        v7 = 0;
      }
      *(_BYTE *)(v8 + 5) = v7;
    }
    else
    {
      v11 = 0;
    }
    if ( *(_WORD *)v10 == 1794 )
      v15 = (struct _ERESOURCE *)(*(_QWORD *)(v10 + 104) + 64LL);
    else
      v15 = *(struct _ERESOURCE **)(v10 + 8);
    ExReleaseResourceLite(v15);
    NtfsCleanupIrpContext((__int64)v16, 0);
    KeLeaveCriticalRegion();
    return v11;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1502E2u);
    *(_DWORD *)a4 = -1073741811;
    return 1;
  }
}
