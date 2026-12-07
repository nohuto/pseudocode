/*
 * XREFs of ?_GetMonitorScaleForWindow@CSharePickerExperienceManager@@AEAAJPEAUHWND__@@PEAW4DEVICE_SCALE_FACTOR@@@Z
 * Callers:
 *     ?CalculateHostedRect@CSharePickerExperienceManager@@AEAAXQEAUHWND__@@AEBUtagRECT@@USize@Foundation@Windows@@AEAU3@@Z
 *     ?ResizeWindow@CSharePickerExperienceManager@@AEAAJUSize@Foundation@Windows@@@Z
 *     ?UpdateFramePositionAndSize@CSharePickerExperienceManager@@AEAAJURect@Foundation@Windows@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CSharePickerExperienceManager::_GetMonitorScaleForWindow(
        CSharePickerExperienceManager *this,
        HWND a2,
        enum DEVICE_SCALE_FACTOR *a3)
{
  HMONITOR v4; // rax
  int ScaleFactorForMonitor; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = SCALE_100_PERCENT;
  v4 = MonitorFromWindow(a2, 1u);
  ScaleFactorForMonitor = GetScaleFactorForMonitor((__int64)v4, (__int64)a3);
  v6 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1417LL,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    (const char *)(unsigned int)ScaleFactorForMonitor);
  return v6;
}
