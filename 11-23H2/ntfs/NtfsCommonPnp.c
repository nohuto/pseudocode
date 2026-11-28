/*
 * XREFs of NtfsCommonPnp @ 0x1C0179398
 * Callers:
 *     NtfsFsdPnp @ 0x1C0179150 (NtfsFsdPnp.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C0002680 (NtfsCallStorageDriver.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C001D444 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0025FBC (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0029380 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsUnlockVolumeInternal @ 0x1C002B860 (NtfsUnlockVolumeInternal.c)
 *     McTemplateU0spj_EtwWriteTransfer @ 0x1C005584C (McTemplateU0spj_EtwWriteTransfer.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C0056190 (TxfQueueRmRestartWorkItem.c)
 *     TxfSurpriseShutdownVolume @ 0x1C0063A64 (TxfSurpriseShutdownVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E35C (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C0177120 (NtfsFlushVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C017AF64 (NtfsLockVolumeInternal.c)
 *     TxfShutdownVolume @ 0x1C017BAD8 (TxfShutdownVolume.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C0250AD4 (NtfsPerformSurpriseRemoval.c)
 */

__int64 __fastcall NtfsCommonPnp(__int64 a1, _IRP **a2, __int64 a3, __int64 a4)
{
  _BYTE *v4; // r13
  int v7; // edi
  int v8; // r14d
  char v9; // bl
  __int64 v10; // rsi
  unsigned __int16 *v11; // rsi
  int v12; // eax
  __int64 v13; // rcx
  int v14; // ebx
  __int64 v15; // rcx
  __int64 v16; // rcx
  char v17; // al
  __int64 v18; // rcx
  _DWORD *v19; // rcx
  unsigned int v20; // r8d
  int v21; // ecx
  bool v22; // bl
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rcx
  int v26; // r9d
  __int64 v27; // rcx
  int v28; // eax
  __int64 v29; // rcx
  unsigned int v30; // r8d
  __int64 v31; // r8
  unsigned int v32; // ebx
  bool v33; // sf
  char v35; // [rsp+88h] [rbp-88h]
  char v36; // [rsp+89h] [rbp-87h]
  int v37; // [rsp+8Ch] [rbp-84h]
  char v38; // [rsp+90h] [rbp-80h]
  unsigned __int32 v39; // [rsp+98h] [rbp-78h] BYREF
  bool v40; // [rsp+9Ch] [rbp-74h]
  int v41; // [rsp+A0h] [rbp-70h]
  unsigned int v42; // [rsp+A4h] [rbp-6Ch]
  unsigned __int16 *v43; // [rsp+A8h] [rbp-68h]
  _QWORD v44[12]; // [rsp+B0h] [rbp-60h] BYREF
  char v45; // [rsp+120h] [rbp+10h]
  char v47; // [rsp+130h] [rbp+20h] BYREF

  v4 = (_BYTE *)a3;
  v7 = 0;
  v8 = 0;
  v37 = 0;
  v39 = 0;
  memset(v44, 0, 32);
  v35 = 0;
  v36 = 0;
  v41 = 0;
  v9 = 1;
  v45 = 1;
  v38 = 0;
  v47 = 0;
  if ( *a2 )
  {
    v10 = *(_QWORD *)(*((_QWORD *)*a2 + 23) + 40LL);
    if ( *(_WORD *)(v10 + 2) != 12288
      || ((v11 = (unsigned __int16 *)(v10 + 384)) == 0LL ? (v12 = 0) : (v12 = *v11), v12 != 1793) )
    {
      v32 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x36014Fu);
      LOBYTE(a4) = *a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, *a2, -1073741811, a4, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x360150u);
      return v32;
    }
    v43 = v11;
    KeInitializeEvent((PRKEVENT)&v44[1], NotificationEvent, 0);
  }
  else
  {
    v11 = *(unsigned __int16 **)(a1 + 96);
    v43 = v11;
  }
  if ( *(_BYTE *)(a1 + 29) == 1 || *(_BYTE *)(a1 + 29) == 23 )
    KeWaitForSingleObject(v11 + 3356, Executive, 0, 0, 0LL);
  if ( *(_BYTE *)(a1 + 29) == 1 )
    goto LABEL_133;
  if ( *(_BYTE *)(a1 + 29) == 2 )
    goto LABEL_134;
  v13 = (unsigned int)*(unsigned __int8 *)(a1 + 29) - 3;
  if ( *(_BYTE *)(a1 + 29) == 3 )
    goto LABEL_134;
  if ( *(_BYTE *)(a1 + 29) == 23 )
  {
LABEL_133:
    NtfsAcquireCheckpointSynchronization(a1, (__int64)v11, 82);
    v36 = 1;
LABEL_134:
    NtfsAcquireExclusiveVcb(a1, (__int64)v11, 1);
    v35 = 1;
  }
  if ( !*a2 )
    goto LABEL_25;
  if ( *(_BYTE *)(a1 + 29) != 1 )
  {
    switch ( *(_BYTE *)(a1 + 29) )
    {
      case 2:
        if ( (*((_DWORD *)v11 + 1) & 0x8000) != 0 )
        {
          v14 = NtfsUnlockVolumeInternal(a1, (__int64)v11, a3);
          v37 = v14;
          goto LABEL_19;
        }
        break;
      case 3:
        goto LABEL_20;
      case 0x17:
        SetFlagInterlocked((unsigned int *)v11 + 1, 0x8000000u);
        ClearFlagInterlocked(v19, 0x10000);
        goto LABEL_20;
    }
    v14 = 0;
    v37 = 0;
    goto LABEL_19;
  }
  while ( 1 )
  {
    if ( (*((_DWORD *)v11 + 1) & 1) == 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_41:
        v37 = -1073741202;
        goto LABEL_42;
      }
      v20 = 3539340;
LABEL_40:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v20);
      goto LABEL_41;
    }
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v11 + 3168));
    if ( v9 )
    {
      v21 = *((_DWORD *)v11 + 1629);
      v41 = (v21 & 1) == 0;
      *((_DWORD *)v11 + 1629) = v21 | 1;
    }
    v42 = *((_DWORD *)v11 + 1628);
    v22 = _InterlockedCompareExchange((volatile signed __int32 *)(*((_QWORD *)v11 + 791) + 132LL), 4, 4) == 2;
    v40 = v22;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v11 + 3168));
    v23 = 0;
    v24 = *((_QWORD *)v11 + 21);
    if ( v24 )
      v23 = *(_DWORD *)(v24 + 200);
    if ( *((_DWORD *)v11 + 64) > (unsigned int)(*((_DWORD *)v11 + 69) + v23) && (!v45 || !v22)
      || *((_DWORD *)v11 + 70)
      || v42 > 1
      || v42 == 1 && !v22 )
    {
      break;
    }
    if ( !v45 )
    {
      NtfsFlushVolume(a1, (__int64)v11, 7u);
      _InterlockedIncrement((volatile signed __int32 *)v11 + 65);
      NtfsReleaseVcb(a1, (__int64)v11);
      NtfsReleaseCheckpointSynchronization(v27, (__int64)v11, 18);
      CcWaitForCurrentLazyWriterActivity();
      NtfsAcquireCheckpointSynchronization(a1, (__int64)v11, 18);
      NtfsAcquireExclusiveVcb(a1, (__int64)v11, 1);
      _InterlockedDecrement((volatile signed __int32 *)v11 + 65);
      if ( (*((_DWORD *)v11 + 1) & 1) == 0 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_41;
        v20 = 3539519;
        goto LABEL_40;
      }
      v28 = 0;
      v29 = *((_QWORD *)v11 + 21);
      if ( v29 )
        v28 = *(_DWORD *)(v29 + 200);
      if ( *((_DWORD *)v11 + 64) > (unsigned int)(*((_DWORD *)v11 + 69) + v28) || *((_DWORD *)v11 + 70) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v30 = 3539543;
LABEL_81:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, v30);
        }
      }
      else
      {
        if ( *((_DWORD *)v11 + 65) - *((_DWORD *)v11 + 1226) == *((_DWORD *)v11 + 67) )
        {
          v14 = NtfsLockVolumeInternal(a1, 0LL);
          v37 = v14;
          if ( v14 >= 0 )
            SetFlagInterlocked((unsigned int *)v11 + 1, 0x8000000u);
          goto LABEL_90;
        }
        if ( NtfsStatusDebugFlags )
        {
          v30 = 3539554;
          goto LABEL_81;
        }
      }
      v37 = -1073741823;
LABEL_42:
      v8 = v37;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v37 < 0xFFFFFFED
        && v37 != -1073741802
        && v37 != -1073741807
        && (unsigned int)(v37 + 2147483643) > 1
        && v37 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v37, 0x3602C5u);
      }
      LOBYTE(a4) = *a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(0LL, *a2, v37, a4, 0);
      if ( *(_IRP **)(a1 + 104) == *a2 )
        *(_QWORD *)(a1 + 104) = 0LL;
      *a2 = 0LL;
      goto LABEL_116;
    }
    NtfsReleaseVcb(a1, (__int64)v11);
    NtfsReleaseCheckpointSynchronization(v25, (__int64)v11, 18);
    if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3539434LL);
    TxfShutdownVolume(a1, (_DWORD)v11, 0, v26, (__int64)&v47);
    v38 = 1;
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquireCheckpointSynchronization(a1, (__int64)v11, 18);
    v36 = 1;
    NtfsAcquireExclusiveVcb(a1, (__int64)v11, 1);
    v35 = 1;
    if ( v47 )
    {
      v8 = -1072103366;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC019003A, 0x360211u);
      v37 = -1072103366;
      goto LABEL_116;
    }
    v9 = 0;
    v45 = 0;
  }
  v14 = -1073741823;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x3601CAu);
  v37 = -1073741823;
LABEL_90:
  v4 = (_BYTE *)a3;
LABEL_19:
  if ( v14 < 0 )
    goto LABEL_42;
LABEL_20:
  v15 = *((_QWORD *)*a2 + 23);
  *(_OWORD *)(v15 - 72) = *(_OWORD *)v15;
  *(_OWORD *)(v15 - 56) = *(_OWORD *)(v15 + 16);
  *(_OWORD *)(v15 - 40) = *(_OWORD *)(v15 + 32);
  *(_QWORD *)(v15 - 24) = *(_QWORD *)(v15 + 48);
  *(_BYTE *)(v15 - 69) = 0;
  v44[0] = a1;
  v16 = *((_QWORD *)*a2 + 23);
  *(_QWORD *)(v16 - 16) = NtfsPnpCompletionRoutine;
  *(_QWORD *)(v16 - 8) = v44;
  *(_BYTE *)(v16 - 69) = 0;
  *(_BYTE *)(v16 - 69) = 64;
  *(_BYTE *)(v16 - 69) = -64;
  *(_BYTE *)(v16 - 69) = -32;
  v37 = NtfsCallStorageDriver(a1, *((_DEVICE_OBJECT **)v11 + 28), *a2, (__int64)v11, 0LL, 0LL, &v39);
  if ( v37 < 0 )
  {
    v8 = v37;
    if ( NtfsStatusDebugFlags
      && (unsigned int)v37 < 0xFFFFFFED
      && v37 != -1073741802
      && v37 != -1073741807
      && (unsigned int)(v37 + 2147483643) > 1
      && v37 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v37, 0x3602F7u);
    }
    LOBYTE(a4) = *a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(0LL, *a2, v37, a4, 0);
    if ( *(_IRP **)(a1 + 104) == *a2 )
      *(_QWORD *)(a1 + 104) = 0LL;
    *a2 = 0LL;
  }
  else
  {
    *(_QWORD *)(a1 + 104) = 0LL;
    *a2 = 0LL;
    if ( v39 )
    {
      v8 = v39;
      if ( NtfsStatusDebugFlags
        && (((v39 - 294) & 0xFFFFFFFA) != 0 || v39 == 295)
        && v39 < 0xFFFFFFED
        && v39 != -1073741608
        && v39 != -1073741802
        && v39 != -1073741807
        && v39 + 2147483643 > 1
        && v39 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v39, 0x360303u);
      }
      v37 = v8;
    }
    else
    {
      v8 = 0;
      v37 = 0;
    }
  }
  if ( v8 == 259 )
  {
    KeWaitForSingleObject(&v44[1], Executive, 0, 0, 0LL);
    KeClearEvent((PRKEVENT)&v44[1]);
  }
LABEL_25:
  v17 = *(_BYTE *)(a1 + 29);
  if ( v17 == 3 )
  {
    ClearFlagInterlocked((_DWORD *)v11 + 1, 0x8000000);
    if ( (*((_DWORD *)v11 + 1) & 0x8000) != 0 )
    {
      if ( !*v4 )
      {
        *(_DWORD *)(a1 + 12) |= 0x10000u;
        _InterlockedIncrement((volatile signed __int32 *)v11 + 65);
        *v4 = 1;
        v8 = v37;
      }
      NtfsUnlockVolumeInternal(a1, (__int64)v11, v31);
    }
  }
  else if ( v17 == 23 )
  {
    if ( (*((_DWORD *)v11 + 1629) & 2) != 0 )
    {
      NtfsReleaseVcb(a1, (__int64)v11);
      NtfsReleaseCheckpointSynchronization(v18, (__int64)v11, 18);
      TxfSurpriseShutdownVolume(a1, (__int64)v11);
      NtfsAcquireCheckpointSynchronization(a1, (__int64)v11, 18);
      v36 = 1;
      NtfsAcquireExclusiveVcb(a1, (__int64)v11, 1);
      v35 = 1;
    }
    if ( (*((_DWORD *)v11 + 1) & 1) != 0 )
    {
      if ( !*v4 )
      {
        *(_DWORD *)(a1 + 12) |= 0x10000u;
        _InterlockedIncrement((volatile signed __int32 *)v11 + 65);
        *v4 = 1;
        v8 = v37;
      }
      NtfsPerformSurpriseRemoval(a1);
    }
  }
LABEL_116:
  if ( *(_BYTE *)(a1 + 29) == 1 )
  {
    if ( v8 < 0 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v11 + 3168));
      *((_DWORD *)v11 + 1629) &= ~v41;
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v11 + 3168));
    }
    if ( *(_BYTE *)(a1 + 29) == 1 && v8 < 0 && v38 && (*((_DWORD *)v11 + 1) & 0x8000823) == 1 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v13, &pnp_c902, "NtfsCommonPnp");
      }
      TxfQueueRmRestartWorkItem((__int64)v11, *((_QWORD *)v11 + 791), 1);
    }
  }
  if ( v35 )
    NtfsReleaseVcbCheckDelete((_DWORD *)a1, (__int64)v11);
  if ( v36 )
    NtfsReleaseCheckpointSynchronization(v13, (__int64)v11, 18);
  v32 = v37;
  if ( NtfsStatusDebugFlags )
  {
    v33 = v37 < 0;
    if ( !v37 )
      goto LABEL_123;
    if ( v37 != 294
      && (unsigned int)(v37 - 298) > 1
      && (unsigned int)v37 < 0xFFFFFFED
      && v37 != -1073741608
      && v37 != -1073741802
      && v37 != -1073741807
      && (unsigned int)(v37 + 2147483643) > 1
      && v37 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v37, 0x3603ACu);
    }
  }
  v33 = v37 < 0;
LABEL_123:
  LOBYTE(v7) = !v33;
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, 0LL, v37, a4, v7);
  return v32;
}
