/*
 * XREFs of ?VmBusChannelClosed@DXG_GUEST_VIRTUALGPU_VMBUS@@SAXPEAUVMBCHANNEL__@@@Z
 * Callers:
 *     ?VmBusChannelSuspend@DXG_GUEST_VIRTUALGPU_VMBUS@@SAXPEAUVMBCHANNEL__@@@Z
 * Callees:
 *     ?DisableChannel@DXG_VMBUS_CHANNEL_BASE@@QEAAXXZ
 *     ?VgpuTrace@@YAXEJPEAXPEBG1ZZ
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusChannelClosed(struct VMBCHANNEL__ *a1)
{
  __int64 v2; // rdi
  _IO_WORKITEM *WorkItem; // rax

  if ( bTracingEnabled )
  {
    VgpuTrace(1, 0, 0LL, L"DXG_GUEST_VIRTUALGPU_VMBUS::VmBusChannelClosed", (wchar_t *)L"%p", a1);
  }
  v2 = ((__int64 (__fastcall *)(struct VMBCHANNEL__ *))qword_1C0141F08)(a1);
  KeSetEvent(*(PRKEVENT *)(v2 + 4528), 0, 0);
  DXG_VMBUS_CHANNEL_BASE::DisableChannel((DXG_VMBUS_CHANNEL_BASE *)(v2 + 4472));
  if ( *(_QWORD *)(v2 + 4472) )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)(v2 + 136), 0);
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 152));
    if ( *(_DWORD *)(v2 + 200) == 1 )
    {
      WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(v2 + 216));
      if ( WorkItem )
      {
        IoQueueWorkItem(
          WorkItem,
          (PIO_WORKITEM_ROUTINE)DXG_GUEST_VIRTUALGPU_VMBUS::InvalidateAdapterWorkItem,
          NormalWorkQueue,
          WorkItem);
      }
      else
      {
        WdLogSingleEntry1(6LL, 13183LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Failed to queue DxgkpInvalidateAdapterWorkItem",
          13183LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 152));
    ExReleasePushLockSharedEx((PULONG_PTR)(v2 + 136), 0);
    KeLeaveCriticalRegion();
  }
}
