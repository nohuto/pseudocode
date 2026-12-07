/*
 * XREFs of ?SysMmCreatePhysicalObjectForExistingMdl@@YAJPEAUSYSMM_ADAPTER@@PEAU_MDL@@QEAXW4SYSMM_PHYSICAL_OBJECT_OWNER@@PEAPEAUSYSMM_PHYSICAL_OBJECT@@PEAPEAUSYSMM_ADAPTER_OBJECT@@@Z
 * Callers:
 *     ?PinFrameBufferForSave@DXGADAPTER@@QEAAJI_KIPEAPEAU_MDL@@PEAPEAU_DXGK_ADL@@@Z
 * Callees:
 *     SmmCreatePhysicalObject
 */

__int64 __fastcall SysMmCreatePhysicalObjectForExistingMdl(
        struct SYSMM_ADAPTER *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        ULONG_PTR **a5,
        ULONG_PTR **a6)
{
  __int64 v7; // r8
  __int64 v9; // [rsp+68h] [rbp+10h] BYREF

  v7 = *(unsigned int *)(a2 + 40);
  v9 = a2;
  return SmmCreatePhysicalObject(a1, 2, v7, &v9, 3, 1, a3, a4, a5, a6);
}
