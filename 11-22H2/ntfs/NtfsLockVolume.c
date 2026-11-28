/*
 * XREFs of NtfsLockVolume @ 0x1C017AB94
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C001D444 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0025FBC (NtfsAcquireCheckpointSynchronization.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C004C178 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwdd_EtwWriteTransfer @ 0x1C004C254 (McTemplateU0ppwwdd_EtwWriteTransfer.c)
 *     McTemplateU0spj_EtwWriteTransfer @ 0x1C005580C (McTemplateU0spj_EtwWriteTransfer.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C0056150 (TxfQueueRmRestartWorkItem.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E38C (NtfsAcquireExclusiveVcb.c)
 *     NtfsLockVolumeInternal @ 0x1C017AF94 (NtfsLockVolumeInternal.c)
 *     TxfShutdownVolume @ 0x1C017BB08 (TxfShutdownVolume.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C024FAD0 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 */

__int64 __fastcall NtfsLockVolume(__int64 a1, _IRP *a2)
{
  _FILE_OBJECT *v4; // rbx
  __int64 v5; // r9
  _DWORD *v6; // r13
  __int64 v7; // rdi
  struct _FAST_MUTEX *v8; // r14
  int v9; // ecx
  __int64 v10; // rcx
  signed __int32 v11; // eax
  bool v12; // bl
  __int64 v13; // rcx
  __int64 v14; // r9
  char v15; // r14
  signed int v16; // ebx
  unsigned int v17; // r8d
  __int64 v18; // rdx
  unsigned int v19; // eax
  unsigned __int16 v20; // cx
  unsigned int v21; // ebx
  __int64 v23; // rdx
  __int64 v24; // rax
  unsigned __int16 v25; // cx
  char v26; // [rsp+51h] [rbp-97h]
  char v27; // [rsp+52h] [rbp-96h]
  unsigned int v28; // [rsp+54h] [rbp-94h]
  __int64 v29; // [rsp+58h] [rbp-90h] BYREF
  int v30; // [rsp+60h] [rbp-88h]
  __int128 v31; // [rsp+70h] [rbp-78h] BYREF
  __int64 v32; // [rsp+80h] [rbp-68h] BYREF
  PFILE_OBJECT FileObject; // [rsp+88h] [rbp-60h]
  _FILE_OBJECT *v34; // [rsp+90h] [rbp-58h]
  __int128 v35; // [rsp+A0h] [rbp-48h]
  char v36; // [rsp+F8h] [rbp+10h] BYREF
  unsigned int v37; // [rsp+100h] [rbp+18h]
  __int64 v38; // [rsp+108h] [rbp+20h] BYREF

  v29 = 0LL;
  v32 = 0LL;
  v38 = 0LL;
  v30 = 0;
  v36 = 0;
  v27 = 0;
  v26 = 0;
  *(_QWORD *)&v35 = *((_QWORD *)a2 + 23);
  v4 = *(_FILE_OBJECT **)(v35 + 48);
  FileObject = v4;
  v34 = v4;
  NtfsDecodeFileObject(a1, (__int64)v4, (__int64)&v29, &v31, (__int64)&v32, (__int64)&v38, 1);
  if ( v38 && _bittest16((const signed __int16 *)(v38 + 104), 9u) )
  {
    v6 = (_DWORD *)(*((_QWORD *)a2 + 23) - 48LL);
    if ( *v6 )
    {
      CcWaitForCurrentLazyWriterActivity();
      v7 = v29;
    }
    else
    {
      v7 = v29;
      KeWaitForSingleObject((PVOID)(v29 + 6712), Executive, 0, 0, 0LL);
      FsRtlNotifyVolumeEvent(v4, 3u);
    }
    if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1183019LL);
    NtfsAcquireExclusiveVcb(a1, v7, 1);
    v8 = (struct _FAST_MUTEX *)(v7 + 6336);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v7 + 6336));
    *(_BYTE *)(v7 + 5601) = 1;
    v9 = *(_DWORD *)(v7 + 6516);
    v30 = (v9 & 1) == 0;
    *(_DWORD *)(v7 + 6516) = v9 | 1;
    v37 = *(_DWORD *)(v7 + 6512);
    v10 = *(_QWORD *)(v7 + 6328);
    v12 = 0;
    if ( v10 )
    {
      v11 = _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 132), 4, 4);
      v7 = v29;
      if ( v11 == 2 )
        v12 = 1;
    }
    ExReleaseFastMutexUnsafe(v8);
    NtfsReleaseVcb(a1, v7);
    if ( v37 > 1 || v37 == 1 && !v12 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
      {
        v18 = *(_QWORD *)(v7 + 248);
        v19 = *(unsigned __int16 *)(v18 + 6);
        if ( v19 > 0x40 || (v19 & 1) != 0 )
        {
          v20 = 0;
          LODWORD(v38) = 0;
        }
        else
        {
          v20 = *(_WORD *)(v18 + 6);
          LODWORD(v38) = v20;
        }
        *(_QWORD *)&v31 = v20;
        *((_QWORD *)&v31 + 1) = v18 + 32;
        v35 = v31;
        McTemplateU0ppwwdd_EtwWriteTransfer((unsigned __int16)v38 >> 1, &fsctrl_c3398, KeGetCurrentThread());
      }
      v16 = -1073741790;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_28;
      v17 = 1183058;
    }
    else
    {
      TxfShutdownVolume(a1, v7, 0, v14, (__int64)&v36);
      v27 = 1;
      if ( !v36 )
      {
        NtfsAcquireCheckpointSynchronization(a1, v7, 82);
        v26 = 1;
        NtfsAcquireExclusiveVcb(a1, v7, 1);
        v15 = 1;
        v16 = NtfsLockVolumeInternal(a1, (__int64)v6);
        v28 = v16;
LABEL_29:
        if ( v26 )
          NtfsReleaseCheckpointSynchronization(v13, v7, 18);
        if ( v16 < 0 )
        {
          if ( !v15 )
            NtfsAcquireExclusiveVcb(a1, v7, 0);
          NtfsUpdateDeleteNotificationVolumeSetting(a1, v7, 0LL);
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v7 + 6336));
          *(_DWORD *)(v7 + 6516) &= ~v30;
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v7 + 6336));
          if ( (*(_DWORD *)(v7 + 4) & 0x8000823) == 1 && v27 )
          {
            if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x8000000) != 0 )
            {
              McTemplateU0spj_EtwWriteTransfer(
                (*(_QWORD *)(v7 + 6328) + 672LL) & -(__int64)(*(_QWORD *)(v7 + 6328) != 0LL),
                &fsctrl_c3511,
                "NtfsLockVolume");
            }
            v23 = *(_QWORD *)(v7 + 6328);
            if ( v23 )
              TxfQueueRmRestartWorkItem(v7, v23, 1);
          }
          NtfsReleaseVcb(a1, v7);
          v15 = 0;
          FsRtlNotifyVolumeEvent(FileObject, 4u);
        }
        if ( v15 )
          NtfsReleaseVcb(a1, v7);
        v21 = v28;
        if ( NtfsStatusDebugFlags
          && v28
          && v28 != 294
          && v28 - 298 > 1
          && v28 < 0xFFFFFFED
          && v28 != -1073741608
          && v28 != -1073741802
          && v28 != -1073741807
          && v28 + 2147483643 > 1
          && v28 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v28, 0x120DD6u);
        }
        LOBYTE(v14) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(a1, a2, v28, v14, (v28 & 0x80000000) == 0);
        return v21;
      }
      v16 = -1072103366;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_28:
        v28 = v16;
        v15 = 0;
        v7 = v29;
        goto LABEL_29;
      }
      v17 = 1183089;
    }
    NtfsStatusTraceAndDebugInternal(0LL, v16, v17);
    goto LABEL_28;
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
  {
    v24 = *(_QWORD *)(v29 + 248);
    v25 = *(_WORD *)(v24 + 6);
    if ( v25 > 0x40u || (v25 & 1) != 0 )
      v25 = 0;
    *((_QWORD *)&v31 + 1) = v24 + 32;
    McTemplateU0ppwwd_EtwWriteTransfer(v25 >> 1, &fsctrl_c3316, KeGetCurrentThread());
  }
  v21 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x120CFFu);
  LOBYTE(v5) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v5, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x120D00u);
  return v21;
}
