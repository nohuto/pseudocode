/*
 * XREFs of ?_CalculatePopupRect@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x180215CC0
 * Callers:
 *     ?DisplaySettingsChange@CMiracastBannerExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180214930 (-DisplaySettingsChange@CMiracastBannerExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE.c)
 *     ?ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180215BF0 (-ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x1800454A8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004997C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_CPRTest@@@details@wil@@QEAA_NXZ @ 0x1800B512C (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_CPRTest@@@details@wil@@QE.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::_CalculatePopupRect(CMiracastBannerExperienceManager *this)
{
  _DWORD *v2; // rcx
  HMONITOR v3; // rdi
  const char *v4; // r9
  __int64 v5; // rdx
  int *v7; // rsi
  bool v8; // zf
  float v9; // xmm1_4
  float v10; // xmm0_4
  __int64 v11; // rdx
  float v12; // xmm2_4
  float v13; // xmm1_4
  int v14; // r8d
  __int64 v15; // rdx
  int v16; // r8d
  int v17; // r9d
  double v18; // xmm0_8
  int v19; // r8d
  __int64 v20; // rdx
  LONG v21; // ecx
  int v22; // esi
  __int64 v23; // rdx
  int v24; // edi
  __int64 v25; // rdx
  int v26; // edx
  __int64 v27; // rdx
  int v28; // esi
  __int64 v29; // rdx
  int v30; // edi
  __int64 v31; // rdx
  int v32; // eax
  tagMONITORINFO mi; // [rsp+38h] [rbp-60h] BYREF
  RECT rcMonitor; // [rsp+60h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v2 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v2 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v2,
      (unsigned __int8 *)dword_1804A9E08,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)&rcMonitor);
  v3 = MonitorFromPoint(0LL, 1u);
  if ( v3 == (HMONITOR)-1LL )
  {
    v5 = 560LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v5,
             (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
             v4);
  }
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 36);
  if ( !GetMonitorInfoW(v3, &mi) )
  {
    v5 = 562LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v5,
             (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
             v4);
  }
  v7 = (int *)((char *)this + 360);
  rcMonitor = mi.rcMonitor;
  v8 = *((_DWORD *)this + 90) == 100;
  *((_QWORD *)this + 43) = __PAIR64__(
                             _mm_srli_si128(*(__m128i *)(&mi + 4), 8).m128i_u32[1],
                             _mm_cvtsi128_si32(_mm_srli_si128((__m128i)mi.rcMonitor, 8)));
  if ( !v8 )
  {
    v9 = (float)*v7;
    v10 = (float)*((int *)this + 85);
    *((_DWORD *)this + 84) = (int)(float)((float)((float)*((int *)this + 84) * 100.0) / v9);
    *((_DWORD *)this + 85) = (int)(float)((float)(v10 * 100.0) / v9);
  }
  if ( (int)GetScaleFactorForMonitor(v3, (char *)this + 360) < 0 )
  {
    v17 = *((_DWORD *)this + 85);
  }
  else
  {
    v12 = (float)*v7;
    v13 = (float)((float)*((int *)this + 85) * v12) / 100.0;
    *((_DWORD *)this + 84) = (int)(float)((float)((float)*((int *)this + 84) * v12) / 100.0);
    *((_DWORD *)this + 85) = (int)v13;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CPRTest>::__private_IsEnabledPreCheck(
      (__int64)`wil::Feature<__WilFeatureTraits_Feature_CPRTest>::GetImpl'::`2'::impl,
      v11);
    v14 = *v7;
    *((_DWORD *)this + 82) = 20 * *v7 / 100;
    v15 = (unsigned int)(104 * v14 / 100);
    *((_DWORD *)this + 88) = v15;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CPRTest>::__private_IsEnabledPreCheck(
      (__int64)`wil::Feature<__WilFeatureTraits_Feature_CPRTest>::GetImpl'::`2'::impl,
      v15);
    v16 = *v7;
    v17 = *((_DWORD *)this + 85);
    v18 = (double)v17 * *((double *)this + 33);
    *((_DWORD *)this + 83) = 20 * *v7 / 100;
    *((_DWORD *)this + 89) = 170 * v16 / 100;
    *((_DWORD *)this + 81) = (int)v18;
  }
  v19 = *((_DWORD *)this + 84) / 2;
  v20 = (unsigned int)(rcMonitor.right >> 31);
  v21 = rcMonitor.right / 2 + v19;
  *((_DWORD *)this + 68) = rcMonitor.right / 2 - v19;
  *((_DWORD *)this + 69) = 0;
  *((_DWORD *)this + 70) = v21;
  *((_DWORD *)this + 71) = v17;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CPRTest>::__private_IsEnabledPreCheck(
    (__int64)`wil::Feature<__WilFeatureTraits_Feature_CPRTest>::GetImpl'::`2'::impl,
    v20);
  v22 = *((_DWORD *)this + 68);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CPRTest>::__private_IsEnabledPreCheck(
    (__int64)`wil::Feature<__WilFeatureTraits_Feature_CPRTest>::GetImpl'::`2'::impl,
    v23);
  v24 = *((_DWORD *)this + 82) + 16 + *((_DWORD *)this + 68);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CPRTest>::__private_IsEnabledPreCheck(
    (__int64)`wil::Feature<__WilFeatureTraits_Feature_CPRTest>::GetImpl'::`2'::impl,
    v25);
  v26 = *((_DWORD *)this + 85);
  *((_DWORD *)this + 72) = v22 + 16;
  v27 = (unsigned int)(v26 - 16);
  *((_DWORD *)this + 73) = 0;
  *((_DWORD *)this + 74) = v24;
  *((_DWORD *)this + 75) = v27;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CPRTest>::__private_IsEnabledPreCheck(
    (__int64)`wil::Feature<__WilFeatureTraits_Feature_CPRTest>::GetImpl'::`2'::impl,
    v27);
  v28 = *((_DWORD *)this + 70) - *((_DWORD *)this + 83) - 16;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CPRTest>::__private_IsEnabledPreCheck(
    (__int64)`wil::Feature<__WilFeatureTraits_Feature_CPRTest>::GetImpl'::`2'::impl,
    v29);
  v30 = *((_DWORD *)this + 70);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CPRTest>::__private_IsEnabledPreCheck(
    (__int64)`wil::Feature<__WilFeatureTraits_Feature_CPRTest>::GetImpl'::`2'::impl,
    v31);
  v32 = *((_DWORD *)this + 85);
  *((_DWORD *)this + 76) = v28;
  *((_DWORD *)this + 77) = 0;
  *((_DWORD *)this + 78) = v30 - 16;
  *((_DWORD *)this + 79) = v32 - 16;
  return 0LL;
}
