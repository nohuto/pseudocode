/*
 * XREFs of ??3FxObject@@SAXPEAX@Z
 * Callers:
 *     ??_EFxDmaEnabler@@UEAAPEAXI@Z
 *     ??_EFxDmaSystemTransaction@@UEAAPEAXI@Z
 *     ??_EFxDriver@@UEAAPEAXI@Z
 *     ??_EFxFileObject@@UEAAPEAXI@Z
 *     ??_EFxInterrupt@@UEAAPEAXI@Z
 *     ??_EFxIoQueue@@UEAAPEAXI@Z
 *     ??_EFxIoResList@@UEAAPEAXI@Z
 *     ??_EFxMemoryBufferFromLookaside@@MEAAPEAXI@Z
 *     ??_EFxMemoryBufferFromPool@@MEAAPEAXI@Z
 *     ??_EFxMemoryBufferPreallocated@@MEAAPEAXI@Z
 *     ??_EFxNPagedLookasideList@@MEAAPEAXI@Z
 *     ??_EFxNPagedLookasideListFromPool@@MEAAPEAXI@Z
 *     ??_EFxObject@@UEAAPEAXI@Z
 *     ??_EFxPkgFdo@@MEAAPEAXI@Z
 *     ??_EFxPkgGeneral@@UEAAPEAXI@Z
 *     ??_EFxPkgIo@@UEAAPEAXI@Z
 *     ??_EFxPkgPdo@@UEAAPEAXI@Z
 *     ??_EFxPkgPnp@@MEAAPEAXI@Z
 *     ??_EFxRelatedDevice@@UEAAPEAXI@Z
 *     ??_EFxRequestFromLookaside@@UEAAPEAXI@Z
 *     ??_EFxRequestMemory@@UEAAPEAXI@Z
 *     ??_EFxTimer@@UEAAPEAXI@Z
 *     ??_EFxUsbDevice@@MEAAPEAXI@Z
 *     ??_EFxUsbInterface@@MEAAPEAXI@Z
 *     ??_EFxUsbUrb@@MEAAPEAXI@Z
 *     ??_EFxWmiInstanceExternal@@UEAAPEAXI@Z
 *     ??_EFxWmiProvider@@UEAAPEAXI@Z
 *     ??_EFxWorkItem@@UEAAPEAXI@Z
 *     ??_GFxCmResList@@MEAAPEAXI@Z
 *     ??_GFxCompanionTarget@@UEAAPEAXI@Z
 *     ??_GFxDevice@@UEAAPEAXI@Z
 *     ??_GFxDeviceBase@@MEAAPEAXI@Z
 *     ??_GFxDisposeList@@UEAAPEAXI@Z
 *     ??_GFxDpc@@UEAAPEAXI@Z
 *     ??_GFxIoTargetRemote@@UEAAPEAXI@Z
 *     ??_GFxLookasideList@@MEAAPEAXI@Z
 *     ??_GFxMemoryBuffer@@MEAAPEAXI@Z
 *     ??_GFxPagedLookasideListFromPool@@MEAAPEAXI@Z
 *     ??_GFxPagedObject@@UEAAPEAXI@Z
 *     ??_GFxRegKey@@UEAAPEAXI@Z
 *     ??_GFxSpinLock@@UEAAPEAXI@Z
 *     ??_GFxString@@UEAAPEAXI@Z
 *     ??_GFxSyncRequest@@UEAAPEAXI@Z
 *     ??_GFxSystemThread@@UEAAPEAXI@Z
 *     ??_GFxSystemWorkItem@@UEAAPEAXI@Z
 *     ??_GFxUsbPipe@@MEAAPEAXI@Z
 *     ??_GFxWmiIrpHandler@@UEAAPEAXI@Z
 * Callees:
 *     ?FxPoolFree@@YAXPEAX@Z
 */

void __fastcall FxObject::operator delete(char *Memory)
{
  bool v1; // zf
  char *v3; // rcx

  v1 = Memory[24] >= 0;
  v3 = Memory - 48;
  if ( v1 )
  {
    v3 = Memory;
  }
  FxPoolFree(v3);
}
