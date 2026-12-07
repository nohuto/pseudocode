/*
 * XREFs of ?ComputeAndOnTraySearchItemChanged@SearchAppDesktopExperienceView@@AEAAJPEAUHMONITOR__@@@Z
 * Callers:
 *     ?PositionAlongsideStart@SearchAppDesktopExperienceView@@AEAAJXZ
 * Callees:
 *     ?GetMonitorInformation@SearchAppDesktopExperienceView@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@11PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N@Z
 *     ?IsBiDiLocale@@YAHK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z
 */

__int64 __fastcall SearchAppDesktopExperienceView::ComputeAndOnTraySearchItemChanged(
        SearchAppDesktopExperienceView *this,
        ExperienceManagerUtils *a2)
{
  int MonitorInformation; // eax
  HMONITOR v5; // r8
  unsigned int v6; // ebx
  __int64 result; // rax
  __int64 v8; // rcx
  LONG v9; // ebx
  LANGID ThreadUILanguage; // ax
  struct tagRECT v11; // [rsp+40h] [rbp-30h] BYREF
  struct tagRECT v12; // [rsp+50h] [rbp-20h] BYREF
  struct tagRECT v13; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  bool v15; // [rsp+A0h] [rbp+30h] BYREF
  int v16; // [rsp+A8h] [rbp+38h] BYREF

  MonitorInformation = SearchAppDesktopExperienceView::GetMonitorInformation(
                         this,
                         (HMONITOR)a2,
                         &v11,
                         &v13,
                         &v12,
                         (enum EDGEUI_TRAYSTUCKPLACE *)&v16,
                         &v15);
  v6 = MonitorInformation;
  if ( MonitorInformation >= 0 )
  {
    v8 = 344LL;
    v9 = v11.right - v11.left;
    if ( v11.right - v11.left < 1196 )
    {
      v8 = 320LL;
    }
    ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)v8, a2, v5);
    if ( v16 != 2 )
    {
      ThreadUILanguage = GetThreadUILanguage();
      IsBiDiLocale(ThreadUILanguage);
    }
    *(float *)&v12.left = (float)v11.left;
    *(float *)&v12.top = (float)v11.top;
    *(float *)&v12.right = (float)v9;
    result = 0LL;
    *(float *)&v12.bottom = (float)(v11.bottom - v11.top);
    *(struct tagRECT *)((char *)this + 180) = v12;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1180LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
      (const char *)(unsigned int)MonitorInformation);
    return v6;
  }
  return result;
}
