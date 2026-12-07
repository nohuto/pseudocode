/*
 * XREFs of ?InitializeDWMKeysFromRegistry@CCommonRegistryData@@CAXXZ
 * Callers:
 *     ?Startup@@YAJXZ
 * Callees:
 *     ?RegGetDwmDwordHelper@@YA_NPEBGPEAKW4DwmRegistrySubkey@@@Z
 */

void CCommonRegistryData::InitializeDWMKeysFromRegistry(void)
{
  bool DwmDwordHelper; // al
  unsigned int v1; // ecx
  LONGLONG v2; // rcx
  bool v3; // al
  unsigned int v4; // ecx
  bool v5; // al
  int v6; // ecx
  unsigned int v7; // eax
  unsigned int v8; // eax
  int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // [rsp+30h] [rbp+10h] BYREF

  v11 = 0;
  DwmDwordHelper = RegGetDwmDwordHelper((__int64)L"OverlayTestMode", (__int64)&v11, 0);
  v1 = CCommonRegistryData::m_dwOverlayTestMode;
  if ( DwmDwordHelper )
  {
    v1 = v11;
  }
  CCommonRegistryData::m_dwOverlayTestMode = v1;
  v11 = 0;
  RegGetDwmDwordHelper((__int64)L"DisableAdvancedDirectFlip", (__int64)&v11, 0);
  v11 = 0;
  if ( RegGetDwmDwordHelper((__int64)L"DisableIndependentFlip", (__int64)&v11, 0) )
  {
    CCommonRegistryData::m_fDisableIndependentFlip = v11 != 0;
  }
  v11 = 0;
  if ( RegGetDwmDwordHelper((__int64)L"FrameCounterPosition", (__int64)&v11, 0) )
  {
    CCommonRegistryData::m_fDebugFrameCounterIsVertical = v11 != 0;
  }
  v11 = 0;
  if ( RegGetDwmDwordHelper((__int64)L"FlattenVirtualSurfaceEffectInput", (__int64)&v11, 0) )
  {
    CCommonRegistryData::m_fFlattenVirtualSurfaceBrush = v11 != 0;
  }
  if ( RegGetDwmDwordHelper((__int64)L"CpuClipFlatteningTolerance", (__int64)&v11, 0) )
  {
    CCommonRegistryData::m_flCpuClipFlatteningTolerance = (float)(int)v11 / 1000.0;
  }
  if ( RegGetDwmDwordHelper((__int64)L"InteractionOutputPredictionDisabled", (__int64)&v11, 0) )
  {
    CCommonRegistryData::m_fDisableInteractionOutputPrediction = v11 != 0;
  }
  if ( RegGetDwmDwordHelper((__int64)L"BackdropBlurCachingThrottleMs", (__int64)&v11, 0) )
  {
    v7 = v11;
    if ( v11 > 0x3E8 )
    {
      v7 = 1000;
    }
    v2 = g_qpcFrequency.QuadPart * v7;
  }
  else
  {
    v2 = 25 * g_qpcFrequency.QuadPart;
  }
  v11 = 0;
  CCommonRegistryData::m_backdropBlurCachingThrottleQPCTimeDelta = v2 / 1000;
  if ( RegGetDwmDwordHelper((__int64)L"ForceNonPrimaryDisplayAdapter", (__int64)&v11, 1) )
  {
    CCommonRegistryData::m_fSceneForceNonPrimaryDisplayAdapter = v11 != 0;
  }
  if ( RegGetDwmDwordHelper((__int64)L"ImageProcessingResizeThreshold", (__int64)&v11, 1) )
  {
    CCommonRegistryData::m_flSceneImageProcessingResizeThreshold = (float)(int)v11 / 100.0;
  }
  v11 = 0;
  RegGetDwmDwordHelper((__int64)L"EnableRenderPathTestMode", (__int64)&v11, 0);
  v11 = 0;
  if ( RegGetDwmDwordHelper((__int64)L"ForceEffectMode", (__int64)&v11, 0) )
  {
    v8 = CCommonRegistryData::m_forceEffectMode;
    if ( v11 <= 2 )
    {
      v8 = v11;
    }
    CCommonRegistryData::m_forceEffectMode = v8;
  }
  v11 = 1;
  if ( RegGetDwmDwordHelper((__int64)L"ParallelModePolicy", (__int64)&v11, 0) )
  {
    v9 = v11;
    if ( v11 >= 3 )
    {
      v9 = 1;
    }
    CCommonRegistryData::m_parallelModePolicy = v9;
  }
  v11 = 0;
  if ( RegGetDwmDwordHelper((__int64)L"CustomRefreshRateMode", (__int64)&v11, 0) )
  {
    v10 = CCommonRegistryData::m_customRefreshRateMode;
    if ( v11 <= 2 )
    {
      v10 = v11;
    }
    CCommonRegistryData::m_customRefreshRateMode = v10;
  }
  v11 = 0;
  if ( RegGetDwmDwordHelper((__int64)L"SDRBoostPercentOverride", (__int64)&v11, 0) )
  {
    CCommonRegistryData::m_flSDRBoostOverride = (float)(int)v11 / 100.0;
  }
  v11 = 0;
  RegGetDwmDwordHelper((__int64)L"DisableProjectedShadowsRendering", (__int64)&v11, 0);
  v11 = 0;
  v3 = RegGetDwmDwordHelper((__int64)L"ResampleModeOverride", (__int64)&v11, 0);
  v4 = CCommonRegistryData::m_dwResampleModeOverride;
  if ( v3 )
  {
    v4 = v11;
  }
  CCommonRegistryData::m_dwResampleModeOverride = v4;
  v11 = 0;
  v5 = RegGetDwmDwordHelper((__int64)L"ResampleInLinearSpace", (__int64)&v11, 0);
  v6 = CCommonRegistryData::m_fResampleInLinearSpace;
  if ( v5 )
  {
    v6 = v11;
  }
  CCommonRegistryData::m_fResampleInLinearSpace = v6;
}
