/*
 * XREFs of FxIsEqualGuid
 * Callers:
 *     ?_PlugPlayNotification@FxIoTargetRemote@@KAJPEAX0@Z
 *     ?AddPowerPolicyProviderAndInstance@FxWmiIrpHandler@@QEAAJPEAU_WDF_WMI_PROVIDER_CONFIG@@PEAUFxWmiInstanceInternalCallbacks@@PEAPEAVFxWmiInstanceInternal@@@Z
 *     ?FxIFRValidateLogHeader@@YAJPEAU_WDF_IFR_HEADER@@@Z
 *     ?FxVerifyLogHeader@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_IFR_HEADER@@@Z
 *     ?HandleQueryInterface@FxPkgPnp@@IEAAJPEAVFxIrp@@PEAE@Z
 *     imp_WdfDeviceRetrieveDeviceInterfaceString
 *     imp_WdfWmiInstanceCreate
 *     imp_WdfWmiProviderCreate
 *     WdfDeviceSetDeviceInterfaceStateWorker
 * Callees:
 *     <none>
 */

bool __fastcall FxIsEqualGuid(const _GUID *Lhs, const _GUID *Rhs)
{
  return RtlCompareMemory(Lhs, Rhs, 0x10uLL) == 16;
}
