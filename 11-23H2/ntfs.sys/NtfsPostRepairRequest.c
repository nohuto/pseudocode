/*
 * XREFs of NtfsPostRepairRequest
 * Callers:
 *     NtfsPostAsyncRepairRequest
 *     NtfsProcessException
 *     NtfsProcessRepairVerbIndexEntry
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer
 *     NtfsFreeRepairItem
 *     NtfsRepairGetTopLevelIrpContext
 *     NtfsRepairIsTopLevelNtfs
 *     NtfsRepairIsTopLevelRequest
 *     NtfsSetCancelRoutine
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsPostRepairRequest(__int64 a1, _IRP *a2)
{
  unsigned __int64 v4; // rdi
  NTSTATUS v5; // r12d
  char v6; // r15
  __int64 StartContext; // r14
  PIRP TopLevelIrp; // rbx
  __int64 v9; // rax
  _LIST_ENTRY *Flink; // rcx
  KIRQL v11; // r15
  int v12; // eax
  KIRQL v13; // al
  int i; // ebx
  int v15; // eax
  NTSTATUS ActivityIdIrp; // eax
  __int64 v17; // r9
  const GUID *v18; // r8
  char v19; // bl
  int v20; // eax
  LPCGUID ActivityIdThread; // rax
  unsigned __int64 *v22; // rdx
  _IRP *v23; // rcx
  char v24; // al
  _IRP *MasterIrp; // rax
  _LIST_ENTRY *TopLevelIrpContext; // r14
  _LIST_ENTRY *Blink; // rbx
  unsigned __int64 v28; // rbx
  __int64 v29; // rax
  __int64 v30; // rdi
  __int64 v31; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-60h]
  int v34; // [rsp+40h] [rbp-40h]
  HANDLE ThreadHandle; // [rsp+48h] [rbp-38h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  char v37; // [rsp+C0h] [rbp+40h]
  unsigned int v38; // [rsp+D8h] [rbp+58h]

  v38 = *(_DWORD *)(a1 + 20);
  v4 = *(_QWORD *)(a1 + 376) & 0xFFFFFFFFFFFFFFFCuLL;
  LOBYTE(v34) = 0;
  v37 = 1;
  v5 = 0;
  v6 = 0;
  memset(&ObjectAttributes, 0, 44);
  if ( v38 == -1073741774 )
  {
    *(_DWORD *)(v4 + 16) |= 4u;
  }
  StartContext = *(_QWORD *)(a1 + 96);
  *(_DWORD *)(a1 + 20) = 0;
  TopLevelIrp = IoGetTopLevelIrp();
  if ( byte_1C00A8754 && !byte_1C00A8755 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  }
  if ( NtfsRepairIsTopLevelRequest(a1) )
  {
    v9 = *(_QWORD *)(a1 + 376);
    if ( v9 )
    {
      if ( (v9 & 3) == 0 )
      {
        if ( a2 && byte_1C00A8755 )
        {
          *(_DWORD *)(v4 + 16) |= 1u;
          *(_DWORD *)(v4 + 20) = 0;
        }
        else
        {
          v37 = 0;
        }
        goto LABEL_26;
      }
      if ( (v9 & 2) != 0 && a2 && byte_1C00A8755 )
      {
        goto LABEL_45;
      }
    }
LABEL_76:
    TopLevelIrpContext = NtfsRepairGetTopLevelIrpContext(a1);
    Blink = TopLevelIrpContext[23].Blink;
    if ( ((unsigned __int8)Blink & 2) != 0 )
    {
      v28 = (unsigned __int64)Blink & 0xFFFFFFFFFFFFFFFCuLL;
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v28 + 20), 0, 1) )
      {
        NtfsFreeRepairItem((_QWORD *)v28);
      }
      TopLevelIrpContext[23].Blink = (_LIST_ENTRY *)(v28 | 1);
    }
    v29 = *(_QWORD *)(a1 + 376);
    if ( v29 && (v29 & 3) == 0 )
    {
      v30 = v4 | 1;
      *(_QWORD *)(a1 + 376) = 0LL;
      if ( (v6 & 2) != 0 && !NtfsRepairIsTopLevelRequest(a1) )
      {
        v30 |= 2uLL;
      }
      TopLevelIrpContext[23].Blink = (_LIST_ENTRY *)v30;
    }
    return v38;
  }
  if ( _bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 12LL), 0x14u)
    && LOBYTE(TopLevelIrp->Type)
    && (!HIBYTE(TopLevelIrp->Type)
     || (Flink = TopLevelIrp->AssociatedIrp.MasterIrp->ThreadListEntry.Flink, (HIDWORD(Flink->Flink) & 0x200) == 0)
     || _bittest((const signed __int32 *)&Flink->Blink + 1, 0x14u)) )
  {
    *(_DWORD *)(v4 + 16) |= 2u;
    *(_DWORD *)(v4 + 20) = 1;
    v37 = 0;
  }
  else
  {
    if ( NtfsRepairIsTopLevelNtfs((_LIST_ENTRY *)a1) && (*(_BYTE *)(a1 + 376) & 1) != 0 )
    {
      goto LABEL_76;
    }
    v37 = 0;
  }
LABEL_26:
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5616));
  v12 = *(_DWORD *)(StartContext + 5644);
  if ( (v12 & 1) != 0 )
  {
    if ( (v12 & 0x400) != 0 )
    {
      v5 = STATUS_UNSUCCESSFUL;
LABEL_42:
      v19 = v37;
      goto LABEL_43;
    }
  }
  else if ( (v12 & 4) != 0 )
  {
    for ( i = 20; i; --i )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(StartContext + 5616), v11);
      KeDelayExecutionThread(0, 0, &NtfsShortDelay);
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5616));
      v15 = *(_DWORD *)(StartContext + 5644);
      if ( (v15 & 1) != 0 )
      {
        break;
      }
      if ( (v15 & 4) == 0 )
      {
        v5 = STATUS_UNSUCCESSFUL;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x2E05CEu);
        }
        goto LABEL_41;
      }
    }
  }
  else
  {
    ThreadHandle = 0LL;
    *(_DWORD *)(StartContext + 5644) = v12 | 4;
    KeReleaseSpinLock((PKSPIN_LOCK)(StartContext + 5616), v11);
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v5 = PsCreateSystemThread(
           &ThreadHandle,
           0x1FFFFFu,
           &ObjectAttributes,
           0LL,
           0LL,
           (PKSTART_ROUTINE)NtfsProcessRepairQueue,
           (PVOID)StartContext);
    if ( v5 < 0 )
    {
      v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5616));
      *(_DWORD *)(StartContext + 5644) &= ~4u;
      v11 = v13;
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)(StartContext + 260));
      ZwClose(ThreadHandle);
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5616));
      *(_DWORD *)(StartContext + 5644) = *(_DWORD *)(StartContext + 5644) & 0xFFFFFFFA | 1;
    }
LABEL_41:
    if ( v5 < 0 )
    {
      goto LABEL_42;
    }
  }
  if ( a2 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(a2, (LPGUID)(v4 + 184));
    v18 = 0LL;
    if ( ActivityIdIrp >= 0 )
    {
      v18 = (const GUID *)(v4 + 184);
    }
  }
  else
  {
    ActivityIdThread = IoGetActivityIdThread();
    if ( !ActivityIdThread )
    {
      *(_QWORD *)(v4 + 176) = 0LL;
      v18 = 0LL;
      goto LABEL_56;
    }
    v18 = (const GUID *)(v4 + 184);
    *(GUID *)(v4 + 184) = *ActivityIdThread;
  }
  *(_QWORD *)(v4 + 176) = v18;
LABEL_56:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(Timeout) = 8;
    McTemplateK0pq_EtwWriteTransfer(0LL, &WORKITEM_QUEUE, v18, v17, (__int64)Timeout);
  }
  v22 = *(unsigned __int64 **)(StartContext + 5632);
  if ( *v22 != StartContext + 5624 )
  {
    __fastfail(3u);
  }
  v19 = v37;
  *(_QWORD *)v4 = StartContext + 5624;
  *(_QWORD *)(v4 + 8) = v22;
  *v22 = v4;
  *(_QWORD *)(StartContext + 5632) = v4;
  ++*(_DWORD *)(StartContext + 5640);
  if ( v37 )
  {
    v23 = *(_IRP **)(*(_QWORD *)(a1 + 136) + 104LL);
    *(_QWORD *)(v4 + 48) = v23;
    if ( !NtfsSetCancelRoutine(v23, (__int64)NtfsCancelRepairRequest, v4, 0) )
    {
      *(_DWORD *)(v4 + 16) &= ~1u;
      v24 = NtfsStatusDebugFlags;
      *(_QWORD *)(v4 + 48) = 0LL;
      if ( v24 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x2E061Du);
      }
      v38 = -1073741536;
      _InterlockedIncrement((_DWORD *)&xmmword_1C00A77C0 + 3);
      v19 = 0;
    }
  }
  v34 = *(_DWORD *)(v4 + 16);
LABEL_43:
  KeReleaseSpinLock((PKSPIN_LOCK)(StartContext + 5616), v11);
  if ( v5 < 0 )
  {
    v31 = *(_QWORD *)(a1 + 376);
    if ( v31 && (v31 & 3) == 0 )
    {
      NtfsFreeRepairItem((_QWORD *)v4);
      *(_QWORD *)(a1 + 376) = 0LL;
    }
    return v38;
  }
  KeSetEvent((PRKEVENT)(StartContext + 5648), 0, 0);
  if ( !v19 )
  {
    v6 = v34;
    goto LABEL_76;
  }
LABEL_45:
  KeWaitForSingleObject((PVOID)(v4 + 24), Executive, 0, 0, 0LL);
  v20 = *(_DWORD *)(v4 + 16);
  if ( (v20 & 0x10) == 0 )
  {
    if ( (v20 & 0x800) != 0 )
    {
      if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length )
      {
        MasterIrp = a2->AssociatedIrp.MasterIrp;
        *(_OWORD *)&MasterIrp->Type = *(_OWORD *)(v4 + 112);
        *(_OWORD *)&MasterIrp->Flags = *(_OWORD *)(v4 + 128);
        a2->IoStatus.Information = 32LL;
      }
      v38 = 0;
    }
    else
    {
      v38 = -1073741608;
    }
    *(_QWORD *)(a1 + 376) = 0LL;
    while ( *(_DWORD *)(v4 + 20) )
    {
      KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    }
    goto LABEL_49;
  }
  _InterlockedIncrement((_DWORD *)&xmmword_1C00A77D0 + 1);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x2E0653u);
  }
  v38 = -1073741536;
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v4 + 20), 0, 1) )
  {
LABEL_49:
    NtfsFreeRepairItem((_QWORD *)v4);
  }
  return v38;
}
