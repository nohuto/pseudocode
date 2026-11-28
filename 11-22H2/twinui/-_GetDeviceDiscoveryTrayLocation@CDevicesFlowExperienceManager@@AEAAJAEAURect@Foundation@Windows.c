/*
 * XREFs of ?_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z @ 0x18022CF78
 * Callers:
 *     ?DisplaySettingsChange@CDevicesFlowExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18022BC90 (-DisplaySettingsChange@CDevicesFlowExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MO.c)
 *     ?ShowFlyout@CDevicesFlowExperienceManager@@UEAAJXZ @ 0x18022CDB0 (-ShowFlyout@CDevicesFlowExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801497B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CPRTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18022C93C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CPRTest@@@details@wil@@QEAAX_NW4Reporting.c)
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x180251060 (-ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::_GetDeviceDiscoveryTrayLocation(
        CDevicesFlowExperienceManager *this,
        struct Windows::Foundation::Rect *a2)
{
  HMONITOR v3; // rdi
  const char *v4; // r9
  __int64 v5; // rdx
  __int64 result; // rax
  __int64 v7; // r8
  RECT rcWork; // xmm6
  HMONITOR v9; // r8
  int v10; // ebx
  HMONITOR v11; // r8
  int v12; // ecx
  tagMONITORINFO mi; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = MonitorFromPoint(0LL, 0);
  if ( v3 == (HMONITOR)-1LL )
  {
    v5 = 136LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v5,
             (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
             v4);
  }
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 36);
  if ( !GetMonitorInfoW(v3, &mi) )
  {
    v5 = 138LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v5,
             (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
             v4);
  }
  rcWork = mi.rcWork;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CPRTest>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CPRTest>::GetImpl'::`2'::impl,
    1u,
    v7,
    (__int64)v4);
  v10 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0x180, (int)v3, v9);
  v12 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0x199, (int)v3, v11);
  result = 0LL;
  *(float *)a2 = (float)(_mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcWork, 8)) - v10);
  *((float *)a2 + 1) = (float)_mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcWork, 4));
  *((float *)a2 + 2) = (float)v10;
  *((float *)a2 + 3) = (float)v12;
  return result;
}
