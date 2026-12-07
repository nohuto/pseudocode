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
  __int64 v11; // rdx
  PVOID v12; // r8
  _DWORD *v13; // r8
  const wchar_t *v14; // r9

  Pool2 = (PIO_WORKITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'iwpI');
  if ( !Pool2 )
  {
    if ( unk_1C0222703 >= 0 )
    {
      return;
    }
    v14 = L"network state update workitem (IPNG)";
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
    v14 = L"network state update work queue item (IPNG)";
    goto LABEL_11;
  }
  v12 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'iwpI');
  if ( !v12 )
  {
    IoFreeWorkItem(*Pool2);
    ExFreePoolWithTag(Pool2, 0);
    if ( unk_1C0222703 >= 0 )
    {
      return;
    }
    v14 = L"network state update operation (IPNG)";
LABEL_11:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v9, v14);
    return;
  }
  if ( RoReferenceEx(&dword_1C02228C0, v11, v12) )
  {
    v13[4] = a2;
    *((_QWORD *)v13 + 3) = a3;
    v13[8] = a4;
    *(_OWORD *)v13 = *a1;
    Pool2[1] = (PIO_WORKITEM)v13;
    if ( a3 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a3 + 152), 1u);
    }
    IoQueueWorkItem(*Pool2, IppUpdateNetworkStateWorker, DelayedWorkQueue, Pool2);
  }
  else
  {
    ExFreePoolWithTag(v13, 0);
    IoFreeWorkItem(*Pool2);
    ExFreePoolWithTag(Pool2, 0);
  }
}
