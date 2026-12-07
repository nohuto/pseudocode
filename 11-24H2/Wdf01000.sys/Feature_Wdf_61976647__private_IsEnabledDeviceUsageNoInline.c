/*
 * XREFs of Feature_Wdf_61976647__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?_PnpSurpriseRemoval@FxPkgPdo@@CAJPEAVFxPkgPnp@@PEAVFxIrp@@@Z
 *     ?AssignParentObject@FxObject@@QEAAJPEAV1@@Z
 *     ?DeleteSymbolicLinkOverload@FxPkgPdo@@EEAAXE@Z
 *     ?FxBitArraySet@@YAEPEAEE@Z
 *     ?HandleQueryDeviceRelations@FxPkgPnp@@IEAAJPEAVFxIrp@@PEAVFxRelatedDeviceList@@@Z
 *     ?PnpProcessEvent@FxPkgPnp@@QEAAXW4FxPnpEvent@@E@Z
 *     ?PostCreateDeviceInitialize@FxPkgFdo@@QEAAJXZ
 *     imp_WdfRequestProbeAndLockUserBufferForRead
 *     imp_WdfRequestProbeAndLockUserBufferForWrite
 * Callees:
 *     Feature_Wdf_61976647__private_IsEnabledFallback
 */

__int64 __fastcall Feature_Wdf_61976647__private_IsEnabledDeviceUsageNoInline(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  if ( (Feature_Wdf_61976647__private_featureState.exchange64 & 0x10) != 0 )
  {
    return Feature_Wdf_61976647__private_featureState.exchange64 & 1;
  }
  else
  {
    return Feature_Wdf_61976647__private_IsEnabledFallback(
             (wil_details_FeatureStateCache)Feature_Wdf_61976647__private_featureState.exchange,
             wil_ReportingKind_DeviceUsage,
             a3,
             a4);
  }
}
