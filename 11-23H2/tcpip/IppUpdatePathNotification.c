/*
 * XREFs of IppUpdatePathNotification @ 0x1C0186C88
 * Callers:
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1C00813C0 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x1C0086EC0 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     Ipv4pUpdatePathMtu @ 0x1C01B121C (Ipv4pUpdatePathMtu.c)
 *     Ipv6pUpdatePathMtu @ 0x1C01B76C4 (Ipv6pUpdatePathMtu.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C0186DD4 (IppUpdatePathNotificationAtPassiveLevel.c)
 */

void __fastcall IppUpdatePathNotification(__int64 a1, __int64 a2)
{
  struct _IO_WORKITEM **Pool2; // rbx
  __int64 v5; // r8
  struct _IO_WORKITEM *WorkItem; // rax
  __int64 v7; // r8

  if ( KeGetCurrentIrql() )
  {
    Pool2 = (struct _IO_WORKITEM **)ExAllocatePool2(64LL, 16LL, 1735290953LL);
    if ( Pool2 )
    {
      WorkItem = IoAllocateWorkItem((PDEVICE_OBJECT)IppDeviceObject);
      if ( WorkItem )
      {
        *Pool2 = WorkItem;
        _InterlockedAdd((volatile signed __int32 *)(a2 + 80), 1u);
        *(_DWORD *)(a2 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        Pool2[1] = (struct _IO_WORKITEM *)a2;
        IoQueueWorkItem(WorkItem, IppUpdatePathNotificationWorker, DelayedWorkQueue, Pool2);
      }
      else
      {
        if ( byte_1C0222703 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v7,
            L"update path notification workitem (IPNG)");
        ExFreePoolWithTag(Pool2, 0);
      }
    }
    else if ( byte_1C0222703 < 0 )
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
