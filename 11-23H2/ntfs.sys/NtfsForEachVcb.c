/*
 * XREFs of NtfsForEachVcb
 * Callers:
 *     NtfsCheckpointAllVolumes
 *     NtfsCheckUsnTimeOut
 *     NtfsDetermineVirtualDisk
 *     NtfsEdpKeysStateWnfCallback
 *     NtfsEncryptionKeyCtl
 *     NtfsFsdShutdown
 *     NtfsMountVolume
 *     NtfsQueryGlobalCorruptionState
 *     NtfsSpotVerifyExpiry
 *     NtfsUpdateDynamicRegistrySettings
 * Callees:
 *     _guard_dispatch_icall_nop
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquireSharedVcb
 *     NtfsCleanupIrpContext
 *     NtfsFspCloseInternal
 *     NtfsProcessAttachedCorruptions
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseAllResources
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseVcb
 *     NtfsReleaseVcbCheckDelete
 *     NtfsSetIrpContextVcb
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
  __int64 v16; // rcx
  char v17; // bl
  char v18; // bl
  char v19; // bl
  __int64 v20; // rax
  char v21; // [rsp+30h] [rbp-88h]
  char v22[7]; // [rsp+31h] [rbp-87h] BYREF
  __int64 *v23; // [rsp+38h] [rbp-80h]
  int v24; // [rsp+48h] [rbp-70h]
  int v25; // [rsp+4Ch] [rbp-6Ch]
  __int64 v26; // [rsp+50h] [rbp-68h] BYREF
  __int64 *v27; // [rsp+58h] [rbp-60h]
  int v28; // [rsp+60h] [rbp-58h]
  __int64 *v29; // [rsp+68h] [rbp-50h]
  __int64 v30; // [rsp+70h] [rbp-48h]

  v7 = 0LL;
  v23 = 0LL;
  v8 = *(_QWORD *)(a1 + 96);
  v30 = v8;
  v25 = 0;
  v9 = *(_DWORD *)(a1 + 12);
  v28 = v9;
  do
  {
    v10 = 0;
    v22[0] = 0;
    NtfsReleaseAllResources(a1);
    if ( (*(_DWORD *)(a1 + 368) & 1) != 0 || (*(_DWORD *)(a1 + 16) & 0x3000) != 0 )
    {
      NtfsProcessAttachedCorruptions(a1, v22);
      v10 = v22[0];
    }
  }
  while ( v10 );
  v25 = 0;
  v24 = 1574688;
  v27 = &v26;
  v26 = (__int64)&v26;
  *(_DWORD *)(a1 + 12) |= 0x10000u;
  NtfsPurgeFileRecordCache(a1);
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  v11 = (16 * (a6 & 7)) | 4;
  v21 = v11;
  for ( i = (__int64 *)qword_1C00A7E38; ; i = (__int64 *)*i )
  {
    v29 = i;
    if ( i == &qword_1C00A7E38 )
    {
      break;
    }
    v7 = (__int64)(i - 1);
    v23 = i - 1;
    if ( *((_WORD *)i - 4) != 1824 )
    {
      v13 = (_DWORD *)(v7 + 4);
      if ( (*(_DWORD *)(v7 + 4) & 0x2000) == 0 && (!a2 || a2(a1, i - 1, a3)) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 284));
        v14 = (__int64)v23;
        NtfsSetIrpContextVcb(a1, (__int64)v23);
        v15 = *(_QWORD *)(v14 + 8);
        if ( *(_QWORD *)(v15 + 8) != v14 + 8 )
        {
          goto LABEL_37;
        }
        v26 = *(_QWORD *)(v14 + 8);
        v27 = (__int64 *)(v14 + 8);
        *(_QWORD *)(v15 + 8) = &v26;
        *(_QWORD *)(v14 + 8) = &v26;
        ExReleaseResourceLite(&Resource);
        if ( (v21 & 0x40) != 0 )
        {
          NtfsFspCloseInternal(0LL, v14, 1, 0, 0);
        }
        if ( (v21 & 0x20) != 0 )
        {
          NtfsAcquireCheckpointSynchronization((_LIST_ENTRY *)a1, v14, 18);
        }
        if ( (v21 & 0x10) != 0 && *(_DWORD *)(v14 + 260) )
        {
          NtfsAcquireSharedVcb(a1, v14, 0);
          v17 = v21 & 0xF8 | 3;
        }
        else
        {
          NtfsAcquireExclusiveVcb(a1, v14, 0);
          v17 = v21 & 0xF8 | 2;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v7 + 284));
        v18 = v17 & 0xFD;
        if ( (*v13 & 0x2000) != 0 )
        {
          v19 = v18 | 8;
          v7 = (__int64)v23;
        }
        else
        {
          v19 = v18 & 0xF7;
          v7 = (__int64)v23;
          a4(a1, v23, a5);
        }
        if ( (v19 & 0x20) != 0 )
        {
          NtfsReleaseCheckpointSynchronization(v16, v7, 19);
        }
        if ( ((unsigned __int8)~v19 & ((*v13 & 0x2000) == 0)) != 0 )
        {
          NtfsReleaseVcbCheckDelete((PVOID)a1);
        }
        else
        {
          NtfsReleaseVcb(a1, v7);
        }
        if ( (v19 & 8) == 0 )
        {
          NtfsCleanupIrpContext(a1, 1);
        }
        ExAcquireResourceExclusiveLite(&Resource, 1u);
        v11 = v19 | 4;
        v21 = v11;
        i = v27;
        v29 = v27;
        v20 = v26;
        if ( *(__int64 **)(v26 + 8) != &v26 || (__int64 *)*v27 != &v26 )
        {
LABEL_37:
          __fastfail(3u);
        }
        *v27 = v26;
        *(_QWORD *)(v20 + 8) = i;
      }
    }
  }
  if ( (v11 & 2) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 284));
    v11 = v21;
  }
  if ( (v9 & 0x10000) == 0 )
  {
    *(_DWORD *)(a1 + 12) &= ~0x10000u;
  }
  NtfsSetIrpContextVcb(a1, v8);
  if ( (v11 & 4) != 0 )
  {
    ExReleaseResourceLite(&Resource);
  }
}
