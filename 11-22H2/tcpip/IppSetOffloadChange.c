/*
 * XREFs of IppSetOffloadChange @ 0x1C017F434
 * Callers:
 *     IpFlcUpdateInterface @ 0x1C00CCD10 (IpFlcUpdateInterface.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 */

void __fastcall IppSetOffloadChange(__int64 a1)
{
  struct _IO_WORKITEM **Pool2; // rbx
  __int64 v3; // r8
  const wchar_t *v4; // r9
  struct _IO_WORKITEM *WorkItem; // rax

  Pool2 = (struct _IO_WORKITEM **)ExAllocatePool2(64LL, 16LL, 1735290953LL);
  if ( !Pool2 )
  {
    if ( byte_1C0221743 >= 0 )
      return;
    v4 = L"set offload context (IPNG)";
    goto LABEL_4;
  }
  WorkItem = IoAllocateWorkItem((PDEVICE_OBJECT)IppDeviceObject);
  if ( WorkItem )
  {
    *Pool2 = WorkItem;
    _InterlockedAdd((volatile signed __int32 *)(a1 + 152), 1u);
    Pool2[1] = (struct _IO_WORKITEM *)a1;
    IoQueueWorkItem(WorkItem, IppSetOffloadEncapsulationWorker, DelayedWorkQueue, Pool2);
  }
  else
  {
    ExFreePoolWithTag(Pool2, 0);
    if ( byte_1C0221743 < 0 )
    {
      v4 = L"set offload workitem (IPNG)";
LABEL_4:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v3, v4);
    }
  }
}
