/*
 * XREFs of IppUpdatePathNotification
 * Callers:
 *     Ipv4pPathMtuDiscoveryTimeout
 *     Ipv4pUpdatePathMtu
 *     Ipv6pPathMtuDiscoveryTimeout
 *     Ipv6pUpdatePathMtu
 * Callees:
 *     IppUpdatePathNotificationAtPassiveLevel
 *     McTemplateK0z_EtwWriteTransfer
 */

void __fastcall IppUpdatePathNotification(__int64 a1, __int64 a2)
{
  _QWORD *Pool2; // rbx
  __int64 v5; // r8
  _IO_WORKITEM *WorkItem; // rax
  __int64 v7; // r8

  if ( KeGetCurrentIrql() )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'gnpI');
    if ( Pool2 )
    {
      WorkItem = IoAllocateWorkItem((PDEVICE_OBJECT)IppDeviceObject);
      if ( WorkItem )
      {
        *Pool2 = WorkItem;
        _InterlockedAdd((volatile signed __int32 *)(a2 + 80), 1u);
        *(_DWORD *)(a2 + 84) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
        Pool2[1] = a2;
        IoQueueWorkItem(WorkItem, IppUpdatePathNotificationWorker, DelayedWorkQueue, Pool2);
      }
      else
      {
        if ( unk_1C0222703 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v7,
            L"update path notification workitem (IPNG)");
        }
        ExFreePoolWithTag(Pool2, 0);
      }
    }
    else if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v5,
        L"update path notification context (IPNG)");
    }
  }
  else
  {
    IppUpdatePathNotificationAtPassiveLevel(a1, a2);
  }
}
