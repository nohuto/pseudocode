/*
 * XREFs of NtfsCommonDeviceControl @ 0x1C021A450
 * Callers:
 *     NtfsFspDispatch @ 0x1C00269F0 (NtfsFspDispatch.c)
 *     NtfsFsdDeviceControl @ 0x1C00D16B0 (NtfsFsdDeviceControl.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00DA4D0 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C0002680 (NtfsCallStorageDriver.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C004BBB4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateU0ppwwdd_EtwWriteTransfer @ 0x1C004C294 (McTemplateU0ppwwdd_EtwWriteTransfer.c)
 *     McTemplateK0pqd_EtwWriteTransfer @ 0x1C004E82C (McTemplateK0pqd_EtwWriteTransfer.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00566BC (NtfsCheckpointForVolumeSnapshot.c)
 *     TxfSeekNextRm @ 0x1C0149F68 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C0149FF8 (TxfSeekFirstRM.c)
 *     NtfsReleaseAllFiles @ 0x1C0186590 (NtfsReleaseAllFiles.c)
 *     TxfDeleteTxfRmcb @ 0x1C0189394 (TxfDeleteTxfRmcb.c)
 *     TxfFreezeRmForSnapshot @ 0x1C0278C98 (TxfFreezeRmForSnapshot.c)
 */

__int64 __fastcall NtfsCommonDeviceControl(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  _QWORD *v5; // rsi
  _OWORD **v6; // r12
  __int64 v7; // r14
  __int64 v8; // r9
  int v10; // eax
  __int64 v11; // r14
  __int64 v12; // r14
  _OWORD *PoolWithTag; // rsi
  __int64 v14; // rcx
  const GUID *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // r9
  NTSTATUS v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r9
  volatile signed __int32 *v22; // rsi
  unsigned int v23; // eax
  _OWORD *ActivityIdThread; // rax
  __int64 v25; // rdx
  unsigned int v26; // eax
  unsigned __int16 v27; // cx
  unsigned int v28; // edx
  unsigned int v29; // r8d
  _OWORD *v30; // rax
  _OWORD *v31; // rax
  __int64 v32; // rdx
  PVOID v33; // rbx
  __int64 v34; // r14
  struct _FAST_MUTEX *v35; // rbx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-148h]
  char v37; // [rsp+50h] [rbp-118h]
  char v38; // [rsp+51h] [rbp-117h]
  char v39; // [rsp+52h] [rbp-116h]
  unsigned int v40; // [rsp+54h] [rbp-114h]
  PVOID v41; // [rsp+58h] [rbp-110h] BYREF
  __int64 v42; // [rsp+60h] [rbp-108h] BYREF
  int v43; // [rsp+6Ch] [rbp-FCh]
  PVOID P; // [rsp+70h] [rbp-F8h]
  unsigned __int32 v45; // [rsp+78h] [rbp-F0h] BYREF
  HANDLE ThreadHandle; // [rsp+80h] [rbp-E8h] BYREF
  _QWORD *v47; // [rsp+88h] [rbp-E0h]
  unsigned __int64 v48; // [rsp+90h] [rbp-D8h] BYREF
  __int128 v49; // [rsp+A0h] [rbp-C8h]
  __int64 v50; // [rsp+B0h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B8h] [rbp-B0h] BYREF
  _QWORD v52[4]; // [rsp+E8h] [rbp-80h] BYREF
  _QWORD v53[3]; // [rsp+108h] [rbp-60h] BYREF
  __int128 v54; // [rsp+120h] [rbp-48h]
  int v56; // [rsp+180h] [rbp+18h] BYREF
  int v57; // [rsp+188h] [rbp+20h]

  v4 = 0;
  v40 = 0;
  v45 = 0;
  memset(v52, 0, sizeof(v52));
  v5 = 0LL;
  v47 = 0LL;
  v56 = 0;
  v42 = 0LL;
  v48 = 0LL;
  v50 = 0LL;
  v43 = 0;
  v41 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  P = 0LL;
  ThreadHandle = 0LL;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  v6 = (_OWORD **)(a2 + 23);
  v7 = a2[23];
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v7 + 48), (__int64)&v42, v53, (__int64)&v48, (__int64)&v50, 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xB016Fu);
    LOBYTE(v8) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v8, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xB0170u);
    return 3221225485LL;
  }
  v10 = *(_DWORD *)(v7 + 24);
  v43 = v10;
  if ( v10 == 508004 )
  {
    if ( (*(_DWORD *)(v42 + 4) & 2) == 0 )
    {
      v8 = *(unsigned __int8 *)(v7 + 2);
      if ( (v8 & 0x10) == 0 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
        {
          v25 = *(_QWORD *)(v42 + 248);
          v26 = *(unsigned __int16 *)(v25 + 6);
          if ( v26 > 0x40 || (v26 & 1) != 0 )
          {
            v27 = 0;
            v57 = 0;
          }
          else
          {
            v27 = *(_WORD *)(v25 + 6);
            v57 = v27;
          }
          *(_QWORD *)&v49 = v27;
          *((_QWORD *)&v49 + 1) = v25 + 32;
          v54 = v49;
          v53[1] = KeGetCurrentThread();
          McTemplateU0ppwwdd_EtwWriteTransfer((unsigned __int16)v57 >> 1, &devctrl_c555);
        }
        v4 = -1073741790;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xB0237u);
        v40 = -1073741790;
        v5 = v47;
      }
    }
    goto LABEL_47;
  }
  if ( v10 != 5488640 )
    goto LABEL_47;
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
  {
    *(_DWORD *)(a1 + 4) |= 0x4000000u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 721302LL);
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v42 + 6600));
  while ( 1 )
  {
    v11 = v42;
    if ( !*(_BYTE *)(v42 + 6656) )
      break;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v42 + 6600));
    KeWaitForSingleObject((PVOID)(v11 + 6664), Executive, 0, 0, 0LL);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v11 + 6600));
  }
  *(_BYTE *)(v42 + 6656) = 1;
  v12 = v42;
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v42 + 6600));
  v39 = 1;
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
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v14);
    if ( !ActivityIdThread )
      goto LABEL_16;
    v15 = (const GUID *)(PoolWithTag + 1);
    PoolWithTag[1] = *ActivityIdThread;
LABEL_27:
    *((_QWORD *)PoolWithTag + 1) = v15;
    goto LABEL_17;
  }
  v15 = (const GUID *)(PoolWithTag + 1);
  if ( (int)IoGetActivityIdIrp(a2, PoolWithTag + 1) >= 0 )
    goto LABEL_27;
LABEL_16:
  v15 = 0LL;
  *((_QWORD *)PoolWithTag + 1) = 0LL;
LABEL_17:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(Timeout) = 12;
    McTemplateK0pq_EtwWriteTransfer(v16, &WORKITEM_QUEUE, v15, v17, (__int64)Timeout);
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
  v40 = v18;
  if ( v18 < 0 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x400000) != 0 )
      McTemplateK0pqd_EtwWriteTransfer(v20, v19, *((const GUID **)PoolWithTag + 1), v21, 12, v18);
  }
  else
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(ThreadHandle);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    v37 = 1;
    TxfSeekFirstRM(v42, (volatile signed __int32 **)&v41);
    while ( 1 )
    {
      v22 = (volatile signed __int32 *)v41;
      if ( !v41 )
        break;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v41 + 3) + 912LL), 1u);
      _InterlockedIncrement(v22 + 16);
      _InterlockedIncrement((volatile signed __int32 *)v41 + 11);
      v38 = 1;
      v23 = TxfFreezeRmForSnapshot(a1);
      v4 = v23;
      v40 = v23;
      if ( v23 == -1072103419 )
      {
        v4 = 0;
        v40 = 0;
      }
      else if ( v23 )
      {
        break;
      }
      TxfSeekNextRm((volatile signed __int32 **)&v41);
    }
    if ( v4 >= 0 )
    {
      v4 = NtfsCheckpointForVolumeSnapshot((_QWORD *)a1, &v56);
      v40 = v4;
    }
  }
  KeInitializeEvent((PRKEVENT)&v52[1], NotificationEvent, 0);
  v52[0] = a1;
  v5 = v52;
  v47 = v52;
  *(_DWORD *)(a1 + 12) |= 1u;
LABEL_47:
  if ( v4 >= 0 )
  {
    v30 = *v6;
    *(_OWORD *)((char *)v30 - 72) = **v6;
    *(_OWORD *)((char *)v30 - 56) = v30[1];
    *(_OWORD *)((char *)v30 - 40) = v30[2];
    *((_QWORD *)v30 - 3) = *((_QWORD *)v30 + 6);
    *((_BYTE *)v30 - 69) = 0;
    v31 = *v6;
    *((_QWORD *)v31 - 2) = DeviceControlCompletionRoutine;
    *((_QWORD *)v31 - 1) = v5;
    *((_BYTE *)v31 - 69) = 0;
    *((_BYTE *)v31 - 69) = 64;
    *((_BYTE *)v31 - 69) = -64;
    *((_BYTE *)v31 - 69) = -32;
    v40 = NtfsCallStorageDriver(a1, *(_DEVICE_OBJECT **)(v42 + 224), (_IRP *)a2, v42, v48, 0LL, &v45);
    if ( (v40 & 0x80000000) == 0 )
    {
      *(_QWORD *)(a1 + 104) = 0LL;
      v40 = v45;
      if ( v45 == 259 && v5 )
        KeWaitForSingleObject(v5 + 1, Executive, 0, 0, 0LL);
      goto LABEL_70;
    }
    if ( NtfsStatusDebugFlags )
    {
      v28 = v40;
      if ( v40 < 0xFFFFFFED && v40 != -1073741802 && v40 != -1073741807 && v40 + 2147483643 > 1 && v40 != -1073741608 )
      {
        v29 = 721529;
        goto LABEL_55;
      }
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    v28 = v40;
    if ( v40 < 0xFFFFFFED && v40 != -1073741802 && v40 != -1073741807 && v40 + 2147483643 > 1 && v40 != -1073741608 )
    {
      v29 = 721482;
LABEL_55:
      NtfsStatusTraceAndDebugInternal(0LL, v28, v29);
    }
  }
  LOBYTE(v8) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)a2, v40, v8, 0);
  if ( a1 && *(_QWORD **)(a1 + 104) == a2 )
    *(_QWORD *)(a1 + 104) = 0LL;
LABEL_70:
  if ( v56 )
  {
    v32 = *(_QWORD *)(a1 + 96);
    if ( (*(_DWORD *)(v32 + 4) & 0x2000000) == 0 )
    {
      NtfsReleaseAllFiles(a1, v32, 54);
      NtfsReleaseVcb(a1, v42);
    }
  }
  if ( v43 == 5488640 )
  {
    if ( v41 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v41 + 13);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v41 + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb((char *)v41);
      v41 = 0LL;
    }
    if ( v38 )
    {
      TxfSeekFirstRM(v42, (volatile signed __int32 **)&v41);
      while ( 1 )
      {
        v33 = v41;
        if ( !v41 )
          break;
        if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*((_QWORD *)v41 + 3) + 912LL)) )
        {
          ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v33 + 3) + 912LL));
          _InterlockedDecrement((volatile signed __int32 *)v33 + 11);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v41 + 16, 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb((char *)v41);
        }
        TxfSeekNextRm((volatile signed __int32 **)&v41);
      }
    }
    if ( v37 )
    {
      KeSetEvent((PRKEVENT)((char *)P + 32), 0, 0);
    }
    else if ( v39 )
    {
      v34 = v42;
      v35 = (struct _FAST_MUTEX *)(v42 + 6600);
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v42 + 6600));
      *(_BYTE *)(v34 + 6656) = 0;
      KeSetEvent((PRKEVENT)(v34 + 6664), 0, 0);
      ExReleaseFastMutexUnsafe(v35);
    }
    if ( P && !v37 )
      ExFreePoolWithTag(P, 0);
  }
  NtfsCleanupIrpContext(a1, 1);
  return v40;
}
