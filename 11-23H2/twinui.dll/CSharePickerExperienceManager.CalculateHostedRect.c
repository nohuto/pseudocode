/*
 * XREFs of ?CalculateHostedRect@CSharePickerExperienceManager@@AEAAXQEAUHWND__@@AEBUtagRECT@@USize@Foundation@Windows@@AEAU3@@Z
 * Callers:
 *     ?ResizeFrame@CSharePickerExperienceManager@@AEAAXUSize@Foundation@Windows@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PEAETest@@@details@wil@@QEAA_NXZ
 *     ?_GetMonitorScaleForWindow@CSharePickerExperienceManager@@AEAAJPEAUHWND__@@PEAW4DEVICE_SCALE_FACTOR@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z
 *     __security_check_cookie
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
  __int64 v14; // rdx
  __int64 v15; // r8
  int *v16; // r9
  CSharePickerExperienceManager *v17; // rcx
  int ScaleFactorForMonitor; // eax
  __int64 v19; // rdx
  int v20; // r9d
  int v21; // r10d
  int v22; // kr00_4
  int v23; // r8d
  int v24; // ecx
  LONG left; // eax
  LONG top; // eax
  __int64 result; // rax
  enum DEVICE_SCALE_FACTOR v28[2]; // [rsp+28h] [rbp-51h] BYREF
  RECT rcWork; // [rsp+30h] [rbp-49h]
  tagMONITORINFO mi; // [rsp+40h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+57h]

  v28[1] = SHIDWORD(a4);
  v6 = *(float *)&a4;
  v7 = *((float *)&a4 + 1);
  v9 = MonitorFromWindow(a2, 2u);
  ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)(unsigned int)(int)v6, (__int64)v9, v10);
  ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)(unsigned int)(int)v7, (__int64)v9, v11);
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 36);
  GetMonitorInfoW(v9, &mi);
  v28[0] = SCALE_100_PERCENT;
  rcWork = mi.rcWork;
  v12 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)mi.rcWork, 8)) - _mm_cvtsi128_si32((__m128i)mi.rcWork);
  v13 = _mm_srli_si128(*(__m128i *)(&mi + 20), 8).m128i_i32[1] - mi.rcWork.top;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_PEAETest>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_PEAETest>::GetImpl'::`2'::impl,
         v14,
         v15,
         v16) )
  {
    ScaleFactorForMonitor = GetScaleFactorForMonitor((__int64)v9, (__int64)v28);
    if ( ScaleFactorForMonitor >= 0 )
    {
      goto LABEL_7;
    }
    v19 = 1206LL;
  }
  else
  {
    ScaleFactorForMonitor = CSharePickerExperienceManager::_GetMonitorScaleForWindow(v17, *(HWND *)(a1 + 96), v28);
    if ( ScaleFactorForMonitor >= 0 )
    {
      goto LABEL_7;
    }
    v19 = 1210LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    v19,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    (const char *)(unsigned int)ScaleFactorForMonitor);
LABEL_7:
  v20 = (int)(float)((float)((float)v28[0] * v6) / 100.0);
  v21 = (int)(float)((float)((float)v28[0] * v7) / 100.0);
  if ( v20 > v12 )
  {
    v20 = v12;
  }
  if ( v21 > v13 )
  {
    v21 = v13;
  }
  v22 = a3[1] + a3[3];
  v23 = (*a3 + a3[2]) / 2 - v20 / 2;
  *a5 = v23;
  v24 = v22 / 2 - v21 / 2;
  left = rcWork.left;
  a5[1] = v24;
  if ( v23 < left )
  {
    *a5 = left;
    v23 = left;
  }
  top = rcWork.top;
  if ( v24 < rcWork.top )
  {
    a5[1] = rcWork.top;
    v24 = top;
  }
  if ( v23 + v20 > rcWork.right )
  {
    v23 = rcWork.right - v20;
    *a5 = rcWork.right - v20;
  }
  if ( v24 + v21 > rcWork.bottom )
  {
    v24 = rcWork.bottom - v21;
    a5[1] = rcWork.bottom - v21;
  }
  a5[3] = v24 + v21;
  result = (unsigned int)(v23 + v20);
  a5[2] = result;
  return result;
}
