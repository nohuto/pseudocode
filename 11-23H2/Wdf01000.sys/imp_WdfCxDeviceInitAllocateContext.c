/*
 * XREFs of imp_WdfCxDeviceInitAllocateContext
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateCxContext@WDFDEVICE_INIT@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAX@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     FxValiateCx
 */

__int64 __fastcall imp_WdfCxDeviceInitAllocateContext(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFDEVICE_INIT *DeviceInit,
        _WDF_OBJECT_ATTRIBUTES *ContextAttributes,
        void **Context)
{
  _FX_DRIVER_GLOBALS *v4; // rbx
  __int64 result; // rax
  ULONG_PTR retaddr; // [rsp+28h] [rbp+0h]

  v4 = (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8];
  if ( !DeviceInit )
  {
    FxVerifierNullBugCheck((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], retaddr);
  }
  result = FxValiateCx(DeviceInit->DriverGlobals, v4);
  if ( (int)result >= 0 )
  {
    return WDFDEVICE_INIT::AllocateCxContext(DeviceInit, v4, ContextAttributes, Context);
  }
  return result;
}
