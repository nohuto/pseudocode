/*
 * XREFs of ?CalculateHostedRect@CSharePickerExperienceManager@@AEAAXQEAUHWND__@@AEBUtagRECT@@USize@Foundation@Windows@@AEAU3@@Z @ 0x1800B1394
 * Callers:
 *     ?ResizeFrame@CSharePickerExperienceManager@@AEAAXUSize@Foundation@Windows@@@Z @ 0x1800B6C04 (-ResizeFrame@CSharePickerExperienceManager@@AEAAXUSize@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?_GetMonitorScaleForWindow@CSharePickerExperienceManager@@AEAAJPEAUHWND__@@PEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x1800B8030 (-_GetMonitorScaleForWindow@CSharePickerExperienceManager@@AEAAJPEAUHWND__@@PEAW4DEVICE_SCALE_FAC.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PEAETest@@@details@wil@@QEAA_NXZ @ 0x1800B81D4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_PEAETest@@@details@wil@@QEAA_NXZ.c)
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x180251060 (-ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CSharePickerExperienceManager::CalculateHostedRect(
        __int64 a1,
        HWND a2,
        _DWORD *a3,
        __int64 a4,
        int *a5)
{
  float v6; // xmm6_4
  float v7; // xmm7_4
  HMONITOR v9; // rdi
  HMONITOR v10; // r8
  HMONITOR v11; // r8
  unsigned int v12; // r15d
  unsigned __int32 v13; // r14d
  CSharePickerExperienceManager *v14; // rcx
  int ScaleFactorForMonitor; // eax
  __int64 v16; // rdx
  int v17; // r9d
  int v18; // r10d
  int v19; // kr00_4
  int v20; // r8d
  int v21; // ecx
  LONG left; // eax
  LONG top; // eax
  __int64 result; // rax
  enum DEVICE_SCALE_FACTOR v25[2]; // [rsp+28h] [rbp-51h] BYREF
  RECT rcWork; // [rsp+30h] [rbp-49h]
  tagMONITORINFO mi; // [rsp+40h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+57h]

  v25[1] = SHIDWORD(a4);
  v6 = *(float *)&a4;
  v7 = *((float *)&a4 + 1);
  v9 = MonitorFromWindow(a2, 2u);
  ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)(unsigned int)(int)v6, (int)v9, v10);
  ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)(unsigned int)(int)v7, (int)v9, v11);
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 36);
  GetMonitorInfoW(v9, &mi);
  v25[0] = SCALE_100_PERCENT;
  rcWork = mi.rcWork;
  v12 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)mi.rcWork, 8)) - _mm_cvtsi128_si32((__m128i)mi.rcWork);
  v13 = _mm_srli_si128(*(__m128i *)(&mi + 20), 8).m128i_i32[1] - mi.rcWork.top;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PEAETest>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_PEAETest>::GetImpl'::`2'::impl) )
  {
    ScaleFactorForMonitor = GetScaleFactorForMonitor(v9, v25);
    if ( ScaleFactorForMonitor >= 0 )
      goto LABEL_7;
    v16 = 1206LL;
  }
  else
  {
    ScaleFactorForMonitor = CSharePickerExperienceManager::_GetMonitorScaleForWindow(v14, *(HWND *)(a1 + 96), v25);
    if ( ScaleFactorForMonitor >= 0 )
      goto LABEL_7;
    v16 = 1210LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v16,
    (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    (const char *)(unsigned int)ScaleFactorForMonitor);
LABEL_7:
  v17 = (int)(float)((float)((float)v25[0] * v6) / 100.0);
  v18 = (int)(float)((float)((float)v25[0] * v7) / 100.0);
  if ( v17 > v12 )
    v17 = v12;
  if ( v18 > v13 )
    v18 = v13;
  v19 = a3[1] + a3[3];
  v20 = (*a3 + a3[2]) / 2 - v17 / 2;
  *a5 = v20;
  v21 = v19 / 2 - v18 / 2;
  left = rcWork.left;
  a5[1] = v21;
  if ( v20 < left )
  {
    *a5 = left;
    v20 = left;
  }
  top = rcWork.top;
  if ( v21 < rcWork.top )
  {
    a5[1] = rcWork.top;
    v21 = top;
  }
  if ( v20 + v17 > rcWork.right )
  {
    v20 = rcWork.right - v17;
    *a5 = rcWork.right - v17;
  }
  if ( v21 + v18 > rcWork.bottom )
  {
    v21 = rcWork.bottom - v18;
    a5[1] = rcWork.bottom - v18;
  }
  a5[3] = v21 + v18;
  result = (unsigned int)(v20 + v17);
  a5[2] = result;
  return result;
}
