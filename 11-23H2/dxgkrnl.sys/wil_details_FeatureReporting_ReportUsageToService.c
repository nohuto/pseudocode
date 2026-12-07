/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToService
 * Callers:
 *     ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     ?NeedLidStateRecovery@DISPLAYSTATECHECKER@@QEAA_NXZ
 *     Feature_AsyncVmBusMessages__private_ReportDeviceUsage
 *     Feature_AutoColorManagementEnabled__private_ReportDeviceUsage
 *     Feature_CopyDriverToSystem32__private_ReportDeviceUsage
 *     Feature_DisplayHdr_Inf_Certification__private_ReportDeviceUsage
 *     Feature_DmaRemapping__private_ReportDeviceUsage
 *     Feature_DolbyVision_Default_On__private_ReportDeviceUsage
 *     Feature_DP_AUX_V2__private_ReportDeviceUsage
 *     Feature_DriverBlackboxData__private_ReportDeviceUsage
 *     Feature_DriverWhiteboxData__private_ReportDeviceUsage
 *     Feature_DWMHdrPixelFormatEnforced__private_ReportDeviceUsage
 *     Feature_DxDb_ExpandedPublishing__private_ReportDeviceUsage
 *     Feature_EnableHostResourceSharing__private_ReportDeviceUsage
 *     Feature_IommuInterfaceV2_Smm__private_ReportDeviceUsage
 *     Feature_IoMmuIsolationForGPUP__private_ReportDeviceUsage
 *     Feature_KsrDisplay__private_ReportDeviceUsage
 *     Feature_LegacyHPDFiltering__private_ReportDeviceUsage
 *     Feature_MipiDsi2__private_ReportDeviceUsage
 *     Feature_NonDXKryptonGpuSupport__private_ReportDeviceUsage
 *     Feature_OnlyHandlingLidSwitchInBroker__private_ReportDeviceUsage
 *     Feature_PreferDisplayIdOverEdid__private_ReportDeviceUsage
 *     Feature_RapidHpdDeferRecalc__private_ReportDeviceUsage
 *     Feature_StaticDWMHdrPixelFormat__private_ReportDeviceUsage
 *     Feature_SupportComputeOnlyAdapters__private_ReportDeviceUsage
 *     Feature_SupportDisplayId2InsideEdid__private_ReportDeviceUsage
 *     Feature_Vail__private_ReportDeviceUsage
 *     Feature_Vail_iFLIP__private_ReportDeviceUsage
 *     Feature_VAIL_Monitor_Projection__private_ReportDeviceUsage
 *     Feature_VAIL_Opm_Projection__private_ReportDeviceUsage
 *     Feature_VAIL_Vsync_Projection__private_ReportDeviceUsage
 *     Feature_VirtualRefreshRate__private_ReportDeviceUsage
 *     Feature_WCG_Skip_WideColorSpace_Check__private_ReportDeviceUsage
 *     wil_details_IsEnabledFallback
 * Callees:
 *     _guard_dispatch_icall_nop
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect
 *     wil_details_MapReportingKind
 */

__int64 (__fastcall *__fastcall wil_details_FeatureReporting_ReportUsageToService(
        __int64 a1,
        char a2,
        int a3))(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD)
{
  unsigned int v4; // edi
  unsigned int v5; // eax
  __int64 v6; // r9
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // rax
  int v8; // [rsp+70h] [rbp+18h] BYREF

  v8 = a3;
  v4 = a2 & 1;
  v5 = wil_details_MapReportingKind(a3, v4);
  result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))wil_details_FeatureReporting_ReportUsageToServiceDirect(
                                                                                                     a1,
                                                                                                     v6,
                                                                                                     v5);
  if ( (_DWORD)result )
  {
    result = g_wil_details_pfnFeatureLoggingHook;
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))g_wil_details_pfnFeatureLoggingHook(*(unsigned int *)(a1 + 24), *(_QWORD *)(a1 + 16), 0LL, v4, &v8, 0LL, 0, 1LL);
    }
  }
  return result;
}
