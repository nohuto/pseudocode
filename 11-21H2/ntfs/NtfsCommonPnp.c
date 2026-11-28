/*
 * XREFs of NtfsCommonPnp @ 0x1C016A024
 * Callers:
 *     NtfsFsdPnp @ 0x1C0169DF0 (NtfsFsdPnp.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C0005ED0 (NtfsCallStorageDriver.c)
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C00118C8 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0029CB0 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsUnlockVolumeInternal @ 0x1C002C5D4 (NtfsUnlockVolumeInternal.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0035428 (NtfsAcquireCheckpointSynchronization.c)
 *     McTemplateU0spj_EtwWriteTransfer @ 0x1C0052D9C (McTemplateU0spj_EtwWriteTransfer.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C0053670 (TxfQueueRmRestartWorkItem.c)
 *     TxfSurpriseShutdownVolume @ 0x1C00606B8 (TxfSurpriseShutdownVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C01680A0 (NtfsFlushVolume.c)
 *     TxfShutdownVolume @ 0x1C016F2E4 (TxfShutdownVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C01705A0 (NtfsLockVolumeInternal.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C024786C (NtfsPerformSurpriseRemoval.c)
 */

__int64 __fastcall NtfsCommonPnp(__int64 a1, __int64 *a2, _BYTE *a3, __int64 a4)
{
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
  __int64 v28; // rcx
  int v29; // eax
  __int64 v30; // rcx
  unsigned int v31; // r8d
  __int64 v32; // r8
  unsigned int v33; // ebx
  bool v34; // sf
  char v36; // al
  char v37; // [rsp+88h] [rbp-88h]
  char v38; // [rsp+89h] [rbp-87h]
  int v39; // [rsp+8Ch] [rbp-84h]
  char v40; // [rsp+90h] [rbp-80h]
  unsigned __int32 v41; // [rsp+98h] [rbp-78h] BYREF
  bool v42; // [rsp+9Ch] [rbp-74h]
  int v43; // [rsp+A0h] [rbp-70h]
  unsigned __int16 *v44; // [rsp+A8h] [rbp-68h]
  unsigned int v45; // [rsp+B0h] [rbp-60h]
  _QWORD v46[11]; // [rsp+B8h] [rbp-58h] BYREF
  char v47; // [rsp+120h] [rbp+10h]
  char v48; // [rsp+130h] [rbp+20h] BYREF

  v7 = 0;
  v8 = 0;
  v39 = 0;
  v41 = 0;
  memset(v46, 0, 32);
  v37 = 0;
  v38 = 0;
  v43 = 0;
  v9 = 1;
  v47 = 1;
  v40 = 0;
  v48 = 0;
  if ( *a2 )
  {
    v10 = *(_QWORD *)(*(_QWORD *)(*a2 + 184) + 40LL);
    if ( *(_WORD *)(v10 + 2) != 12032
      || ((v11 = (unsigned __int16 *)(v10 + 384)) == 0LL ? (v12 = 0) : (v12 = *v11), v12 != 1793) )
    {
      v33 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x36014Fu);
      LOBYTE(a4) = *a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, *a2, -1073741811, a4, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x360150u);
      return v33;
    }
    v44 = v11;
    KeInitializeEvent((PRKEVENT)&v46[1], NotificationEvent, 0);
  }
  else
  {
    v11 = *(unsigned __int16 **)(a1 + 96);
    v44 = v11;
  }
  v13 = *(unsigned __int8 *)(a1 + 29);
  if ( *(_BYTE *)(a1 + 29) == 1 || *(_BYTE *)(a1 + 29) == 23 )
  {
    KeWaitForSingleObject(v11 + 3348, Executive, 0, 0, 0LL);
    LOBYTE(v13) = *(_BYTE *)(a1 + 29);
  }
  if ( (_BYTE)v13 == 1 )
    goto LABEL_132;
  if ( (unsigned __int8)v13 > 1u )
  {
    if ( (unsigned __int8)v13 <= 3u )
    {
LABEL_133:
      NtfsAcquireExclusiveVcb(a1, (__int64)v11, 1);
      v37 = 1;
      goto LABEL_13;
    }
    if ( (_BYTE)v13 != 23 )
      goto LABEL_13;
LABEL_132:
    NtfsAcquireCheckpointSynchronization(a1, (__int64)v11, 82);
    v38 = 1;
    goto LABEL_133;
  }
LABEL_13:
  if ( !*a2 )
    goto LABEL_26;
  if ( *(_BYTE *)(a1 + 29) != 1 )
  {
    switch ( *(_BYTE *)(a1 + 29) )
    {
      case 2:
        if ( (*((_DWORD *)v11 + 1) & 0x8000) != 0 )
        {
          v14 = NtfsUnlockVolumeInternal(a1, (__int64)v11, (__int64)a3);
          v39 = v14;
          goto LABEL_20;
        }
        break;
      case 3:
        goto LABEL_21;
      case 0x17:
        SetFlagInterlocked((unsigned int *)v11 + 1, 0x8000000u);
        ClearFlagInterlocked(v19, 0x10000);
        goto LABEL_21;
    }
    v14 = 0;
    goto LABEL_19;
  }
  while ( 1 )
  {
    if ( (*((_DWORD *)v11 + 1) & 1) == 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_42:
        v39 = -1073741202;
        goto LABEL_43;
      }
      v20 = 3539340;
LABEL_41:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v20);
      goto LABEL_42;
    }
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v11 + 3160));
    if ( v9 )
    {
      v21 = *((_DWORD *)v11 + 1625);
      v43 = (v21 & 1) == 0;
      *((_DWORD *)v11 + 1625) = v21 | 1;
    }
    v45 = *((_DWORD *)v11 + 1624);
    v22 = _InterlockedCompareExchange((volatile signed __int32 *)(*((_QWORD *)v11 + 789) + 132LL), 4, 4) == 2;
    v42 = v22;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v11 + 3160));
    v23 = 0;
    v24 = *((_QWORD *)v11 + 21);
    if ( v24 )
      v23 = *(_DWORD *)(v24 + 200);
    if ( *((_DWORD *)v11 + 64) > (unsigned int)(*((_DWORD *)v11 + 69) + v23) && (!v47 || !v22)
      || *((_DWORD *)v11 + 70)
      || v45 > 1
      || v45 == 1 && !v22 )
    {
      break;
    }
    if ( !v47 )
    {
      NtfsFlushVolume((_DWORD *)a1, (__int64)v11, 7u);
      _InterlockedIncrement((volatile signed __int32 *)v11 + 65);
      NtfsReleaseVcb(v27, (__int64)v11);
      NtfsReleaseCheckpointSynchronization(v28, (__int64)v11, 18);
      CcWaitForCurrentLazyWriterActivity();
      NtfsAcquireCheckpointSynchronization(a1, (__int64)v11, 18);
      NtfsAcquireExclusiveVcb(a1, (__int64)v11, 1);
      _InterlockedDecrement((volatile signed __int32 *)v11 + 65);
      if ( (*((_DWORD *)v11 + 1) & 1) == 0 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_42;
        v20 = 3539519;
        goto LABEL_41;
      }
      v29 = 0;
      v30 = *((_QWORD *)v11 + 21);
      if ( v30 )
        v29 = *(_DWORD *)(v30 + 200);
      if ( *((_DWORD *)v11 + 64) > (unsigned int)(*((_DWORD *)v11 + 69) + v29) || *((_DWORD *)v11 + 70) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v31 = 3539543;
LABEL_82:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, v31);
        }
      }
      else
      {
        if ( *((_DWORD *)v11 + 65) - *((_DWORD *)v11 + 1222) == *((_DWORD *)v11 + 67) )
        {
          v14 = NtfsLockVolumeInternal(a1, 0LL);
          v39 = v14;
          if ( v14 >= 0 )
            SetFlagInterlocked((unsigned int *)v11 + 1, 0x8000000u);
          goto LABEL_20;
        }
        if ( NtfsStatusDebugFlags )
        {
          v31 = 3539554;
          goto LABEL_82;
        }
      }
      v39 = -1073741823;
LABEL_43:
      v8 = v39;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v39 < 0xFFFFFFED
        && v39 != -1073741802
        && v39 != -1073741807
        && (unsigned int)(v39 + 2147483643) > 1
        && v39 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v39, 0x3602C5u);
      }
      LOBYTE(a4) = *a2 != 0;
      NtfsExtendedCompleteRequestInternal(0LL, *a2, v39, a4, 0);
      if ( *(_QWORD *)(a1 + 104) == *a2 )
        *(_QWORD *)(a1 + 104) = 0LL;
      *a2 = 0LL;
      goto LABEL_115;
    }
    NtfsReleaseVcb(v24, (__int64)v11);
    NtfsReleaseCheckpointSynchronization(v25, (__int64)v11, 18);
    if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3539434LL);
    TxfShutdownVolume(a1, (_DWORD)v11, 0, v26, (__int64)&v48);
    v40 = 1;
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquireCheckpointSynchronization(a1, (__int64)v11, 18);
    v38 = 1;
    NtfsAcquireExclusiveVcb(a1, (__int64)v11, 1);
    v37 = 1;
    if ( v48 )
    {
      v8 = -1072103366;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC019003A, 0x360211u);
      v39 = -1072103366;
      goto LABEL_115;
    }
    v9 = 0;
    v47 = 0;
  }
  v14 = -1073741823;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x3601CAu);
LABEL_19:
  v39 = v14;
LABEL_20:
  if ( v14 < 0 )
    goto LABEL_43;
LABEL_21:
  v15 = *(_QWORD *)(*a2 + 184);
  *(_OWORD *)(v15 - 72) = *(_OWORD *)v15;
  *(_OWORD *)(v15 - 56) = *(_OWORD *)(v15 + 16);
  *(_OWORD *)(v15 - 40) = *(_OWORD *)(v15 + 32);
  *(_QWORD *)(v15 - 24) = *(_QWORD *)(v15 + 48);
  *(_BYTE *)(v15 - 69) = 0;
  v46[0] = a1;
  v16 = *(_QWORD *)(*a2 + 184);
  *(_QWORD *)(v16 - 16) = NtfsPnpCompletionRoutine;
  *(_QWORD *)(v16 - 8) = v46;
  *(_BYTE *)(v16 - 69) = 0;
  *(_BYTE *)(v16 - 69) = 64;
  *(_BYTE *)(v16 - 69) = -64;
  *(_BYTE *)(v16 - 69) = -32;
  v39 = NtfsCallStorageDriver(a1, *((_DEVICE_OBJECT **)v11 + 28), (_IRP *)*a2, (__int64)v11, 0LL, 0LL, &v41);
  if ( v39 < 0 )
  {
    v8 = v39;
    if ( NtfsStatusDebugFlags
      && (unsigned int)v39 < 0xFFFFFFED
      && v39 != -1073741802
      && v39 != -1073741807
      && (unsigned int)(v39 + 2147483643) > 1
      && v39 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v39, 0x3602F7u);
    }
    LOBYTE(a4) = *a2 != 0;
    NtfsExtendedCompleteRequestInternal(0LL, *a2, v39, a4, 0);
    if ( *(_QWORD *)(a1 + 104) == *a2 )
      *(_QWORD *)(a1 + 104) = 0LL;
    *a2 = 0LL;
  }
  else
  {
    *(_QWORD *)(a1 + 104) = 0LL;
    *a2 = 0LL;
    if ( v41 )
    {
      v8 = v41;
      if ( NtfsStatusDebugFlags
        && (((v41 - 294) & 0xFFFFFFFA) != 0 || v41 == 295)
        && v41 < 0xFFFFFFED
        && v41 != -1073741608
        && v41 != -1073741802
        && v41 != -1073741807
        && v41 + 2147483643 > 1
        && v41 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v41, 0x360303u);
      }
      v39 = v8;
    }
    else
    {
      v8 = 0;
      v39 = 0;
    }
  }
  if ( v8 == 259 )
  {
    KeWaitForSingleObject(&v46[1], Executive, 0, 0, 0LL);
    KeClearEvent((PRKEVENT)&v46[1]);
  }
LABEL_26:
  v17 = *(_BYTE *)(a1 + 29);
  if ( v17 == 3 )
  {
    ClearFlagInterlocked((_DWORD *)v11 + 1, 0x8000000);
    if ( (*((_DWORD *)v11 + 1) & 0x8000) != 0 )
    {
      if ( !*a3 )
      {
        *(_DWORD *)(a1 + 12) |= 0x10000u;
        _InterlockedIncrement((volatile signed __int32 *)v11 + 65);
        *a3 = 1;
        v8 = v39;
      }
      NtfsUnlockVolumeInternal(a1, (__int64)v11, v32);
    }
  }
  else if ( v17 == 23 )
  {
    if ( (*((_DWORD *)v11 + 1625) & 2) != 0 )
    {
      NtfsReleaseVcb(v13, (__int64)v11);
      NtfsReleaseCheckpointSynchronization(v18, (__int64)v11, 18);
      TxfSurpriseShutdownVolume(a1, (__int64)v11);
      NtfsAcquireCheckpointSynchronization(a1, (__int64)v11, 18);
      v38 = 1;
      NtfsAcquireExclusiveVcb(a1, (__int64)v11, 1);
      v37 = 1;
    }
    if ( (*((_DWORD *)v11 + 1) & 1) != 0 )
    {
      if ( !*a3 )
      {
        *(_DWORD *)(a1 + 12) |= 0x10000u;
        _InterlockedIncrement((volatile signed __int32 *)v11 + 65);
        *a3 = 1;
        v8 = v39;
      }
      NtfsPerformSurpriseRemoval(a1);
    }
  }
LABEL_115:
  if ( *(_BYTE *)(a1 + 29) == 1 )
  {
    v36 = 1;
    if ( v8 < 0 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v11 + 3160));
      *((_DWORD *)v11 + 1625) &= ~v43;
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v11 + 3160));
      v36 = *(_BYTE *)(a1 + 29);
    }
    if ( v36 == 1 && v8 < 0 && v40 && (*((_DWORD *)v11 + 1) & 0x8000823) == 1 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v13, &pnp_c902, "NtfsCommonPnp");
      }
      TxfQueueRmRestartWorkItem((__int64)v11, *((_QWORD *)v11 + 789), 1);
    }
  }
  if ( v37 )
    NtfsReleaseVcbCheckDelete(a1, (__int64)v11);
  if ( v38 )
    NtfsReleaseCheckpointSynchronization(v13, (__int64)v11, 18);
  v33 = v39;
  if ( NtfsStatusDebugFlags )
  {
    v34 = v39 < 0;
    if ( !v39 )
      goto LABEL_122;
    if ( v39 != 294
      && (unsigned int)(v39 - 298) > 1
      && (unsigned int)v39 < 0xFFFFFFED
      && v39 != -1073741608
      && v39 != -1073741802
      && v39 != -1073741807
      && (unsigned int)(v39 + 2147483643) > 1
      && v39 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v39, 0x3603ACu);
    }
  }
  v34 = v39 < 0;
LABEL_122:
  LOBYTE(v7) = !v34;
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, 0LL, v39, a4, v7);
  return v33;
}
