/*
 * XREFs of IppUpdatePathNotification @ 0x1C017823C
 * Callers:
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1C0080EF0 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x1C0087BA0 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     Ipv4pUpdatePathMtu @ 0x1C01A28B4 (Ipv4pUpdatePathMtu.c)
 *     Ipv6pUpdatePathMtu @ 0x1C01AA3F4 (Ipv6pUpdatePathMtu.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C0178388 (IppUpdatePathNotificationAtPassiveLevel.c)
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
        if ( byte_1C0219083 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v7,
            L"update path notification workitem (IPNG)");
        ExFreePoolWithTag(Pool2, 0);
      }
    }
    else if ( byte_1C0219083 < 0 )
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
