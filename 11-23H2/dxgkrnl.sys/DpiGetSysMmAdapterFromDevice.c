/*
 * XREFs of DpiGetSysMmAdapterFromDevice
 * Callers:
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 *     DxgkAllocateContiguousMemoryCB
 *     DxgkAllocatePagesForMdlCB
 *     DxgkCreatePhysicalMemoryObjectCB
 *     DxgkFreeContiguousMemoryCB
 *     DxgkFreePagesFromMdlCB
 *     DxgkMapMdlToIoMmuCB
 *     DxgkOpenPhysicalMemoryObjectCB
 *     DxgkUnmapMdlFromIoMmuCB
 * Callees:
 *     DpiGetFdoFromDevice
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall DpiGetSysMmAdapterFromDevice(__int64 a1)
{
  __int64 FdoFromDevice; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8

  FdoFromDevice = DpiGetFdoFromDevice(a1);
  if ( !FdoFromDevice )
  {
    WdLogSingleEntry1(1LL, 5192LL);
    if ( bTracingEnabled )
    {
      LOBYTE(v4) = BYTE3(Microsoft_Windows_DxgKrnlEnableBits);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(v4, v3, v5, 0LL, 2, -1, L"FdoContext != nullptr", 72, 0, 0, 0, 0);
      }
    }
  }
  return *(_QWORD *)(FdoFromDevice + 5688);
}
