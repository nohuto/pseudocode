/*
 * XREFs of NtfsCommonDeviceControl
 * Callers:
 *     NtfsFsdDeviceControl
 *     NtfsFsdDispatchSwitch
 *     NtfsFspDispatch
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     McTemplateU0ppwwdd_EtwWriteTransfer
 *     NtfsCallStorageDriver
 *     NtfsCheckpointForVolumeSnapshot
 *     NtfsCleanupIrpContext
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseAllFiles
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     TxfDeleteTxfRmcb
 *     TxfFreezeRmForSnapshot
 *     TxfSeekFirstRM
 *     TxfSeekNextRm
 */

__int64 __fastcall NtfsCommonDeviceControl(__int64 a1, _IRP *a2)
{
  int v4; // ebx
  _QWORD *v5; // rsi
  $F82DC81B3171F0EF43F9CA834AE6C12A *p_CurrentStackLocation; // r12
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  ULONG LowPart; // eax
  __int64 v10; // r14
  __int64 v11; // r14
  _OWORD *PoolWithTag; // rsi
  const GUID *v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // r9
  NTSTATUS v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r9
  volatile signed __int32 *v20; // rsi
  unsigned int v21; // eax
  LPCGUID ActivityIdThread; // rax
  __int64 v23; // rdx
  unsigned int v24; // eax
  unsigned __int16 v25; // cx
  unsigned int v26; // edx
  unsigned int v27; // r8d
  _IO_STACK_LOCATION *v28; // rax
  _IO_STACK_LOCATION *v29; // rax
  __int64 v30; // rdx
  PVOID v31; // rbx
  __int64 v32; // r14
  _FAST_MUTEX *v33; // rbx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-148h]
  char v35; // [rsp+50h] [rbp-118h]
  char v36; // [rsp+51h] [rbp-117h]
  char v37; // [rsp+52h] [rbp-116h]
  unsigned int v38; // [rsp+54h] [rbp-114h]
  PVOID v39; // [rsp+58h] [rbp-110h] BYREF
  __int64 v40; // [rsp+60h] [rbp-108h] BYREF
  ULONG v41; // [rsp+6Ch] [rbp-FCh]
  PVOID P; // [rsp+70h] [rbp-F8h]
  unsigned int v43; // [rsp+78h] [rbp-F0h] BYREF
  HANDLE ThreadHandle; // [rsp+80h] [rbp-E8h] BYREF
  _QWORD *v45; // [rsp+88h] [rbp-E0h]
  unsigned __int64 v46; // [rsp+90h] [rbp-D8h] BYREF
  __int128 v47; // [rsp+A0h] [rbp-C8h]
  __int64 v48; // [rsp+B0h] [rbp-B8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B8h] [rbp-B0h] BYREF
  _QWORD v50[4]; // [rsp+E8h] [rbp-80h] BYREF
  _QWORD v51[3]; // [rsp+108h] [rbp-60h] BYREF
  __int128 v52; // [rsp+120h] [rbp-48h]
  int v54; // [rsp+180h] [rbp+18h] BYREF
  int v55; // [rsp+188h] [rbp+20h]

  v4 = 0;
  v38 = 0;
  v43 = 0;
  memset(v50, 0, sizeof(v50));
  v5 = 0LL;
  v45 = 0LL;
  v54 = 0;
  v40 = 0LL;
  v46 = 0LL;
  v48 = 0LL;
  v41 = 0;
  v39 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  P = 0LL;
  ThreadHandle = 0LL;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  p_CurrentStackLocation = ($F82DC81B3171F0EF43F9CA834AE6C12A *)&a2->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       (__int64)CurrentStackLocation->FileObject,
                       (__int64)&v40,
                       v51,
                       (__int64)&v46,
                       (__int64)&v48,
                       1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0xB016Fu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xB0170u);
    }
    return 3221225485LL;
  }
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v41 = LowPart;
  if ( LowPart == 508004 )
  {
    if ( (*(_DWORD *)(v40 + 4) & 2) == 0 && (CurrentStackLocation->Flags & 0x10) == 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
      {
        v23 = *(_QWORD *)(v40 + 248);
        v24 = *(unsigned __int16 *)(v23 + 6);
        if ( v24 > 0x40 || (v24 & 1) != 0 )
        {
          v25 = 0;
          v55 = 0;
        }
        else
        {
          v25 = *(_WORD *)(v23 + 6);
          v55 = v25;
        }
        *(_QWORD *)&v47 = v25;
        *((_QWORD *)&v47 + 1) = v23 + 32;
        v52 = v47;
        v51[1] = KeGetCurrentThread();
        McTemplateU0ppwwdd_EtwWriteTransfer((unsigned __int16)v55 >> 1, &devctrl_c555);
      }
      v4 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xB0237u);
      }
      v38 = -1073741790;
      v5 = v45;
    }
    goto LABEL_47;
  }
  if ( LowPart != 5488640 )
  {
    goto LABEL_47;
  }
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
  {
    *(_DWORD *)(a1 + 4) |= 0x4000000u;
    NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 721302LL);
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v40 + 6600));
  while ( 1 )
  {
    v10 = v40;
    if ( !*(_BYTE *)(v40 + 6656) )
    {
      break;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v40 + 6600));
    KeWaitForSingleObject((PVOID)(v10 + 6664), Executive, 0, 0, 0LL);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v10 + 6600));
  }
  *(_BYTE *)(v40 + 6656) = 1;
  v11 = v40;
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v40 + 6600));
  v37 = 1;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x38uLL, '0ftN');
  P = PoolWithTag;
  *PoolWithTag = 0LL;
  PoolWithTag[1] = 0LL;
  PoolWithTag[2] = 0LL;
  *((_QWORD *)PoolWithTag + 6) = 0LL;
  *(_QWORD *)PoolWithTag = v11;
  KeInitializeEvent((PRKEVENT)(PoolWithTag + 2), NotificationEvent, 0);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( !a2 )
  {
    ActivityIdThread = IoGetActivityIdThread();
    if ( !ActivityIdThread )
    {
      goto LABEL_16;
    }
    v13 = (const GUID *)(PoolWithTag + 1);
    PoolWithTag[1] = *ActivityIdThread;
LABEL_27:
    *((_QWORD *)PoolWithTag + 1) = v13;
    goto LABEL_17;
  }
  v13 = (const GUID *)(PoolWithTag + 1);
  if ( IoGetActivityIdIrp(a2, (LPGUID)PoolWithTag + 1) >= 0 )
  {
    goto LABEL_27;
  }
LABEL_16:
  v13 = 0LL;
  *((_QWORD *)PoolWithTag + 1) = 0LL;
LABEL_17:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(Timeout) = 12;
    McTemplateK0pq_EtwWriteTransfer(v14, &WORKITEM_QUEUE, v13, v15, (__int64)Timeout);
  }
  v16 = PsCreateSystemThread(&ThreadHandle, 0x1FFFFFu, &ObjectAttributes, 0LL, 0LL, TxfThawRmsWorker, P);
  v4 = v16;
  v38 = v16;
  if ( v16 < 0 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x400000) != 0 )
    {
      McTemplateK0pqd_EtwWriteTransfer(v18, v17, *((const GUID **)PoolWithTag + 1), v19, 12, v16);
    }
  }
  else
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(ThreadHandle);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    v35 = 1;
    TxfSeekFirstRM(v40, (volatile signed __int32 **)&v39);
    while ( 1 )
    {
      v20 = (volatile signed __int32 *)v39;
      if ( !v39 )
      {
        break;
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v39 + 3) + 912LL), 1u);
      _InterlockedIncrement(v20 + 16);
      _InterlockedIncrement((volatile signed __int32 *)v39 + 11);
      v36 = 1;
      v21 = TxfFreezeRmForSnapshot(a1, (__int64)v39, 0);
      v4 = v21;
      v38 = v21;
      if ( v21 == -1072103419 )
      {
        v4 = 0;
        v38 = 0;
      }
      else if ( v21 )
      {
        break;
      }
      TxfSeekNextRm((volatile signed __int32 **)&v39);
    }
    if ( v4 >= 0 )
    {
      v4 = NtfsCheckpointForVolumeSnapshot((_LIST_ENTRY *)a1, &v54);
      v38 = v4;
    }
  }
  KeInitializeEvent((PRKEVENT)&v50[1], NotificationEvent, 0);
  v50[0] = a1;
  v5 = v50;
  v45 = v50;
  *(_DWORD *)(a1 + 12) |= 1u;
LABEL_47:
  if ( v4 >= 0 )
  {
    v28 = p_CurrentStackLocation->CurrentStackLocation;
    *(_OWORD *)&v28[-1].MajorFunction = *(_OWORD *)&p_CurrentStackLocation->CurrentStackLocation->MajorFunction;
    *(_OWORD *)&v28[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v28->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&v28[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v28->Parameters.SetQuota + 6);
    v28[-1].FileObject = v28->FileObject;
    v28[-1].Control = 0;
    v29 = p_CurrentStackLocation->CurrentStackLocation;
    v29[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)DeviceControlCompletionRoutine;
    v29[-1].Context = v5;
    v29[-1].Control = 0;
    v29[-1].Control = 64;
    v29[-1].Control = -64;
    v29[-1].Control = -32;
    v38 = NtfsCallStorageDriver(a1, *(_DEVICE_OBJECT **)(v40 + 224), a2, v40, v46, 0LL, (NTSTATUS *)&v43);
    if ( (v38 & 0x80000000) == 0 )
    {
      *(_QWORD *)(a1 + 104) = 0LL;
      v38 = v43;
      if ( v43 == 259 && v5 )
      {
        KeWaitForSingleObject(v5 + 1, Executive, 0, 0, 0LL);
      }
      goto LABEL_70;
    }
    if ( NtfsStatusDebugFlags )
    {
      v26 = v38;
      if ( v38 < 0xFFFFFFED && v38 != -1073741802 && v38 != -1073741807 && v38 + 2147483643 > 1 && v38 != -1073741608 )
      {
        v27 = 721529;
        goto LABEL_55;
      }
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    v26 = v38;
    if ( v38 < 0xFFFFFFED && v38 != -1073741802 && v38 != -1073741807 && v38 + 2147483643 > 1 && v38 != -1073741608 )
    {
      v27 = 721482;
LABEL_55:
      NtfsStatusTraceAndDebugInternal(0LL, v26, v27);
    }
  }
  NtfsExtendedCompleteRequestInternal(0LL, a2, v38, a2 != 0LL, 0);
  if ( a1 && *(_IRP **)(a1 + 104) == a2 )
  {
    *(_QWORD *)(a1 + 104) = 0LL;
  }
LABEL_70:
  if ( v54 )
  {
    v30 = *(_QWORD *)(a1 + 96);
    if ( (*(_DWORD *)(v30 + 4) & 0x2000000) == 0 )
    {
      NtfsReleaseAllFiles(a1, v30, 54);
      NtfsReleaseVcb(a1, v40);
    }
  }
  if ( v41 == 5488640 )
  {
    if ( v39 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v39 + 13);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v39 + 16, 0xFFFFFFFF) == 1 )
      {
        TxfDeleteTxfRmcb((char *)v39);
      }
      v39 = 0LL;
    }
    if ( v36 )
    {
      TxfSeekFirstRM(v40, (volatile signed __int32 **)&v39);
      while ( 1 )
      {
        v31 = v39;
        if ( !v39 )
        {
          break;
        }
        if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*((_QWORD *)v39 + 3) + 912LL)) )
        {
          ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v31 + 3) + 912LL));
          _InterlockedDecrement((volatile signed __int32 *)v31 + 11);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v39 + 16, 0xFFFFFFFF) == 1 )
          {
            TxfDeleteTxfRmcb((char *)v39);
          }
        }
        TxfSeekNextRm((volatile signed __int32 **)&v39);
      }
    }
    if ( v35 )
    {
      KeSetEvent((PRKEVENT)((char *)P + 32), 0, 0);
    }
    else if ( v37 )
    {
      v32 = v40;
      v33 = (_FAST_MUTEX *)(v40 + 6600);
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v40 + 6600));
      *(_BYTE *)(v32 + 6656) = 0;
      KeSetEvent((PRKEVENT)(v32 + 6664), 0, 0);
      ExReleaseFastMutexUnsafe(v33);
    }
    if ( P && !v35 )
    {
      ExFreePoolWithTag(P, 0);
    }
  }
  NtfsCleanupIrpContext(a1, 1);
  return v38;
}
