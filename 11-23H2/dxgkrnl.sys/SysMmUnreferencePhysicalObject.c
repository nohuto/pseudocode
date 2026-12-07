/*
 * XREFs of ?SysMmUnreferencePhysicalObject@@YAXPEAUSYSMM_PHYSICAL_OBJECT@@@Z
 * Callers:
 *     ?PinFrameBufferForSave@DXGADAPTER@@QEAAJI_KIPEAPEAU_MDL@@PEAPEAU_DXGK_ADL@@@Z
 *     ?SysMmUnmapPhysicalObject@@YAXPEAUSYSMM_PHYSICAL_OBJECT@@PEAX_K@Z
 *     ?UnpinFrameBufferForSave@DXGADAPTER@@QEAAJI@Z
 *     DxgkDestroyPhysicalMemoryObjectCB
 *     DxgkFreeContiguousMemoryCB
 *     DxgkFreePagesFromMdlCB
 *     DxgkUnmapMdlFromIoMmuCB
 *     SmmClosePhysicalObject
 * Callees:
 *     SmmDestroyPhysicalObject
 */

void __fastcall SysMmUnreferencePhysicalObject(struct SYSMM_PHYSICAL_OBJECT *a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 10, 0xFFFFFFFF) == 1 )
  {
    SmmDestroyPhysicalObject((PSIZE_T)a1, 1);
  }
}
