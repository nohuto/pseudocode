/*
 * XREFs of ?ComputeAndOnTraySearchItemChanged@CortanaDesktopExperienceView@@AEAAJPEAUHMONITOR__@@@Z
 * Callers:
 *     ?PositionAlongsideStart@CortanaDesktopExperienceView@@AEAAJXZ
 *     ?SetPositioningAnchorForNotificationAnimation@CortanaDesktopExperienceView@@AEAAJXZ
 * Callees:
 *     ?GetMonitorInformation@CortanaDesktopExperienceView@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@11PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N@Z
 *     ?IsBiDiLocale@@YAHK@Z
 *     ?OnTraySearchItemChanged@CortanaDesktopExperienceView@@UEAAJURect@Foundation@Windows@@0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z
 */

__int64 __fastcall CortanaDesktopExperienceView::ComputeAndOnTraySearchItemChanged(
        CortanaDesktopExperienceView *this,
        ExperienceManagerUtils *a2)
{
  int MonitorInformation; // ebx
  HMONITOR v5; // r8
  __int64 v6; // rdx
  __int64 v8; // rcx
  LONG v9; // ebx
  float v10; // xmm6_4
  LANGID ThreadUILanguage; // ax
  float right; // xmm0_4
  struct tagRECT v13; // [rsp+40h] [rbp-40h] BYREF
  struct tagRECT v14; // [rsp+50h] [rbp-30h] BYREF
  struct tagRECT v15; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  bool v17; // [rsp+B0h] [rbp+30h] BYREF
  int v18; // [rsp+B8h] [rbp+38h] BYREF

  MonitorInformation = CortanaDesktopExperienceView::GetMonitorInformation(
                         this,
                         (HMONITOR)a2,
                         &v13,
                         &v15,
                         &v14,
                         (enum EDGEUI_TRAYSTUCKPLACE *)&v18,
                         &v17);
  if ( MonitorInformation < 0 )
  {
    v6 = 1701LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
      (const char *)(unsigned int)MonitorInformation);
    return (unsigned int)MonitorInformation;
  }
  v8 = 344LL;
  v9 = v13.right - v13.left;
  if ( v13.right - v13.left < 1196 )
  {
    v8 = 320LL;
  }
  v10 = (float)ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)v8, a2, v5);
  if ( v18 == 2 || (ThreadUILanguage = GetThreadUILanguage(), (unsigned int)IsBiDiLocale(ThreadUILanguage)) && v18 )
  {
    right = (float)v14.left - v10;
  }
  else
  {
    right = (float)v14.right;
  }
  *(float *)&v15.left = right;
  *(float *)&v15.top = (float)v14.top;
  *(float *)&v14.left = (float)v13.left;
  *(float *)&v15.right = v10;
  *(float *)&v15.bottom = (float)(v14.bottom - v14.top);
  *(float *)&v14.top = (float)v13.top;
  *(float *)&v14.right = (float)v9;
  *(float *)&v14.bottom = (float)(v13.bottom - v13.top);
  MonitorInformation = CortanaDesktopExperienceView::OnTraySearchItemChanged(
                         (__int64)this + 16,
                         (float *)&v14.left,
                         (__int64)&v15);
  if ( MonitorInformation < 0 )
  {
    v6 = 1724LL;
    goto LABEL_3;
  }
  return 0LL;
}
