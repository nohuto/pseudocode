/*
 * XREFs of memcpy_0
 * Callers:
 *     ?AcquireResources@BaseResourceSet@ExecutionModel@@QEAAJPEAU_RM_ACTIVITY_HOST@@KPEBU_ResourceInfo@2@W4Enum@Priority@2@KW45PendType@2@PEA_NW4_RM_ACQUIRE_PEND_POLICY@@PEAVExternalResourceSet@2@@Z
 *     ?CdplIsSupportedInl@@YAJPEAH@Z
 *     ?HampSystemGetProcessFullIdentity@@YAJPEAXPEAKPEAU_RM_PSM_HOST_INFO@@@Z
 *     ?HamSrvRegisterDesktopBridgeProcess@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAXK1@Z
 *     ?HostStateNotification@ResourceManager@ExecutionModel@@UEAAXPEBGPEAT_RM_SID@@KQEAKQEA_KKW4_PSM_INTERNAL_HOST_STATE@@@Z
 *     ?MemoryLimitNotification@ModernResourceEnforcer@@QEAAXPEAT_RM_SID@@KPEBGK_K@Z
 *     ?MemoryLimitNotification@ResourceManager@ExecutionModel@@UEAAJPEBGPEAT_RM_SID@@KK_K@Z
 *     ?RegisterCommitMemoryWnfStates@ResourceManager@ExecutionModel@@QEAAJKPEAXPEAT_LARGE_INTEGER@@1@Z
 *     ?RmpSystemSetWorkloadAllowedCpuSets@@YAJPEA_KW4_THREAD_WORKLOAD_CLASS@@@Z
 *     AslEnvVarQuery
 *     AslpFileGetClrVersion
 *     AslpFileQuery16BitDescription
 *     AslpFileQuery16BitModuleName
 *     AslRegistryEnumKey
 *     AslStringReplace
 *     CempGetTokenHostInfo
 *     CreateNewEventEntry
 *     CrmLogStateMonitorRundown
 *     CrmPolicyComparisonPairsGet
 *     CrmRegistrationStart
 *     CrmRpcSrvRegister
 *     CrmStateMonitorAcDcBatteryStart
 *     CrmStateMonitorAcDcDisplayStart
 *     CrmStateMonitorCompositeTestStart
 *     CrmStateMonitorCPUUsageStart
 *     CrmStateMonitorCsAcDcStart
 *     CrmStateMonitorDelayedAcStart
 *     CrmStateMonitorDelayedCsStart
 *     CrmStateMonitorDelayedInternetLossStart
 *     CrmStateMonitorDelayedMonitorStart
 *     CrmStateMonitorDisconnectedStandbyStart
 *     CrmStateMonitorFanNoiseHysteresisStart
 *     CrmStateMonitorLogDataGet
 *     CrmStateMonitorNetworkStart
 *     CrmStateMonitorPostResumeStart
 *     CrmStateMonitorPostShellReadyStart
 *     CrmStateMonitorPowerConstrainedStart
 *     CrmStateMonitorPowerSettingsStart
 *     CrmStateMonitorResourceUsageStart
 *     CrmStateMonitorStart
 *     CrmStateMonitorStateSet
 *     CrmStateMonitorSystemDiskUsageStart
 *     CrmStateMonitorTestStart
 *     CrmStateMonitorTimeSinceBootStart
 *     CrmStateMonitorTimeSinceLogonStart
 *     CrmStateMonitorWNFCallback
 *     CrmStateMonitorWNFStart
 *     PsmHostStateNotification2
 *     PsmMemoryLimitNotification2
 *     ReportHangInternal
 *     ReportHangInternal2
 *     SdbpCheckMatchingTextEntry
 *     SdbpGetRCIDStringCopy
 *     SdbpReadMappedData
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memcpy_0(void *a1, const void *Src, size_t Size)
{
  return memcpy(a1, Src, Size);
}
