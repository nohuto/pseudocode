/*
 * XREFs of NtfsAddToWorkqueInternal
 * Callers:
 *     NtfsAddToWorkque
 *     NtfsOplockComplete
 *     NtfsPostRequest
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsSetCancelRoutine
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsAddToWorkqueInternal(__int64 a1, _IRP *a2, char a3, char a4)
{
  signed int v4; // r14d
  char v5; // r12
  char v7; // r13
  _DWORD *v10; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  PDEVICE_OBJECT DeviceObject; // rsi
  __int64 v13; // rbp
  KIRQL v14; // dl
  NTSTATUS ActivityIdIrp; // eax
  __int64 v16; // rcx
  __int64 v17; // r9
  const GUID *v18; // r8
  __int64 *v19; // r12
  NTSTATUS v20; // eax
  __int64 v21; // rcx
  __int64 v22; // r9
  const GUID *v23; // r8
  __int64 v24; // rax
  __int64 **v25; // rdx
  LPCGUID ActivityIdThread; // rax
  __int64 v27; // [rsp+20h] [rbp-48h]
  KIRQL NewIrql; // [rsp+78h] [rbp+10h]

  v4 = 0;
  v5 = 0;
  v7 = a3;
  if ( !a2 )
  {
    goto LABEL_38;
  }
  v10 = (_DWORD *)(a1 + 4);
  if ( IoGetIoPriorityHint(a2) < IoPriorityNormal )
  {
    *v10 |= 1u;
    v5 = 1;
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( !CurrentStackLocation->FileObject )
  {
LABEL_38:
    if ( v7 )
    {
      KeWaitForSingleObject(&NtfsGlobalPostThrottle, Executive, 0, 0, 0LL);
      *(_DWORD *)(a1 + 4) |= 0x400000u;
    }
LABEL_15:
    *(_QWORD *)(a1 + 152) = 0LL;
    *(_QWORD *)(a1 + 160) = 0LL;
    *(_QWORD *)(a1 + 168) = 0LL;
    *(_QWORD *)(a1 + 144) = 0LL;
    *(_QWORD *)(a1 + 160) = NtfsFspDispatch;
    *(_QWORD *)(a1 + 168) = a1;
    if ( a2 )
    {
      ActivityIdIrp = IoGetActivityIdIrp(a2, (LPGUID)(a1 + 120));
      v18 = 0LL;
      if ( ActivityIdIrp >= 0 )
      {
        v18 = (const GUID *)(a1 + 120);
      }
    }
    else
    {
      ActivityIdThread = IoGetActivityIdThread();
      if ( !ActivityIdThread )
      {
        *(_QWORD *)(a1 + 112) = 0LL;
        v18 = 0LL;
        goto LABEL_19;
      }
      v18 = (const GUID *)(a1 + 120);
      *(GUID *)(a1 + 120) = *ActivityIdThread;
    }
    *(_QWORD *)(a1 + 112) = v18;
LABEL_19:
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LODWORD(v27) = 0;
      McTemplateK0pq_EtwWriteTransfer(v16, &WORKITEM_QUEUE, v18, v17, v27);
    }
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(a1 + 144), CriticalWorkQueue);
    return;
  }
  DeviceObject = CurrentStackLocation->DeviceObject;
  if ( !a4 )
  {
    *v10 |= 0x4000000u;
    goto LABEL_14;
  }
  v13 = v5 != 0 ? 5736LL : 5688LL;
  if ( *(_DWORD *)((char *)&DeviceObject->Type + v13) >= (unsigned int)dword_1C00A85C0
    && v7
    && (*v10 & 8) == 0
    && KeGetCurrentIrql() < 2u )
  {
    KeWaitForSingleObject((char *)&DeviceObject->DriverObject + v13, Executive, 0, 0, 0LL);
  }
  v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&DeviceObject[17].DeviceType);
  NewIrql = v14;
  if ( *(_DWORD *)&DeviceObject[16].SectorSize < (unsigned int)dword_1C00A85B0
    && (!v5 || *(_DWORD *)(&DeviceObject[16].Spare1 + 1) < 3u) )
  {
    if ( *(_DWORD *)((char *)&DeviceObject->Type + v13) < (unsigned int)dword_1C00A85C0 )
    {
      KeSetEvent((PRKEVENT)((char *)&DeviceObject->DriverObject + v13), 0, 0);
      v14 = NewIrql;
    }
    ++*(_DWORD *)&DeviceObject[16].SectorSize;
    if ( v5 )
    {
      ++*(_DWORD *)(&DeviceObject[16].Spare1 + 1);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)&DeviceObject[17].DeviceType, v14);
    v7 = a3;
LABEL_14:
    if ( DeviceObject )
    {
      goto LABEL_15;
    }
    goto LABEL_38;
  }
  if ( NtfsSetCancelRoutine((__int64)a2, (__int64)NtfsCancelOverflowRequest, a1, 1) )
  {
    v19 = (__int64 *)(a1 + 144);
    *(_OWORD *)(a1 + 144) = 0LL;
    *(_OWORD *)(a1 + 160) = 0LL;
    v20 = IoGetActivityIdIrp(a2, (LPGUID)(a1 + 120));
    v23 = 0LL;
    if ( v20 >= 0 )
    {
      v23 = (const GUID *)(a1 + 120);
    }
    *(_QWORD *)(a1 + 112) = v23;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LODWORD(v27) = 0;
      McTemplateK0pq_EtwWriteTransfer(v21, &WORKITEM_QUEUE, v23, v22, v27);
    }
    v24 = (__int64)&DeviceObject->CurrentIrp + v13;
    v25 = *(__int64 ***)(v24 + 8);
    if ( *v25 != (__int64 *)v24 )
    {
      __fastfail(3u);
    }
    *v19 = v24;
    *(_QWORD *)(a1 + 152) = v25;
    *v25 = v19;
    *(_QWORD *)(v24 + 8) = v19;
    ++*(_DWORD *)((char *)&DeviceObject->Type + v13);
  }
  else
  {
    v4 = -1073741536;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x2503B1u);
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)&DeviceObject[17].DeviceType, NewIrql);
  if ( v4 )
  {
    if ( *(_DWORD *)((char *)&DeviceObject->Type + v13) < (unsigned int)dword_1C00A85C0 )
    {
      KeSetEvent((PRKEVENT)((char *)&DeviceObject->DriverObject + v13), 0, 0);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v4, 0x2503BCu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, v4, 1, v4 >= 0);
  }
}
