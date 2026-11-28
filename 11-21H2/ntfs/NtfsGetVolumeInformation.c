/*
 * XREFs of NtfsGetVolumeInformation @ 0x1C01AA0EC
 * Callers:
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C01B7C98 (NtfsQueryPersistentVolumeState.c)
 *     NtfsUpdateShortNameCreationVolumeSetting @ 0x1C0246780 (NtfsUpdateShortNameCreationVolumeSetting.c)
 * Callees:
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtfsGetVolumeInformation(__int64 a1, struct _ERESOURCE *a2, __int64 a3, _WORD *a4)
{
  char v8; // di
  __int64 v9; // rcx
  __int64 v10; // r9
  unsigned __int16 v11; // cx
  unsigned __int16 v12; // ax
  __int64 v13; // rcx
  size_t v14; // [rsp+40h] [rbp-98h]
  _QWORD v15[12]; // [rsp+60h] [rbp-78h] BYREF

  memset(v15, 0, 0x58uLL);
  v8 = 0;
  *a4 = 0;
  if ( a3 )
  {
    LODWORD(v14) = 0;
    if ( NtfsLookupInFileRecord(
           a1,
           *(_QWORD *)(a2[1].CreatorBackTraceIndex + 176),
           (_DWORD *)(*(_QWORD *)(a2[1].CreatorBackTraceIndex + 176) + 8LL),
           96,
           0LL,
           0LL,
           0,
           0LL,
           v14,
           (__int64)v15) )
    {
      v10 = v15[0];
      v11 = *(_WORD *)(v15[0] + 16LL);
      *(_WORD *)(a3 + 6) = v11;
      v12 = 64;
      if ( v11 > 0x40u )
        *(_WORD *)(a3 + 6) = 64;
      else
        v12 = v11;
      memmove((void *)(a3 + 32), (const void *)(v10 + *(unsigned __int16 *)(v10 + 20)), v12);
    }
    else
    {
      *(_WORD *)(a3 + 6) = 0;
    }
    NtfsCleanupAttributeContext(v9, v15);
  }
  if ( !ExIsResourceAcquiredSharedLite(a2 + 66) )
  {
    v8 = 1;
    ExAcquireResourceSharedLite(a2 + 66, 1u);
  }
  memset(v15, 0, 0x58uLL);
  LODWORD(v14) = 0;
  if ( NtfsLookupInFileRecord(
         a1,
         *(_QWORD *)(a2[1].CreatorBackTraceIndex + 176),
         (_DWORD *)(*(_QWORD *)(a2[1].CreatorBackTraceIndex + 176) + 8LL),
         112,
         0LL,
         0LL,
         0,
         0LL,
         v14,
         (__int64)v15) )
  {
    v13 = *(unsigned __int16 *)(v15[0] + 20LL);
    *a4 = *(_WORD *)(v13 + v15[0] + 10);
  }
  NtfsCleanupAttributeContext(v13, v15);
  if ( v8 )
    ExReleaseResourceLite(a2 + 66);
}
