/*
 * XREFs of ?SysMmCreatePhysicalObjectForExistingMdl@@YAJPEAUSYSMM_ADAPTER@@PEAU_MDL@@QEAXW4SYSMM_PHYSICAL_OBJECT_OWNER@@PEAPEAUSYSMM_PHYSICAL_OBJECT@@PEAPEAUSYSMM_ADAPTER_OBJECT@@@Z
 * Callers:
 *     ?PinFrameBufferForSave@DXGADAPTER@@QEAAJI_KIPEAPEAU_MDL@@PEAPEAU_DXGK_ADL@@@Z
 * Callees:
 *     SmmCreatePhysicalObject
 */

__int64 __fastcall SysMmCreatePhysicalObjectForExistingMdl(
        struct SYSMM_ADAPTER *a1,
        struct _MDL *a2,
        __int64 a3,
        int a4,
        ULONG_PTR **a5,
        ULONG_PTR **a6)
{
  __int64 ByteCount; // r8
  struct _MDL *v9; // [rsp+68h] [rbp+10h] BYREF

  ByteCount = a2->ByteCount;
  v9 = a2;
  return SmmCreatePhysicalObject(a1, 2, ByteCount, &v9, 3, 1, a3, a4, a5, a6);
}
