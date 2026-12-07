/*
 * XREFs of ??1?$unique_ptr@VKnobCollection@@U?$KFreePool@VKnobCollection@@@@@wistd@@QEAA@XZ
 * Callers:
 *     ?Create@KnobCollection@@SAPEAV1@PEAVKnobNamespace@@PEBUKnobDescriptor@@_KP6AEPEAX1AEA_K@ZP6AJ312@Z3@Z
 *     ?Initialize@NdisPoll@@QEAAJXZ
 *     ?ndisAllocateNumaStripedPages@@YAPEAXXZ
 *     ?ndisCreateAdapterInstanceName@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAPEAU_UNICODE_STRING@@1@Z
 *     ?ndisMiniportQueryDevicePropertyData@@YAJPEAU_NDIS_MINIPORT_BLOCK@@AEBU_DEVPROPKEY@@PEAPEA_W@Z
 *     BuildServicePath
 *     CreateKModule
 *     NdisAllocateRWLock
 *     ndisDispatchRequest
 *     ndisLwmCreateIrpHandler
 *     ndisMiniportQueryDeviceProperty
 *     ndisMiniportQueryInterfaceProperty
 *     NdisMRegisterWdiMiniportDriver
 *     ndisRegisterScatterGatherDmaForGenericObject
 *     ndisWdfOpenConfiguration
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<KnobCollection,KFreePool<KnobCollection>>::~unique_ptr<KnobCollection,KFreePool<KnobCollection>>(
        void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    ExFreePoolWithTag(v1, 0);
  }
}
