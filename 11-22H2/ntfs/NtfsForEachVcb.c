/*
 * XREFs of NtfsForEachVcb @ 0x1C00D61F4
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x1C0165390 (NtfsCheckpointAllVolumes.c)
 *     NtfsDetermineVirtualDisk @ 0x1C016DCD4 (NtfsDetermineVirtualDisk.c)
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 *     NtfsCheckUsnTimeOut @ 0x1C0186FB0 (NtfsCheckUsnTimeOut.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01BACC0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsSpotVerifyExpiry @ 0x1C0216C30 (NtfsSpotVerifyExpiry.c)
 *     NtfsEncryptionKeyCtl @ 0x1C022F0E4 (NtfsEncryptionKeyCtl.c)
 *     NtfsQueryGlobalCorruptionState @ 0x1C0238388 (NtfsQueryGlobalCorruptionState.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C024F6E0 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsFsdShutdown @ 0x1C026AF90 (NtfsFsdShutdown.c)
 * Callees:
 *     NtfsReleaseAllResources @ 0x1C0004A58 (NtfsReleaseAllResources.c)
 *     NtfsSetIrpContextVcb @ 0x1C0005828 (NtfsSetIrpContextVcb.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C001D444 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0025FBC (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0029370 (NtfsReleaseVcbCheckDelete.c)
 *     _guard_dispatch_icall_nop @ 0x1C0037AA0 (_guard_dispatch_icall_nop.c)
 *     NtfsFspCloseInternal @ 0x1C0131FC0 (NtfsFspCloseInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E38C (NtfsAcquireExclusiveVcb.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C0216098 (NtfsProcessAttachedCorruptions.c)
 */

void __fastcall NtfsForEachVcb(
        __int64 a1,
        unsigned __int8 (__fastcall *a2)(__int64, __int64 *, __int64),
        __int64 a3,
        void (__fastcall *a4)(__int64, __int64 *, __int64),
        __int64 a5,
        char a6)
{
  __int64 v7; // rsi
  __int64 v8; // r13
  int v9; // r12d
  char v10; // bl
  char v11; // bl
  __int64 *i; // r14
  _DWORD *v13; // r15
  __int64 v14; // r14
  __int64 v15; // rcx
  int v16; // r8d
  __int64 v17; // rcx
  char v18; // bl
  char v19; // bl
  char v20; // bl
  __int64 v21; // rax
  char v22; // [rsp+30h] [rbp-88h]
  char v23[7]; // [rsp+31h] [rbp-87h] BYREF
  __int64 *v24; // [rsp+38h] [rbp-80h]
  int v25; // [rsp+48h] [rbp-70h]
  int v26; // [rsp+4Ch] [rbp-6Ch]
  __int64 v27; // [rsp+50h] [rbp-68h] BYREF
  __int64 *v28; // [rsp+58h] [rbp-60h]
  int v29; // [rsp+60h] [rbp-58h]
  __int64 *v30; // [rsp+68h] [rbp-50h]
  __int64 v31; // [rsp+70h] [rbp-48h]

  v7 = 0LL;
  v24 = 0LL;
  v8 = *(_QWORD *)(a1 + 96);
  v31 = v8;
  v26 = 0;
  v9 = *(_DWORD *)(a1 + 12);
  v29 = v9;
  do
  {
    v10 = 0;
    v23[0] = 0;
    NtfsReleaseAllResources(a1);
    if ( (*(_DWORD *)(a1 + 368) & 1) != 0 || (*(_DWORD *)(a1 + 16) & 0x3000) != 0 )
    {
      NtfsProcessAttachedCorruptions(a1, v23);
      v10 = v23[0];
    }
  }
  while ( v10 );
  v26 = 0;
  v25 = 1574688;
  v28 = &v27;
  v27 = (__int64)&v27;
  *(_DWORD *)(a1 + 12) |= 0x10000u;
  NtfsPurgeFileRecordCache(a1);
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  v11 = (16 * (a6 & 7)) | 4;
  v22 = v11;
  for ( i = (__int64 *)qword_1C00A7E38; ; i = (__int64 *)*i )
  {
    v30 = i;
    if ( i == &qword_1C00A7E38 )
      break;
    v7 = (__int64)(i - 1);
    v24 = i - 1;
    if ( *((_WORD *)i - 4) != 1824 )
    {
      v13 = (_DWORD *)(v7 + 4);
      if ( (*(_DWORD *)(v7 + 4) & 0x2000) == 0 && (!a2 || a2(a1, i - 1, a3)) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 284));
        v14 = (__int64)v24;
        NtfsSetIrpContextVcb(a1, (__int64)v24);
        v15 = *(_QWORD *)(v14 + 8);
        if ( *(_QWORD *)(v15 + 8) != v14 + 8 )
          goto LABEL_37;
        v27 = *(_QWORD *)(v14 + 8);
        v28 = (__int64 *)(v14 + 8);
        *(_QWORD *)(v15 + 8) = &v27;
        *(_QWORD *)(v14 + 8) = &v27;
        ExReleaseResourceLite(&Resource);
        if ( (v22 & 0x40) != 0 )
        {
          LOBYTE(v16) = 1;
          NtfsFspCloseInternal(0, v14, v16, 0, 0);
        }
        if ( (v22 & 0x20) != 0 )
          NtfsAcquireCheckpointSynchronization(a1, v14, 18);
        if ( (v22 & 0x10) != 0 && *(_DWORD *)(v14 + 260) )
        {
          NtfsAcquireSharedVcb(a1, v14, 0LL);
          v18 = v22 & 0xF8 | 3;
        }
        else
        {
          NtfsAcquireExclusiveVcb(a1, v14, 0LL);
          v18 = v22 & 0xF8 | 2;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v7 + 284));
        v19 = v18 & 0xFD;
        if ( (*v13 & 0x2000) != 0 )
        {
          v20 = v19 | 8;
          v7 = (__int64)v24;
        }
        else
        {
          v20 = v19 & 0xF7;
          v7 = (__int64)v24;
          a4(a1, v24, a5);
        }
        if ( (v20 & 0x20) != 0 )
          NtfsReleaseCheckpointSynchronization(v17, v7, 19);
        if ( ((unsigned __int8)~v20 & ((*v13 & 0x2000) == 0)) != 0 )
          NtfsReleaseVcbCheckDelete((_DWORD *)a1, v7);
        else
          NtfsReleaseVcb(a1, v7);
        if ( (v20 & 8) == 0 )
          NtfsCleanupIrpContext(a1, 1);
        ExAcquireResourceExclusiveLite(&Resource, 1u);
        v11 = v20 | 4;
        v22 = v11;
        i = v28;
        v30 = v28;
        v21 = v27;
        if ( *(__int64 **)(v27 + 8) != &v27 || (__int64 *)*v28 != &v27 )
LABEL_37:
          __fastfail(3u);
        *v28 = v27;
        *(_QWORD *)(v21 + 8) = i;
      }
    }
  }
  if ( (v11 & 2) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 284));
    v11 = v22;
  }
  if ( (v9 & 0x10000) == 0 )
    *(_DWORD *)(a1 + 12) &= ~0x10000u;
  NtfsSetIrpContextVcb(a1, v8);
  if ( (v11 & 4) != 0 )
    ExReleaseResourceLite(&Resource);
}
