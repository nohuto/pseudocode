/*
 * XREFs of ?SysMmClosePhysicalObject@@YAXPEAUSYSMM_ADAPTER_OBJECT@@@Z
 * Callers:
 *     ?PinFrameBufferForSave@DXGADAPTER@@QEAAJI_KIPEAPEAU_MDL@@PEAPEAU_DXGK_ADL@@@Z
 *     ?UnpinFrameBufferForSave@DXGADAPTER@@QEAAJI@Z
 * Callees:
 *     SmmClosePhysicalObject
 */

void __fastcall SysMmClosePhysicalObject(struct SYSMM_ADAPTER_OBJECT *a1, __int64 a2, __int64 a3)
{
  SmmClosePhysicalObject((__int64)a1, a2, a3);
}
