/*
 * XREFs of IppDeferNetworkStateUpdateProcessing @ 0x1C009C7EC
 * Callers:
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C0093BA4 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IppUpdateNetworkCategoryState @ 0x1C009AFA0 (IppUpdateNetworkCategoryState.c)
 *     IppPersistNetworkTable @ 0x1C00B5300 (IppPersistNetworkTable.c)
 *     TcpipPowerSettingCallback @ 0x1C00B6430 (TcpipPowerSettingCallback.c)
 *     IppStartLocalityModule @ 0x1C00C55E0 (IppStartLocalityModule.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C01705A0 (IppCleanupInterfaceWorkerRoutine.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C01800B8 (IppLocalitySetManagedAddressConfig.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0003464 (RoReferenceEx.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

void __fastcall IppDeferNetworkStateUpdateProcessing(_OWORD *a1, int a2, __int64 a3, int a4)
{
  PIO_WORKITEM *Pool2; // rbx
  __int64 v9; // r8
  PIO_WORKITEM WorkItem; // rax
  _DWORD *v11; // r8
  const wchar_t *v12; // r9

  Pool2 = (PIO_WORKITEM *)ExAllocatePool2(64LL, 16LL, 1769435209LL);
  if ( !Pool2 )
  {
    if ( byte_1C0219083 >= 0 )
      return;
    v12 = L"network state update workitem (IPNG)";
    goto LABEL_11;
  }
  WorkItem = IoAllocateWorkItem((PDEVICE_OBJECT)IppDeviceObject);
  *Pool2 = WorkItem;
  if ( !WorkItem )
  {
    ExFreePoolWithTag(Pool2, 0);
    if ( byte_1C0219083 >= 0 )
      return;
    v12 = L"network state update work queue item (IPNG)";
    goto LABEL_11;
  }
  if ( !ExAllocatePool2(64LL, 40LL, 1769435209LL) )
  {
    IoFreeWorkItem(*Pool2);
    ExFreePoolWithTag(Pool2, 0);
    if ( byte_1C0219083 >= 0 )
      return;
    v12 = L"network state update operation (IPNG)";
LABEL_11:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v9, v12);
    return;
  }
  if ( RoReferenceEx(&dword_1C0219220) )
  {
    v11[4] = a2;
    *((_QWORD *)v11 + 3) = a3;
    v11[8] = a4;
    *(_OWORD *)v11 = *a1;
    Pool2[1] = (PIO_WORKITEM)v11;
    if ( a3 )
      _InterlockedAdd((volatile signed __int32 *)(a3 + 152), 1u);
    IoQueueWorkItem(*Pool2, (PIO_WORKITEM_ROUTINE)IppUpdateNetworkStateWorker, DelayedWorkQueue, Pool2);
  }
  else
  {
    ExFreePoolWithTag(v11, 0);
    IoFreeWorkItem(*Pool2);
    ExFreePoolWithTag(Pool2, 0);
  }
}
