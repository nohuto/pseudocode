/*
 * XREFs of NtfsLockVolume @ 0x1C016F5E4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C00118C8 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0035428 (NtfsAcquireCheckpointSynchronization.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C00494C4 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwdd_EtwWriteTransfer @ 0x1C00495A0 (McTemplateU0ppwwdd_EtwWriteTransfer.c)
 *     McTemplateU0spj_EtwWriteTransfer @ 0x1C0052D9C (McTemplateU0spj_EtwWriteTransfer.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C0053670 (TxfQueueRmRestartWorkItem.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 *     TxfShutdownVolume @ 0x1C016F2E4 (TxfShutdownVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C01705A0 (NtfsLockVolumeInternal.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C02466C0 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 */

__int64 __fastcall NtfsLockVolume(__int64 a1, __int64 a2)
{
  int v4; // ebx
  _FILE_OBJECT *v5; // rsi
  __int64 v6; // r9
  _DWORD *v7; // r12
  __int64 v8; // rdi
  struct _FAST_MUTEX *v9; // r15
  int v10; // ecx
  __int64 v11; // rcx
  signed __int32 v12; // eax
  char v13; // si
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r9
  char v17; // r15
  signed int v18; // esi
  unsigned int v19; // r8d
  __int64 v20; // r10
  unsigned int v21; // eax
  bool v22; // sf
  __int64 v24; // rcx
  __int64 *v25; // rsi
  char v26; // [rsp+A9h] [rbp-B7h]
  char v27; // [rsp+AAh] [rbp-B6h]
  int v28; // [rsp+ACh] [rbp-B4h]
  __int64 v29; // [rsp+B0h] [rbp-B0h] BYREF
  int v30; // [rsp+B8h] [rbp-A8h]
  __int64 v31; // [rsp+C0h] [rbp-A0h] BYREF
  __int64 *v32; // [rsp+C8h] [rbp-98h]
  __int128 v33; // [rsp+D8h] [rbp-88h] BYREF
  __int64 v34; // [rsp+E8h] [rbp-78h] BYREF
  PFAST_MUTEX FastMutex; // [rsp+F0h] [rbp-70h]
  _DWORD *v36; // [rsp+F8h] [rbp-68h]
  PFILE_OBJECT FileObject; // [rsp+100h] [rbp-60h]
  _FILE_OBJECT *v38; // [rsp+108h] [rbp-58h]
  __int128 v39; // [rsp+118h] [rbp-48h]
  char v41; // [rsp+178h] [rbp+18h] BYREF
  unsigned int v42; // [rsp+180h] [rbp+20h]

  v4 = 0;
  v29 = 0LL;
  v34 = 0LL;
  v31 = 0LL;
  v30 = 0;
  v41 = 0;
  v27 = 0;
  v26 = 0;
  *(_QWORD *)&v39 = *(_QWORD *)(a2 + 184);
  v5 = *(_FILE_OBJECT **)(v39 + 48);
  FileObject = v5;
  v38 = v5;
  NtfsDecodeFileObject(a1, (__int64)v5, (__int64)&v29, &v33, (__int64)&v34, (__int64)&v31, 1);
  if ( v31 && _bittest16((const signed __int16 *)(v31 + 104), 9u) )
  {
    v7 = (_DWORD *)(*(_QWORD *)(a2 + 184) - 48LL);
    if ( *v7 )
    {
      CcWaitForCurrentLazyWriterActivity();
      v8 = v29;
    }
    else
    {
      v8 = v29;
      KeWaitForSingleObject((PVOID)(v29 + 6696), Executive, 0, 0, 0LL);
      FsRtlNotifyVolumeEvent(v5, 3u);
    }
    if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1183018LL);
    NtfsAcquireExclusiveVcb(a1, v8, 1);
    v9 = (struct _FAST_MUTEX *)(v8 + 6320);
    FastMutex = (PFAST_MUTEX)(v8 + 6320);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v8 + 6320));
    *(_BYTE *)(v8 + 5585) = 1;
    v36 = (_DWORD *)(v8 + 6500);
    v10 = *(_DWORD *)(v8 + 6500);
    v30 = (v10 & 1) == 0;
    *(_DWORD *)(v8 + 6500) = v10 | 1;
    v42 = *(_DWORD *)(v8 + 6496);
    v32 = (__int64 *)(v8 + 6312);
    v11 = *(_QWORD *)(v8 + 6312);
    if ( !v11
      || (v12 = _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 132), 4, 4), v8 = v29, v13 = 1, v12 != 2) )
    {
      v13 = 0;
    }
    ExReleaseFastMutexUnsafe(v9);
    NtfsReleaseVcb(v14, v8);
    if ( v42 > 1 || v42 == 1 && !v13 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        v20 = *(_QWORD *)(v8 + 248);
        v21 = *(unsigned __int16 *)(v20 + 6);
        if ( v21 > 0x40 || (v21 & 1) != 0 )
        {
          LOWORD(v21) = 0;
          LODWORD(v31) = 0;
        }
        else
        {
          LODWORD(v31) = *(unsigned __int16 *)(v20 + 6);
        }
        *(_QWORD *)&v33 = (unsigned __int16)v21;
        *((_QWORD *)&v33 + 1) = v20 + 32;
        v39 = v33;
        McTemplateU0ppwwdd_EtwWriteTransfer((unsigned __int16)v31 >> 1, &fsctrl_c3397, KeGetCurrentThread());
      }
      v18 = -1073741790;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_27;
      v19 = 1183057;
    }
    else
    {
      TxfShutdownVolume(a1, v8, 0, v16, (__int64)&v41);
      v27 = 1;
      if ( !v41 )
      {
        NtfsAcquireCheckpointSynchronization(a1, v8, 82);
        v26 = 1;
        NtfsAcquireExclusiveVcb(a1, v8, 1);
        v17 = 1;
        v18 = NtfsLockVolumeInternal(a1, (__int64)v7);
        v28 = v18;
        goto LABEL_28;
      }
      v18 = -1072103366;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_27:
        v28 = v18;
        v17 = 0;
        v8 = v29;
LABEL_28:
        if ( v26 )
          NtfsReleaseCheckpointSynchronization(v15, v8, 18);
        if ( v18 < 0 )
        {
          if ( !v17 )
            NtfsAcquireExclusiveVcb(a1, v8, 0);
          NtfsUpdateDeleteNotificationVolumeSetting(a1, v8, 0LL);
          ExAcquireFastMutexUnsafe(FastMutex);
          *v36 &= ~v30;
          ExReleaseFastMutexUnsafe(FastMutex);
          if ( (*(_DWORD *)(v8 + 4) & 0x8000823) == 1 && v27 )
          {
            v25 = v32;
            if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
            {
              McTemplateU0spj_EtwWriteTransfer((*v32 + 672) & -(__int64)(*v32 != 0), &fsctrl_c3510, "NtfsLockVolume");
            }
            if ( *v25 )
              TxfQueueRmRestartWorkItem(v8, *v25, 1);
          }
          NtfsReleaseVcb(v24, v8);
          v17 = 0;
          FsRtlNotifyVolumeEvent(FileObject, 4u);
        }
        if ( v17 )
          NtfsReleaseVcb(v15, v8);
        if ( NtfsStatusDebugFlags )
        {
          v22 = v28 < 0;
          if ( !v28 )
          {
LABEL_35:
            LOBYTE(v4) = !v22;
            LOBYTE(v16) = 1;
            NtfsExtendedCompleteRequestInternal(a1, a2, v28, v16, v4);
            return (unsigned int)v28;
          }
          if ( v28 != 294
            && (unsigned int)(v28 - 298) > 1
            && (unsigned int)v28 < 0xFFFFFFED
            && v28 != -1073741608
            && v28 != -1073741802
            && v28 != -1073741807
            && (unsigned int)(v28 + 2147483643) > 1
            && v28 != 259 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v28, 0x120DD5u);
          }
        }
        v22 = v28 < 0;
        goto LABEL_35;
      }
      v19 = 1183088;
    }
    NtfsStatusTraceAndDebugInternal(0LL, v18, v19);
    goto LABEL_27;
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
  {
    McTemplateU0ppwwd_EtwWriteTransfer(*(unsigned __int16 *)(v29 + 7936) >> 1, &fsctrl_c3315, KeGetCurrentThread());
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x120CFEu);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v6, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x120CFFu);
  return 3221225506LL;
}
