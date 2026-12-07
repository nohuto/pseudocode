/*
 * XREFs of ?AcquireMonitorShared@MONITOR_MGR@@SA?AV?$RESOURCE_LOCK_ACCESSOR@$$CBVDXGMONITOR@@@@PEAUHDXGMONITOR__@@@Z
 * Callers:
 *     ?BmlPickColorSpaceAndWireFormat@@YAJPEBUBML_VIDPN_PATH_ORDER@@W4DXGK_DIAG_CCD_BML_ORIGIN@@PEAVDMMVIDPN@@@Z
 *     ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     ?IsSupportedByMonitor@DMMVIDPNTARGETMODE@@QEBAJEQEAEQEAW4_D3DKMDT_MODE_PRUNING_REASON@@@Z
 *     ?NeedToBeActive@DMMVIDEOPRESENTTARGET@@QEBAEXZ
 *     ?OnMonitorConnectionChanged@VIDPN_MGR@@QEAAJI_KW4MONITOR_EVENT@@@Z
 *     ?PopulateHDRMetadataFromDisplay@@YAJIPEAVADAPTER_DISPLAY@@PEAU_D3DDDI_HDR_METADATA_HDR10@@PEAW4_D3DDDI_HDR_METADATA_TYPE@@@Z
 *     ?SerializeConnectedMonitors@DMMVIDEOPRESENTTARGETSET@@QEBAJPEAV?$AutoBuffer@U_DMM_MONITORSET_SERIALIZATION@@@DMM@@@Z
 *     _lambda_b5f01eb3f4b149c357ab2eab84592b3f_::operator()
 *     DxgkDisplayConfigDeviceInfo
 *     DxgkGetAdapterDeviceDesc
 *     DxgkGetMonitorInternalInfo
 *     MonitorFillMonitorDeviceInfo
 *     MonitorGetAdvancedColorMetadataOverride
 *     MonitorGetAdvancedColorParams
 *     MonitorGetCachedApiGammaRampForDiagnostics
 *     MonitorGetDisplayHdrSupportLevel
 *     MonitorGetDisplayIDFromMonitor
 *     MonitorGetEdidFromMonitor
 *     MonitorGetIsAutoColorManagementSupported
 *     MonitorGetLidStateFromMonitor
 *     MonitorGetLinkInfoFromMonitor
 *     MonitorGetMonitorOrientationsFromMonitor
 *     MonitorGetNativeFlags
 *     MonitorGetNextFrequencyRange
 *     MonitorGetPreferredMonitorSourceMode
 *     MonitorGetPseudoSpecializedState
 *     MonitorGetSDRWhiteLevel
 *     MonitorGetUsageClass
 *     MonitorIsAdvancedColorEnabled
 *     MonitorIsMonitorAndDriverWCGCapable
 *     MonitorIsMonitorAndLinkHDRCapable
 *     MonitorIsMonitorEdidless
 *     MonitorIsPhysicalMonitor
 *     MonitorIsUsingDefaultMonitorProfile
 * Callees:
 *     <none>
 */

_QWORD *__fastcall MONITOR_MGR::AcquireMonitorShared(_QWORD *a1, __int64 a2)
{
  if ( a2 )
  {
    *a1 = a2;
    KeEnterCriticalRegion();
    ExAcquireResourceSharedLite((PERESOURCE)(a2 + 24), 1u);
  }
  else
  {
    *a1 = 0LL;
  }
  return a1;
}
