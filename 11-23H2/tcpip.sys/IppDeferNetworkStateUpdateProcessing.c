/*
 * XREFs of IppDeferNetworkStateUpdateProcessing
 * Callers:
 *     IppCleanupInterfaceWorkerRoutine
 *     IppLocalitySetManagedAddressConfig
 *     IppLocalitySetOtherStatefulAddressConfig
 *     IppPersistNetworkTable
 *     IppStartLocalityModule
 *     IppUpdateNetworkCategoryState
 *     TcpipPowerSettingCallback
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     RoReferenceEx
 */

void __fastcall IppDeferNetworkStateUpdateProcessing(_OWORD *a1, int a2, __int64 a3, int a4)
{
  PIO_WORKITEM *Pool2; // rbx
  __int64 v9; // r8
  PIO_WORKITEM WorkItem; // rax
  _DWORD *v11; // r8
  const wchar_t *v12; // r9

  Pool2 = (PIO_WORKITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'iwpI');
  if ( !Pool2 )
  {
    if ( unk_1C0222703 >= 0 )
    {
      return;
    }
    v12 = L"network state update workitem (IPNG)";
    goto LABEL_11;
  }
  WorkItem = IoAllocateWorkItem((PDEVICE_OBJECT)IppDeviceObject);
  *Pool2 = WorkItem;
  if ( !WorkItem )
  {
    ExFreePoolWithTag(Pool2, 0);
    if ( unk_1C0222703 >= 0 )
    {
      return;
    }
    v12 = L"network state update work queue item (IPNG)";
    goto LABEL_11;
  }
  if ( !ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'iwpI') )
  {
    IoFreeWorkItem(*Pool2);
    ExFreePoolWithTag(Pool2, 0);
    if ( unk_1C0222703 >= 0 )
    {
      return;
    }
    v12 = L"network state update operation (IPNG)";
LABEL_11:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v9, v12);
    return;
  }
  if ( RoReferenceEx(&dword_1C02228C0) )
  {
    v11[4] = a2;
    *((_QWORD *)v11 + 3) = a3;
    v11[8] = a4;
    *(_OWORD *)v11 = *a1;
    Pool2[1] = (PIO_WORKITEM)v11;
    if ( a3 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a3 + 152), 1u);
    }
    IoQueueWorkItem(*Pool2, IppUpdateNetworkStateWorker, DelayedWorkQueue, Pool2);
  }
  else
  {
    ExFreePoolWithTag(v11, 0);
    IoFreeWorkItem(*Pool2);
    ExFreePoolWithTag(Pool2, 0);
  }
}
