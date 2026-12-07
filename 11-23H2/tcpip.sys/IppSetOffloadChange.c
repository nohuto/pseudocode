/*
 * XREFs of IppSetOffloadChange
 * Callers:
 *     IpFlcUpdateInterface
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

void __fastcall IppSetOffloadChange(__int64 a1)
{
  _QWORD *Pool2; // rbx
  __int64 v3; // r8
  const wchar_t *v4; // r9
  _IO_WORKITEM *WorkItem; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'gnpI');
  if ( !Pool2 )
  {
    if ( unk_1C0222703 >= 0 )
    {
      return;
    }
    v4 = L"set offload context (IPNG)";
    goto LABEL_4;
  }
  WorkItem = IoAllocateWorkItem((PDEVICE_OBJECT)IppDeviceObject);
  if ( WorkItem )
  {
    *Pool2 = WorkItem;
    _InterlockedAdd((volatile signed __int32 *)(a1 + 152), 1u);
    Pool2[1] = a1;
    IoQueueWorkItem(WorkItem, IppSetOffloadEncapsulationWorker, DelayedWorkQueue, Pool2);
  }
  else
  {
    ExFreePoolWithTag(Pool2, 0);
    if ( unk_1C0222703 < 0 )
    {
      v4 = L"set offload workitem (IPNG)";
LABEL_4:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v3, v4);
    }
  }
}
