/*
 * XREFs of NtfsLockVolume
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     McTemplateU0ppwwdd_EtwWriteTransfer
 *     McTemplateU0spj_EtwWriteTransfer
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsAcquireExclusiveVcb
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsLockVolumeInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateDeleteNotificationVolumeSetting
 *     TxfQueueRmRestartWorkItem
 *     TxfShutdownVolume
 */

__int64 __fastcall NtfsLockVolume(_LIST_ENTRY *Context1, _IRP *a2)
{
  _FILE_OBJECT *v4; // rbx
  LARGE_INTEGER *p_ByteOffset; // r13
  __int64 v6; // rdi
  _FAST_MUTEX *v7; // r14
  int v8; // ecx
  __int64 v9; // rcx
  signed __int32 v10; // eax
  bool v11; // bl
  __int64 v12; // rcx
  __int64 v13; // r9
  char v14; // r14
  __int64 v15; // r9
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
  *(_QWORD *)&v35 = a2->Tail.Overlay.CurrentStackLocation;
  v4 = *(_FILE_OBJECT **)(v35 + 48);
  FileObject = v4;
  v34 = v4;
  NtfsDecodeFileObject((__int64)Context1, (__int64)v4, (__int64)&v29, &v31, (__int64)&v32, (__int64)&v38, 1);
  if ( v38 && _bittest16((const signed __int16 *)(v38 + 104), 9u) )
  {
    p_ByteOffset = &a2->Tail.Overlay.CurrentStackLocation[-1].Parameters.Read.ByteOffset;
    if ( p_ByteOffset->LowPart )
    {
      CcWaitForCurrentLazyWriterActivity();
      v6 = v29;
    }
    else
    {
      v6 = v29;
      KeWaitForSingleObject((PVOID)(v29 + 6712), Executive, 0, 0, 0LL);
      FsRtlNotifyVolumeEvent(v4, 3u);
    }
    if ( (HIDWORD(Context1->Blink) & 1) == 0 )
    {
      NtfsRaiseStatusInternal((__int64)Context1, 0xC00000D8, 0LL, 0LL, 1183019LL);
    }
    NtfsAcquireExclusiveVcb((__int64)Context1, v6, 1);
    v7 = (_FAST_MUTEX *)(v6 + 6336);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v6 + 6336));
    *(_BYTE *)(v6 + 5601) = 1;
    v8 = *(_DWORD *)(v6 + 6516);
    v30 = (v8 & 1) == 0;
    *(_DWORD *)(v6 + 6516) = v8 | 1;
    v37 = *(_DWORD *)(v6 + 6512);
    v9 = *(_QWORD *)(v6 + 6328);
    v11 = 0;
    if ( v9 )
    {
      v10 = _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 132), 4, 4);
      v6 = v29;
      if ( v10 == 2 )
      {
        v11 = 1;
      }
    }
    ExReleaseFastMutexUnsafe(v7);
    NtfsReleaseVcb((__int64)Context1, v6);
    if ( v37 > 1 || v37 == 1 && !v11 )
    {
      if ( ((__int64)Context1[1].Flink & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
      {
        v18 = *(_QWORD *)(v6 + 248);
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
      {
        goto LABEL_28;
      }
      v17 = 1183058;
    }
    else
    {
      TxfShutdownVolume((__int64)Context1, v6, 0, v13, &v36);
      v27 = 1;
      if ( !v36 )
      {
        NtfsAcquireCheckpointSynchronization(Context1, v6, 82);
        v26 = 1;
        NtfsAcquireExclusiveVcb((__int64)Context1, v6, 1);
        v14 = 1;
        LOBYTE(v15) = 1;
        v16 = NtfsLockVolumeInternal((char *)Context1, v6, *(_QWORD *)(v35 + 48), v15, p_ByteOffset);
        v28 = v16;
LABEL_29:
        if ( v26 )
        {
          NtfsReleaseCheckpointSynchronization(v12, v6, 18);
        }
        if ( v16 < 0 )
        {
          if ( !v14 )
          {
            NtfsAcquireExclusiveVcb((__int64)Context1, v6, 0);
          }
          NtfsUpdateDeleteNotificationVolumeSetting((__int64)Context1, v6, 0LL);
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v6 + 6336));
          *(_DWORD *)(v6 + 6516) &= ~v30;
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v6 + 6336));
          if ( (*(_DWORD *)(v6 + 4) & 0x8000823) == 1 && v27 )
          {
            if ( ((__int64)Context1[1].Flink & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
            {
              McTemplateU0spj_EtwWriteTransfer(
                (*(_QWORD *)(v6 + 6328) + 672LL) & -(__int64)(*(_QWORD *)(v6 + 6328) != 0LL),
                &fsctrl_c3511,
                "NtfsLockVolume");
            }
            v23 = *(_QWORD *)(v6 + 6328);
            if ( v23 )
            {
              TxfQueueRmRestartWorkItem(v6, v23, 1);
            }
          }
          NtfsReleaseVcb((__int64)Context1, v6);
          v14 = 0;
          FsRtlNotifyVolumeEvent(FileObject, 4u);
        }
        if ( v14 )
        {
          NtfsReleaseVcb((__int64)Context1, v6);
        }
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
          NtfsStatusTraceAndDebugInternal(Context1, v28, 0x120DD6u);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context1, a2, v28, a2 != 0LL, (v28 & 0x80000000) == 0);
        return v21;
      }
      v16 = -1072103366;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_28:
        v28 = v16;
        v14 = 0;
        v6 = v29;
        goto LABEL_29;
      }
      v17 = 1183089;
    }
    NtfsStatusTraceAndDebugInternal(0LL, v16, v17);
    goto LABEL_28;
  }
  if ( (!Context1 || ((__int64)Context1[1].Flink & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
  {
    v24 = *(_QWORD *)(v29 + 248);
    v25 = *(_WORD *)(v24 + 6);
    if ( v25 > 0x40u || (v25 & 1) != 0 )
    {
      v25 = 0;
    }
    *((_QWORD *)&v31 + 1) = v24 + 32;
    McTemplateU0ppwwd_EtwWriteTransfer(v25 >> 1, &fsctrl_c3316, KeGetCurrentThread());
  }
  v21 = -1073741790;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(Context1, 0xC0000022, 0x120CFFu);
  }
  NtfsExtendedCompleteRequestInternal((__int64)Context1, a2, -1073741790, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x120D00u);
  }
  return v21;
}
