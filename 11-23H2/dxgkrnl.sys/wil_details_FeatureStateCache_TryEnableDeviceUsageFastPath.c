/*
 * XREFs of wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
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
 *     <none>
 */

void __fastcall wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(unsigned __int8 a1, int a2, __int64 a3)
{
  volatile signed __int32 *v3; // r9
  int v4; // edx
  unsigned int v5; // r10d
  signed __int32 v6; // eax
  signed __int32 v7; // ett

  v3 = *(volatile signed __int32 **)a3;
  v4 = a2 - 3;
  if ( v4 )
  {
    if ( v4 != 1 )
    {
      return;
    }
    v5 = 32;
  }
  else
  {
    v5 = 16;
  }
  if ( *(_BYTE *)(a3 + 30) || *(_BYTE *)(a3 + 29) )
  {
    _InterlockedOr(v3, v5);
  }
  else
  {
    v6 = *v3;
    do
    {
      if ( (v6 & 2) == 0 )
      {
        break;
      }
      if ( ((a1 ^ (unsigned __int8)v6) & 1) != 0 )
      {
        break;
      }
      v7 = v6;
      v6 = _InterlockedCompareExchange(v3, v5 | v6, v6);
    }
    while ( v7 != v6 );
  }
}
