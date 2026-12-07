/*
 * XREFs of DpiGetDxgAdapter
 * Callers:
 *     ?AcquireMonitorSourceModeSet@DXGK_MONITOR_INTERFACE_V1_IMPL@@KAJQEAXIPEAPEAUD3DKMDT_HMONITORSOURCEMODESET__@@PEAPEBU_DXGK_MONITORSOURCEMODESET_INTERFACE@@@Z
 *     ?DxgkNotifyMemorySegmentHasData@@YAJQEAXIE@Z
 *     ?GetAdditionalTiming@DXGK_MONITOR_INTERFACE_V2_IMPL@@KAJQEAXIPEAIPEAPEAU_DXGK_TARGETMODE_DETAIL_TIMING@@@Z
 *     ?GetMonitorDescriptorSet@DXGK_MONITOR_INTERFACE_V1_IMPL@@KAJQEAXIPEAPEAUD3DKMDT_HMONITORDESCRIPTORSET__@@PEAPEBU_DXGK_MONITORDESCRIPTORSET_INTERFACE@@@Z
 *     ?GetMonitorFrequencyRangeSet@DXGK_MONITOR_INTERFACE_V1_IMPL@@KAJQEAXIPEAPEAUD3DKMDT_HMONITORFREQUENCYRANGESET__@@PEAPEBU_DXGK_MONITORFREQUENCYRANGESET_INTERFACE@@@Z
 *     ?ReleaseAdditionalTiming@DXGK_MONITOR_INTERFACE_V2_IMPL@@KAJQEAXIPEBU_DXGK_TARGETMODE_DETAIL_TIMING@@@Z
 *     ?ReleaseMonitorSourceModeSet@DXGK_MONITOR_INTERFACE_V1_IMPL@@KAJQEAXQEAUD3DKMDT_HMONITORSOURCEMODESET__@@@Z
 *     DxgCreateContextAllocationCB
 *     DxgDestroyContextAllocationCB
 *     DxgkCbReportDiagnostic
 *     DxgkCompleteFStateTransitionCB
 *     DxgkCompletePStateTransitionCB
 *     DxgkHardwareContentProtectionTeardownCB
 *     DxgkInvalidateHwContextCB
 *     DxgkMapContextAllocationCB
 *     DxgkMapFrameBufferPointerCB
 *     DxgkMultiPlaneOverlayDisabledCB
 *     DxgkNotifyCursorSupportChangeCB
 *     DxgkPinFrameBufferForSave2CB
 *     DxgkPinFrameBufferForSaveCB
 *     DxgkPowerRuntimeControlRequestCB
 *     DxgkReserveGpuVirtualAddressRangeCB
 *     DxgkSetPowerComponentLatencyCB
 *     DxgkSetPowerComponentResidencyCB
 *     DxgkUnblockUEFIFrameBufferRangesCB
 *     DxgkUnmapFrameBufferPointerCB
 *     DxgkUnpinFrameBufferForSaveCB
 *     DxgkUpdateContextAllocationCB
 *     DxgLogEtwEventCb
 *     DxgMiniportQueryMonitorInterfaceCB
 *     DxgPresentDisplayOnlyProgressCB
 *     DxgSetPowerComponentActiveCB
 *     DxgSetPowerComponentActiveCBInternal
 *     DxgSetPowerComponentActiveNoWaitCB
 *     DxgSetPowerComponentIdleCB
 *     DxgSetPowerComponentIdleCBInternal
 * Callees:
 *     <none>
 */

__int64 __fastcall DpiGetDxgAdapter(__int64 a1)
{
  __int64 v1; // rax

  if ( a1 )
  {
    v1 = *(_QWORD *)(a1 + 64);
    if ( v1 && *(_DWORD *)(v1 + 16) == 1953656900 && *(_DWORD *)(v1 + 20) == 2 )
    {
      return *(_QWORD *)(v1 + 3912);
    }
    WdLogSingleEntry1(2LL, a1);
  }
  else
  {
    WdLogSingleEntry0(2LL);
  }
  return 0LL;
}
