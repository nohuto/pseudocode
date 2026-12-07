/*
 * XREFs of ?GetViewPosition@CActionCenterExperienceManager@@AEAAJAEAUtagRECT@@@Z
 * Callers:
 *     ?PositionView@CActionCenterExperienceManager@@AEAAJXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DynamicSafeWorkArea@?$consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo@UIDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetDisplayMonitorInfoForMonitor@?$consume_WindowsUdk_UI_Shell_IDisplayMonitorInfoCollection@UIDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_K@Z
 *     ?GetPerMonitorDpi@ExperienceManagerUtils@@YAHPEAUHMONITOR__@@@Z
 *     ?IsBiDiLocale@@YAHK@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TestNM@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActionCenterExperienceManager::GetViewPosition(
        CActionCenterExperienceManager *this,
        struct tagRECT *a2)
{
  const char *v4; // r9
  HMONITOR v5; // r14
  __int64 v6; // rdx
  HMONITOR v8; // rdx
  POINT v9; // rbx
  LONG right; // r8d
  LONG v11; // ecx
  int PerMonitorDpi; // eax
  int *v13; // r9
  int v14; // ebx
  double v15; // xmm0_8
  int v16; // eax
  double v17; // xmm0_8
  int v18; // ecx
  int v19; // r14d
  LANGID ThreadUILanguage; // ax
  int *v21; // r9
  POINT pt; // [rsp+20h] [rbp-50h] BYREF
  RECT rc; // [rsp+28h] [rbp-48h] BYREF
  tagMONITORINFO mi; // [rsp+38h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  SetRectEmpty(a2);
  if ( *((_QWORD *)this + 19) )
  {
    pt = 0LL;
    v5 = MonitorFromPoint(0LL, 1u);
    if ( v5 == (HMONITOR)-1LL )
    {
      v6 = 1464LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v6,
               (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
               v4);
    }
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 36);
    if ( !GetMonitorInfoW(v5, &mi) )
    {
      v6 = 1467LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v6,
               (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
               v4);
    }
    *a2 = mi.rcMonitor;
    if ( *((_BYTE *)this + 456) && *((_QWORD *)this + 43) )
    {
      winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfoCollection<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollection>::GetDisplayMonitorInfoForMonitor(
        (__int64 *)this + 43,
        &pt,
        (__int64)v5);
      v9 = pt;
      if ( pt )
      {
        winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfo>::DynamicSafeWorkArea(
          &pt,
          &rc);
        v8 = (HMONITOR)(unsigned int)(int)*(float *)&rc.top;
        right = mi.rcMonitor.right;
        v11 = (int)(float)(*(float *)&rc.bottom + *(float *)&rc.top);
        a2->left = mi.rcMonitor.left;
        a2->top = (int)v8;
        a2->right = right;
        a2->bottom = v11;
      }
      else
      {
        *a2 = mi.rcWork;
      }
      if ( v9 )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&pt);
      }
    }
    PerMonitorDpi = ExperienceManagerUtils::GetPerMonitorDpi((ExperienceManagerUtils *)v5, v8);
    v14 = PerMonitorDpi;
    v15 = *((double *)this + 87);
    if ( v15 > 0.0 )
    {
      a2->bottom -= MulDiv((int)v15, PerMonitorDpi, 96);
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestNM>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_TestNM>::GetImpl'::`2'::impl,
      1u,
      3u,
      v13);
    rc = 0LL;
    v16 = (*(__int64 (__fastcall **)(_QWORD, RECT *, POINT *))(**((_QWORD **)this + 63) + 40LL))(
            *((_QWORD *)this + 63),
            &rc,
            &pt);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1512LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
        (const char *)(unsigned int)v16);
    }
    if ( !IsRectEmpty(&rc) && a2->bottom > rc.top && ((pt.x - 1) & 0xFFFFFFFD) == 0 )
    {
      a2->bottom = rc.top;
    }
    if ( *((_BYTE *)this + 457) )
    {
      v17 = *((double *)this + 92);
      v18 = (int)v17;
      if ( v17 <= 0.0 )
      {
        v18 = (int)*((float *)this + 44);
      }
      a2->top = a2->bottom - MulDiv(v18, v14, 96);
    }
    v19 = MulDiv((int)*((float *)this + 43), v14, 96);
    ThreadUILanguage = GetThreadUILanguage();
    if ( (unsigned int)IsBiDiLocale(ThreadUILanguage) )
    {
      a2->right = v19 + a2->left;
    }
    else
    {
      a2->left = a2->right - v19;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestNM>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_TestNM>::GetImpl'::`2'::impl,
      1u,
      3u,
      v21);
    if ( !*((_BYTE *)this + 457) )
    {
      *((double *)this + 90) = (double)MulDiv((int)*((float *)this + 44), v14, 96);
    }
  }
  return 0LL;
}
