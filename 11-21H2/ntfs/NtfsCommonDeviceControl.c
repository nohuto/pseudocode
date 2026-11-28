/*
 * XREFs of NtfsCommonDeviceControl @ 0x1C0211010
 * Callers:
 *     NtfsFspDispatch @ 0x1C0025D70 (NtfsFspDispatch.c)
 *     NtfsFsdDeviceControl @ 0x1C00D22F0 (NtfsFsdDeviceControl.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00F6290 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C0005ED0 (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0048FE8 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateU0ppwwdd_EtwWriteTransfer @ 0x1C00495A0 (McTemplateU0ppwwdd_EtwWriteTransfer.c)
 *     McTemplateK0pqd_EtwWriteTransfer @ 0x1C004B954 (McTemplateK0pqd_EtwWriteTransfer.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C0053BA0 (NtfsCheckpointForVolumeSnapshot.c)
 *     TxfSeekNextRm @ 0x1C014F9E8 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C014FA78 (TxfSeekFirstRM.c)
 *     NtfsReleaseAllFiles @ 0x1C017DFE0 (NtfsReleaseAllFiles.c)
 *     TxfDeleteTxfRmcb @ 0x1C01879F4 (TxfDeleteTxfRmcb.c)
 *     TxfFreezeRmForSnapshot @ 0x1C026B5D0 (TxfFreezeRmForSnapshot.c)
 */

__int64 __fastcall NtfsCommonDeviceControl(__int64 a1, _IRP *a2)
{
  int v4; // ebx
  _QWORD *v5; // rsi
  __int64 v6; // r14
  __int64 v7; // r9
  int v9; // eax
  struct _FAST_MUTEX *v10; // rbx
  __int64 v11; // r14
  __int64 v12; // r14
  _OWORD *PoolWithTag; // rsi
  __int64 v14; // rdx
  __int64 v15; // rcx
  const GUID *v16; // rbx
  __int64 v17; // rcx
  NTSTATUS v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  volatile signed __int32 *v21; // rsi
  unsigned int v22; // eax
  _OWORD *ActivityIdThread; // rax
  __int64 v24; // r10
  unsigned int v25; // eax
  unsigned int v26; // edx
  unsigned int v27; // r8d
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  PVOID v32; // rbx
  __int64 v33; // r14
  struct _FAST_MUTEX *v34; // rbx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-148h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-148h]
  PKSTART_ROUTINE StartRoutine; // [rsp+28h] [rbp-140h]
  char v38; // [rsp+50h] [rbp-118h]
  char v39; // [rsp+51h] [rbp-117h]
  char v40; // [rsp+52h] [rbp-116h]
  unsigned int v41; // [rsp+54h] [rbp-114h]
  PVOID v42; // [rsp+58h] [rbp-110h] BYREF
  __int64 v43; // [rsp+60h] [rbp-108h] BYREF
  PVOID P; // [rsp+68h] [rbp-100h]
  int v45; // [rsp+74h] [rbp-F4h]
  unsigned __int32 v46; // [rsp+78h] [rbp-F0h] BYREF
  HANDLE ThreadHandle; // [rsp+80h] [rbp-E8h] BYREF
  _QWORD *v48; // [rsp+88h] [rbp-E0h]
  unsigned __int64 v49; // [rsp+90h] [rbp-D8h] BYREF
  __int128 v50; // [rsp+A0h] [rbp-C8h]
  __int64 v51; // [rsp+B0h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B8h] [rbp-B0h] BYREF
  _QWORD v53[4]; // [rsp+E8h] [rbp-80h] BYREF
  _QWORD v54[3]; // [rsp+108h] [rbp-60h] BYREF
  __int128 v55; // [rsp+120h] [rbp-48h]
  int v57; // [rsp+180h] [rbp+18h] BYREF
  unsigned int v58; // [rsp+188h] [rbp+20h]

  v4 = 0;
  v41 = 0;
  v46 = 0;
  memset(v53, 0, sizeof(v53));
  v5 = 0LL;
  v48 = 0LL;
  v57 = 0;
  v43 = 0LL;
  v49 = 0LL;
  v51 = 0LL;
  v45 = 0;
  v42 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  P = 0LL;
  ThreadHandle = 0LL;
  v38 = 0;
  v39 = 0;
  v40 = 0;
  v6 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)&v43, v54, (__int64)&v49, (__int64)&v51, 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xB016Fu);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v7, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xB0170u);
    return 3221225485LL;
  }
  v9 = *(_DWORD *)(v6 + 24);
  v45 = v9;
  if ( v9 == 508004 )
  {
    if ( (*(_DWORD *)(v43 + 4) & 2) == 0 && (*(_BYTE *)(v6 + 2) & 0x10) == 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        v24 = *(_QWORD *)(v43 + 248);
        v25 = *(unsigned __int16 *)(v24 + 6);
        if ( v25 > 0x40 || (v25 & 1) != 0 )
          v25 = 0;
        v58 = v25;
        *(_QWORD *)&v50 = (unsigned __int16)v25;
        *((_QWORD *)&v50 + 1) = v24 + 32;
        v55 = v50;
        v54[1] = KeGetCurrentThread();
        McTemplateU0ppwwdd_EtwWriteTransfer(*(unsigned __int16 *)(v43 + 7936) >> 1, &devctrl_c555);
      }
      v4 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xB0237u);
      v41 = -1073741790;
      v5 = v48;
    }
    goto LABEL_46;
  }
  if ( v9 != 5488640 )
    goto LABEL_46;
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
  {
    *(_DWORD *)(a1 + 4) |= 0x4000000u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 721302LL);
  }
  v10 = (struct _FAST_MUTEX *)(v43 + 6584);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v43 + 6584));
  while ( 1 )
  {
    v11 = v43;
    if ( !*(_BYTE *)(v43 + 6640) )
      break;
    ExReleaseFastMutexUnsafe(v10);
    KeWaitForSingleObject((PVOID)(v11 + 6648), Executive, 0, 0, 0LL);
    ExAcquireFastMutexUnsafe(v10);
  }
  v12 = v43;
  *(_BYTE *)(v43 + 6640) = 1;
  ExReleaseFastMutexUnsafe(v10);
  v40 = 1;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x38uLL, 0x3066744Eu);
  P = PoolWithTag;
  *PoolWithTag = 0LL;
  PoolWithTag[1] = 0LL;
  PoolWithTag[2] = 0LL;
  *((_QWORD *)PoolWithTag + 6) = 0LL;
  *(_QWORD *)PoolWithTag = v12;
  KeInitializeEvent((PRKEVENT)(PoolWithTag + 2), NotificationEvent, 0);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 512;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( !a2 )
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v15, v14);
    if ( !ActivityIdThread )
      goto LABEL_16;
    v16 = (const GUID *)(PoolWithTag + 1);
    PoolWithTag[1] = *ActivityIdThread;
LABEL_27:
    *((_QWORD *)PoolWithTag + 1) = v16;
    goto LABEL_17;
  }
  v16 = (const GUID *)(PoolWithTag + 1);
  if ( (int)IoGetActivityIdIrp(a2, PoolWithTag + 1) >= 0 )
    goto LABEL_27;
LABEL_16:
  v16 = 0LL;
  *((_QWORD *)PoolWithTag + 1) = 0LL;
LABEL_17:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(Timeout) = 12;
    McTemplateK0pq_EtwWriteTransfer(v17, &WORKITEM_QUEUE, v16, P, Timeout);
  }
  v18 = PsCreateSystemThread(
          &ThreadHandle,
          0x1FFFFFu,
          &ObjectAttributes,
          0LL,
          0LL,
          (PKSTART_ROUTINE)TxfThawRmsWorker,
          P);
  v4 = v18;
  v41 = v18;
  if ( v18 < 0 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x400000) != 0 )
    {
      LODWORD(StartRoutine) = v18;
      LODWORD(Timeouta) = 12;
      McTemplateK0pqd_EtwWriteTransfer(v20, v19, *((const GUID **)PoolWithTag + 1), P, Timeouta, StartRoutine);
    }
  }
  else
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(ThreadHandle);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    v38 = 1;
    TxfSeekFirstRM(v43, (volatile signed __int32 **)&v42);
    while ( 1 )
    {
      v21 = (volatile signed __int32 *)v42;
      if ( !v42 )
        break;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v42 + 3) + 912LL), 1u);
      _InterlockedIncrement(v21 + 16);
      _InterlockedIncrement((volatile signed __int32 *)v42 + 11);
      v39 = 1;
      v22 = TxfFreezeRmForSnapshot(a1);
      v4 = v22;
      v41 = v22;
      if ( v22 == -1072103419 )
      {
        v4 = 0;
        v41 = 0;
      }
      else if ( v22 )
      {
        break;
      }
      TxfSeekNextRm((volatile signed __int32 **)&v42);
    }
    if ( v4 >= 0 )
    {
      v4 = NtfsCheckpointForVolumeSnapshot(a1, &v57);
      v41 = v4;
    }
  }
  KeInitializeEvent((PRKEVENT)&v53[1], NotificationEvent, 0);
  v53[0] = a1;
  v5 = v53;
  v48 = v53;
  *(_DWORD *)(a1 + 12) |= 1u;
LABEL_46:
  if ( v4 >= 0 )
  {
    v28 = *((_QWORD *)a2 + 23);
    *(_OWORD *)(v28 - 72) = *(_OWORD *)v28;
    *(_OWORD *)(v28 - 56) = *(_OWORD *)(v28 + 16);
    *(_OWORD *)(v28 - 40) = *(_OWORD *)(v28 + 32);
    *(_QWORD *)(v28 - 24) = *(_QWORD *)(v28 + 48);
    *(_BYTE *)(v28 - 69) = 0;
    v29 = *((_QWORD *)a2 + 23);
    *(_QWORD *)(v29 - 16) = DeviceControlCompletionRoutine;
    *(_QWORD *)(v29 - 8) = v5;
    *(_BYTE *)(v29 - 69) = 0;
    *(_BYTE *)(v29 - 69) = 64;
    *(_BYTE *)(v29 - 69) = -64;
    *(_BYTE *)(v29 - 69) = -32;
    v41 = NtfsCallStorageDriver(a1, *(_DEVICE_OBJECT **)(v43 + 224), a2, v43, v49, 0LL, &v46);
    if ( (v41 & 0x80000000) == 0 )
    {
      *(_QWORD *)(a1 + 104) = 0LL;
      v41 = v46;
      if ( v46 == 259 && v5 )
        KeWaitForSingleObject(v5 + 1, Executive, 0, 0, 0LL);
      goto LABEL_69;
    }
    if ( NtfsStatusDebugFlags )
    {
      v26 = v41;
      if ( v41 < 0xFFFFFFED && v41 != -1073741802 && v41 != -1073741807 && v41 + 2147483643 > 1 && v41 != -1073741608 )
      {
        v27 = 721529;
        goto LABEL_54;
      }
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    v26 = v41;
    if ( v41 < 0xFFFFFFED && v41 != -1073741802 && v41 != -1073741807 && v41 + 2147483643 > 1 && v41 != -1073741608 )
    {
      v27 = 721482;
LABEL_54:
      NtfsStatusTraceAndDebugInternal(0LL, v26, v27);
    }
  }
  LOBYTE(v7) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(0LL, (__int64)a2, v41, v7, 0);
  if ( a1 && *(_IRP **)(a1 + 104) == a2 )
    *(_QWORD *)(a1 + 104) = 0LL;
LABEL_69:
  if ( v57 )
  {
    v30 = *(_QWORD *)(a1 + 96);
    if ( (*(_DWORD *)(v30 + 4) & 0x2000000) == 0 )
    {
      NtfsReleaseAllFiles(a1, v30, 54);
      NtfsReleaseVcb(v31, v43);
    }
  }
  if ( v45 == 5488640 )
  {
    if ( v42 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v42 + 13);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v42 + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb((char *)v42);
      v42 = 0LL;
    }
    if ( v39 )
    {
      TxfSeekFirstRM(v43, (volatile signed __int32 **)&v42);
      while ( 1 )
      {
        v32 = v42;
        if ( !v42 )
          break;
        if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*((_QWORD *)v42 + 3) + 912LL)) )
        {
          ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v32 + 3) + 912LL));
          _InterlockedDecrement((volatile signed __int32 *)v32 + 11);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v42 + 16, 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb((char *)v42);
        }
        TxfSeekNextRm((volatile signed __int32 **)&v42);
      }
    }
    if ( v38 )
    {
      KeSetEvent((PRKEVENT)((char *)P + 32), 0, 0);
    }
    else if ( v40 )
    {
      v33 = v43;
      v34 = (struct _FAST_MUTEX *)(v43 + 6584);
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v43 + 6584));
      *(_BYTE *)(v33 + 6640) = 0;
      KeSetEvent((PRKEVENT)(v33 + 6648), 0, 0);
      ExReleaseFastMutexUnsafe(v34);
    }
    if ( P && !v38 )
      ExFreePoolWithTag(P, 0);
  }
  NtfsCleanupIrpContext(a1, 1);
  return v41;
}
