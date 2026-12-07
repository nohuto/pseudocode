/*
 * XREFs of NtfsCommonPnp
 * Callers:
 *     NtfsFsdPnp
 * Callees:
 *     ClearFlagInterlocked
 *     McTemplateU0spj_EtwWriteTransfer
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsAcquireExclusiveVcb
 *     NtfsCallStorageDriver
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFlushVolume
 *     NtfsLockVolumeInternal
 *     NtfsPerformSurpriseRemoval
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseVcb
 *     NtfsReleaseVcbCheckDelete
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnlockVolumeInternal
 *     SetFlagInterlocked
 *     TxfQueueRmRestartWorkItem
 *     TxfShutdownVolume
 *     TxfSurpriseShutdownVolume
 */

__int64 __fastcall NtfsCommonPnp(_LIST_ENTRY *Context1, _IRP **a2, _BYTE *a3)
{
  _BYTE *v3; // r13
  int v6; // edi
  int v7; // r14d
  char v8; // bl
  PDEVICE_OBJECT DeviceObject; // rsi
  _LIST_ENTRY *p_Flags; // rsi
  int Flink_low; // eax
  __int64 v12; // rcx
  int v13; // ebx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _IO_STACK_LOCATION *v15; // rcx
  char v16; // al
  __int64 v17; // rcx
  _DWORD *v18; // rcx
  unsigned int v19; // r8d
  int Flink_high; // ecx
  bool v21; // bl
  int v22; // eax
  _LIST_ENTRY *Blink; // rcx
  __int64 v24; // rcx
  __int64 v25; // r9
  __int64 v26; // rcx
  __int64 v27; // r9
  int v28; // eax
  _LIST_ENTRY *v29; // rcx
  unsigned int v30; // r8d
  unsigned int v31; // ebx
  bool v32; // sf
  char v34; // [rsp+88h] [rbp-88h]
  char v35; // [rsp+89h] [rbp-87h]
  int v36; // [rsp+8Ch] [rbp-84h]
  char v37; // [rsp+90h] [rbp-80h]
  unsigned int v38; // [rsp+98h] [rbp-78h] BYREF
  bool v39; // [rsp+9Ch] [rbp-74h]
  int v40; // [rsp+A0h] [rbp-70h]
  unsigned int Flink; // [rsp+A4h] [rbp-6Ch]
  _LIST_ENTRY *v42; // [rsp+A8h] [rbp-68h]
  _QWORD v43[12]; // [rsp+B0h] [rbp-60h] BYREF
  char v44; // [rsp+120h] [rbp+10h]
  char v46; // [rsp+130h] [rbp+20h] BYREF

  v3 = a3;
  v6 = 0;
  v7 = 0;
  v36 = 0;
  v38 = 0;
  memset(v43, 0, 32);
  v34 = 0;
  v35 = 0;
  v40 = 0;
  v8 = 1;
  v44 = 1;
  v37 = 0;
  v46 = 0;
  if ( *a2 )
  {
    DeviceObject = (*a2)->Tail.Overlay.CurrentStackLocation->DeviceObject;
    if ( DeviceObject->Size != 12288
      || ((p_Flags = (_LIST_ENTRY *)&DeviceObject[1].Flags) == 0LL
        ? (Flink_low = 0)
        : (Flink_low = LOWORD(p_Flags->Flink)),
          Flink_low != 1793) )
    {
      v31 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(Context1, 0xC000000D, 0x36014Fu);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context1, *a2, -1073741811, *a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x360150u);
      }
      return v31;
    }
    v42 = p_Flags;
    KeInitializeEvent((PRKEVENT)&v43[1], NotificationEvent, 0);
  }
  else
  {
    p_Flags = Context1[6].Flink;
    v42 = p_Flags;
  }
  if ( BYTE5(Context1[1].Blink) == 1 || BYTE5(Context1[1].Blink) == 23 )
  {
    KeWaitForSingleObject(&p_Flags[419].Blink, Executive, 0, 0, 0LL);
  }
  if ( BYTE5(Context1[1].Blink) == 1 )
  {
    goto LABEL_133;
  }
  if ( BYTE5(Context1[1].Blink) == 2 )
  {
    goto LABEL_134;
  }
  v12 = (unsigned int)BYTE5(Context1[1].Blink) - 3;
  if ( BYTE5(Context1[1].Blink) == 3 )
  {
    goto LABEL_134;
  }
  if ( BYTE5(Context1[1].Blink) == 23 )
  {
LABEL_133:
    NtfsAcquireCheckpointSynchronization(Context1, (__int64)p_Flags, 82);
    v35 = 1;
LABEL_134:
    NtfsAcquireExclusiveVcb((__int64)Context1, (__int64)p_Flags, 1);
    v34 = 1;
  }
  if ( !*a2 )
  {
    goto LABEL_25;
  }
  if ( BYTE5(Context1[1].Blink) != 1 )
  {
    switch ( BYTE5(Context1[1].Blink) )
    {
      case 2:
        if ( (HIDWORD(p_Flags->Flink) & 0x8000) != 0 )
        {
          v13 = NtfsUnlockVolumeInternal((char *)Context1, (__int64)p_Flags);
          v36 = v13;
          goto LABEL_19;
        }
        break;
      case 3:
        goto LABEL_20;
      case 0x17:
        SetFlagInterlocked((unsigned int *)&p_Flags->Flink + 1, 0x8000000u);
        ClearFlagInterlocked(v18, 0x10000);
        goto LABEL_20;
    }
    v13 = 0;
    v36 = 0;
    goto LABEL_19;
  }
  while ( 1 )
  {
    if ( (HIDWORD(p_Flags->Flink) & 1) == 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_41:
        v36 = -1073741202;
        goto LABEL_42;
      }
      v19 = 3539340;
LABEL_40:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v19);
      goto LABEL_41;
    }
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)&p_Flags[396]);
    if ( v8 )
    {
      Flink_high = HIDWORD(p_Flags[407].Flink);
      v40 = (Flink_high & 1) == 0;
      HIDWORD(p_Flags[407].Flink) = Flink_high | 1;
    }
    Flink = (unsigned int)p_Flags[407].Flink;
    v21 = _InterlockedCompareExchange((volatile signed __int32 *)&p_Flags[395].Blink[8].Flink + 1, 4, 4) == 2;
    v39 = v21;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)&p_Flags[396]);
    v22 = 0;
    Blink = p_Flags[10].Blink;
    if ( Blink )
    {
      v22 = (int)Blink[12].Blink;
    }
    if ( LODWORD(p_Flags[16].Flink) > HIDWORD(p_Flags[17].Flink) + v22 && (!v44 || !v21)
      || LODWORD(p_Flags[17].Blink)
      || Flink > 1
      || Flink == 1 && !v21 )
    {
      break;
    }
    if ( !v44 )
    {
      NtfsFlushVolume((__int64)Context1, (__int64)p_Flags, 7u);
      _InterlockedIncrement((volatile signed __int32 *)&p_Flags[16].Flink + 1);
      NtfsReleaseVcb((__int64)Context1, (__int64)p_Flags);
      NtfsReleaseCheckpointSynchronization(v26, (__int64)p_Flags, 18);
      CcWaitForCurrentLazyWriterActivity();
      NtfsAcquireCheckpointSynchronization(Context1, (__int64)p_Flags, 18);
      NtfsAcquireExclusiveVcb((__int64)Context1, (__int64)p_Flags, 1);
      _InterlockedDecrement((volatile signed __int32 *)&p_Flags[16].Flink + 1);
      if ( (HIDWORD(p_Flags->Flink) & 1) == 0 )
      {
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_41;
        }
        v19 = 3539519;
        goto LABEL_40;
      }
      v28 = 0;
      v29 = p_Flags[10].Blink;
      if ( v29 )
      {
        v28 = (int)v29[12].Blink;
      }
      if ( LODWORD(p_Flags[16].Flink) > HIDWORD(p_Flags[17].Flink) + v28 || LODWORD(p_Flags[17].Blink) )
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
        if ( HIDWORD(p_Flags[16].Flink) - LODWORD(p_Flags[306].Blink) == HIDWORD(p_Flags[16].Blink) )
        {
          LOBYTE(v27) = 1;
          v13 = NtfsLockVolumeInternal((char *)Context1, (__int64)p_Flags, 0LL, v27, 0LL);
          v36 = v13;
          if ( v13 >= 0 )
          {
            SetFlagInterlocked((unsigned int *)&p_Flags->Flink + 1, 0x8000000u);
          }
          goto LABEL_90;
        }
        if ( NtfsStatusDebugFlags )
        {
          v30 = 3539554;
          goto LABEL_81;
        }
      }
      v36 = -1073741823;
LABEL_42:
      v7 = v36;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v36 < 0xFFFFFFED
        && v36 != -1073741802
        && v36 != -1073741807
        && (unsigned int)(v36 + 2147483643) > 1
        && v36 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v36, 0x3602C5u);
      }
      NtfsExtendedCompleteRequestInternal(0LL, *a2, v36, *a2 != 0LL, 0);
      if ( (_IRP *)Context1[6].Blink == *a2 )
      {
        Context1[6].Blink = 0LL;
      }
      *a2 = 0LL;
      goto LABEL_116;
    }
    NtfsReleaseVcb((__int64)Context1, (__int64)p_Flags);
    NtfsReleaseCheckpointSynchronization(v24, (__int64)p_Flags, 18);
    if ( (HIDWORD(Context1->Blink) & 1) == 0 )
    {
      NtfsRaiseStatusInternal((__int64)Context1, 0xC00000D8, 0LL, 0LL, 3539434LL);
    }
    TxfShutdownVolume((__int64)Context1, (__int64)p_Flags, 0, v25, &v46);
    v37 = 1;
    NtfsPurgeFileRecordCache((__int64)Context1);
    NtfsAcquireCheckpointSynchronization(Context1, (__int64)p_Flags, 18);
    v35 = 1;
    NtfsAcquireExclusiveVcb((__int64)Context1, (__int64)p_Flags, 1);
    v34 = 1;
    if ( v46 )
    {
      v7 = -1072103366;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC019003A, 0x360211u);
      }
      v36 = -1072103366;
      goto LABEL_116;
    }
    v8 = 0;
    v44 = 0;
  }
  v13 = -1073741823;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x3601CAu);
  }
  v36 = -1073741823;
LABEL_90:
  v3 = a3;
LABEL_19:
  if ( v13 < 0 )
  {
    goto LABEL_42;
  }
LABEL_20:
  CurrentStackLocation = (*a2)->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                             + 6);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  v43[0] = Context1;
  v15 = (*a2)->Tail.Overlay.CurrentStackLocation;
  v15[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)NtfsPnpCompletionRoutine;
  v15[-1].Context = v43;
  v15[-1].Control = 0;
  v15[-1].Control = 64;
  v15[-1].Control = -64;
  v15[-1].Control = -32;
  v36 = NtfsCallStorageDriver(
          (__int64)Context1,
          (_DEVICE_OBJECT *)p_Flags[14].Flink,
          *a2,
          (__int64)p_Flags,
          0LL,
          0LL,
          (NTSTATUS *)&v38);
  if ( v36 < 0 )
  {
    v7 = v36;
    if ( NtfsStatusDebugFlags
      && (unsigned int)v36 < 0xFFFFFFED
      && v36 != -1073741802
      && v36 != -1073741807
      && (unsigned int)(v36 + 2147483643) > 1
      && v36 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v36, 0x3602F7u);
    }
    NtfsExtendedCompleteRequestInternal(0LL, *a2, v36, *a2 != 0LL, 0);
    if ( (_IRP *)Context1[6].Blink == *a2 )
    {
      Context1[6].Blink = 0LL;
    }
    *a2 = 0LL;
  }
  else
  {
    Context1[6].Blink = 0LL;
    *a2 = 0LL;
    if ( v38 )
    {
      v7 = v38;
      if ( NtfsStatusDebugFlags
        && (((v38 - 294) & 0xFFFFFFFA) != 0 || v38 == 295)
        && v38 < 0xFFFFFFED
        && v38 != -1073741608
        && v38 != -1073741802
        && v38 != -1073741807
        && v38 + 2147483643 > 1
        && v38 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v38, 0x360303u);
      }
      v36 = v7;
    }
    else
    {
      v7 = 0;
      v36 = 0;
    }
  }
  if ( v7 == 259 )
  {
    KeWaitForSingleObject(&v43[1], Executive, 0, 0, 0LL);
    KeClearEvent((PRKEVENT)&v43[1]);
  }
LABEL_25:
  v16 = BYTE5(Context1[1].Blink);
  if ( v16 == 3 )
  {
    ClearFlagInterlocked((_DWORD *)&p_Flags->Flink + 1, 0x8000000);
    if ( (HIDWORD(p_Flags->Flink) & 0x8000) != 0 )
    {
      if ( !*v3 )
      {
        HIDWORD(Context1->Blink) |= 0x10000u;
        _InterlockedIncrement((volatile signed __int32 *)&p_Flags[16].Flink + 1);
        *v3 = 1;
        v7 = v36;
      }
      NtfsUnlockVolumeInternal((char *)Context1, (__int64)p_Flags);
    }
  }
  else if ( v16 == 23 )
  {
    if ( (HIDWORD(p_Flags[407].Flink) & 2) != 0 )
    {
      NtfsReleaseVcb((__int64)Context1, (__int64)p_Flags);
      NtfsReleaseCheckpointSynchronization(v17, (__int64)p_Flags, 18);
      TxfSurpriseShutdownVolume((__int64)Context1, (__int64)p_Flags);
      NtfsAcquireCheckpointSynchronization(Context1, (__int64)p_Flags, 18);
      v35 = 1;
      NtfsAcquireExclusiveVcb((__int64)Context1, (__int64)p_Flags, 1);
      v34 = 1;
    }
    if ( (HIDWORD(p_Flags->Flink) & 1) != 0 )
    {
      if ( !*v3 )
      {
        HIDWORD(Context1->Blink) |= 0x10000u;
        _InterlockedIncrement((volatile signed __int32 *)&p_Flags[16].Flink + 1);
        *v3 = 1;
        v7 = v36;
      }
      NtfsPerformSurpriseRemoval((__int64)Context1, (__int64)p_Flags);
    }
  }
LABEL_116:
  if ( BYTE5(Context1[1].Blink) == 1 )
  {
    if ( v7 < 0 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)&p_Flags[396]);
      HIDWORD(p_Flags[407].Flink) &= ~v40;
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)&p_Flags[396]);
    }
    if ( BYTE5(Context1[1].Blink) == 1 && v7 < 0 && v37 && (HIDWORD(p_Flags->Flink) & 0x8000823) == 1 )
    {
      if ( ((__int64)Context1[1].Flink & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v12, &pnp_c902, "NtfsCommonPnp");
      }
      TxfQueueRmRestartWorkItem((__int64)p_Flags, (__int64)p_Flags[395].Blink, 1);
    }
  }
  if ( v34 )
  {
    NtfsReleaseVcbCheckDelete(Context1, (_ERESOURCE *)p_Flags);
  }
  if ( v35 )
  {
    NtfsReleaseCheckpointSynchronization(v12, (__int64)p_Flags, 18);
  }
  v31 = v36;
  if ( NtfsStatusDebugFlags )
  {
    v32 = v36 < 0;
    if ( !v36 )
    {
      goto LABEL_123;
    }
    if ( v36 != 294
      && (unsigned int)(v36 - 298) > 1
      && (unsigned int)v36 < 0xFFFFFFED
      && v36 != -1073741608
      && v36 != -1073741802
      && v36 != -1073741807
      && (unsigned int)(v36 + 2147483643) > 1
      && v36 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(Context1, v36, 0x3603ACu);
    }
  }
  v32 = v36 < 0;
LABEL_123:
  LOBYTE(v6) = !v32;
  NtfsExtendedCompleteRequestInternal((__int64)Context1, 0LL, v36, 1, v6);
  return v31;
}
