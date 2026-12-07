/*
 * XREFs of ?IsVerificationEnabled@_FX_DRIVER_GLOBALS@@QEAAEKKW4FxVerifierDownlevelOption@@@Z
 * Callers:
 *     ??0FxPkgPnp@@IEAA@PEAU_FX_DRIVER_GLOBALS@@PEAVFxDevice@@G@Z
 *     ?DispatchEvents@FxIoQueue@@QEAAEEPEAVFxRequest@@@Z
 *     ?Dispose@FxDmaTransactionBase@@UEAAEXZ
 *     ?GotoRemoveState@FxUsbPipe@@UEAAXW4_WDF_IO_TARGET_STATE@@PEAU_LIST_ENTRY@@PEAU_SINGLE_LIST_ENTRY@@EPEAE@Z
 *     ?GotoStartState@FxIoTarget@@MEAAJPEAU_LIST_ENTRY@@E@Z
 *     ?GotoStopState@FxUsbPipe@@UEAAXW4_WDF_IO_TARGET_SENT_IO_ACTION@@PEAU_SINGLE_LIST_ENTRY@@PEAEE@Z
 *     ?IoDecrement@FxPowerIdleMachine@@QEAAXPEAXJPEBD@Z
 *     ?OnClose@FxPkgGeneral@@AEAAJPEAVFxIrp@@@Z
 *     ?PnpEventEjectHardwareOverload@FxPkgPdo@@EEAA?AW4_WDF_DEVICE_PNP_STATE@@XZ
 *     ?PnpEventQueryRemoveAskDriver@FxPkgPnp@@KA?AW4_WDF_DEVICE_PNP_STATE@@PEAV1@@Z
 *     ?PnpEventQueryStopAskDriver@FxPkgPnp@@KA?AW4_WDF_DEVICE_PNP_STATE@@PEAV1@@Z
 *     ?PnpPrepareHardware@FxPkgPnp@@IEAAJPEAEPEAW4FxCxCallbackProgress@@@Z
 *     ?PnpReleaseHardware@FxPkgPnp@@IEAAJXZ
 *     ?ReleaseForReuse@FxDmaTransactionBase@@QEAAXE@Z
 *     ?Stop@FxTimer@@QEAAEE@Z
 *     ?StopTransfer@FxDmaSystemTransaction@@QEAAXXZ
 *     ?Vf_VerifierBreakpoint_RequestEarlyDisposeDeferred@FxRequest@@QEAAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Vf_VerifyRemoveIrpFromQueueByContext@FxIrpQueue@@AEAAXPEAU_FX_DRIVER_GLOBALS@@PEAU_IO_CSQ_IRP_CONTEXT@@@Z
 *     imp_WdfDeviceResumeIdleActual
 *     imp_WdfRequestProbeAndLockUserBufferForRead
 *     imp_WdfRequestProbeAndLockUserBufferForWrite
 *     imp_WdfTimerStop
 * Callees:
 *     ?IsVersionGreaterThanOrEqualTo@_FX_DRIVER_GLOBALS@@QEAAEKK@Z
 */

bool __fastcall _FX_DRIVER_GLOBALS::IsVerificationEnabled(
        _FX_DRIVER_GLOBALS *this,
        unsigned int Minor,
        unsigned int Major,
        FxVerifierDownlevelOption a4)
{
  __int64 v5; // rcx

  if ( !this->FxVerifierOn )
  {
    return 0;
  }
  if ( _FX_DRIVER_GLOBALS::IsVersionGreaterThanOrEqualTo(this, Minor, Major) )
  {
    return 1;
  }
  return *(_BYTE *)(v5 + 325) != 0;
}
