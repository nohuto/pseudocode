/*
 * XREFs of IppInspectQueryRealNextHopInterface @ 0x1C00CFA16
 * Callers:
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00D127C (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C00CFB70 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppInspectQueryRealNextHopInterface(__int64 a1, __int64 a2, int a3, struct _IO_WORKITEM *a4)
{
  KIRQL CurrentIrql; // al
  PIO_WORKITEM *Pool2; // rbx
  __int64 v10; // r8
  const wchar_t *v11; // r9
  PIO_WORKITEM WorkItem; // rax
  struct _IO_WORKITEM *v13; // r10
  WORK_QUEUE_TYPE v14; // r11d
  __int64 v15; // [rsp+48h] [rbp+10h] BYREF

  v15 = a2;
  if ( !a4 )
  {
    v15 = 0LL;
    CurrentIrql = KeGetCurrentIrql();
    return IppInspectQueryRealNextHopInterfaceInternal(a1, 0, a3, (unsigned int)&v15, CurrentIrql < 2u);
  }
  Pool2 = (PIO_WORKITEM *)ExAllocatePool2(64LL, 40LL, 1735290953LL);
  if ( !Pool2 )
  {
    if ( byte_1C0219083 < 0 )
    {
      v11 = L"query real nexthop context (IPNG)";
LABEL_9:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v10, v11);
      return 3221225473LL;
    }
    return 3221225473LL;
  }
  WorkItem = IoAllocateWorkItem((PDEVICE_OBJECT)IppDeviceObject);
  v13 = WorkItem;
  if ( !WorkItem )
  {
    ExFreePoolWithTag(Pool2, 0);
    if ( byte_1C0219083 < 0 )
    {
      v11 = L"query real nexthop workitem (IPNG)";
      goto LABEL_9;
    }
    return 3221225473LL;
  }
  Pool2[3] = 0LL;
  v14 = DelayedWorkQueue;
  Pool2[1] = 0LL;
  Pool2[2] = (PIO_WORKITEM)a1;
  Pool2[4] = a4;
  *Pool2 = WorkItem;
  if ( a1 )
  {
    if ( *(_DWORD *)a1 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
    }
    else if ( *(_DWORD *)a1 == 1701736521 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a1 + 4), 1u);
    }
  }
  IoQueueWorkItem(v13, IppInspectQueryRealNextHopInterfaceWorker, v14, Pool2);
  return 259LL;
}
