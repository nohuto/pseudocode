/*
 * XREFs of ?GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z
 * Callers:
 *     ?_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z
 *     ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CopilotDesktopIconsFix@@@details@wil@@QEAA_NXZ
 *     ?AdjustViewRectsForCopilot@CDesktopBrowser@@IEAAXIPEAUtagRECT@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

char __fastcall CDesktopBrowser::GetViewRectsMinusToolbar(HWND *this, unsigned int a2, struct tagRECT *a3)
{
  HWND PropW; // r13
  __int64 v7; // rdi
  char v8; // bl
  HMONITOR v9; // rcx
  struct tagRECT *v10; // rsi
  HWND v11; // rcx
  int yBottom; // ebx
  int SystemMetrics; // eax
  tagRECT Rect; // [rsp+30h] [rbp-78h] BYREF
  tagMONITORINFO mi; // [rsp+40h] [rbp-68h] BYREF

  memset_0(a3, 0, 16LL * a2);
  PropW = (HWND)GetPropW(this[29], L"TaskbarMonitor");
  if ( PropW )
  {
    v7 = 0LL;
    v8 = 1;
    while ( (unsigned int)v7 < a2 )
    {
      v9 = (HMONITOR)this[v7 + 38];
      v10 = &a3[(unsigned int)v7];
      mi.cbSize = 40;
      if ( !v9 || !GetMonitorInfoW(v9, &mi) )
      {
        if ( v10 )
        {
          yBottom = GetSystemMetrics(1);
          SystemMetrics = GetSystemMetrics(0);
          SetRect(&a3[(unsigned int)v7], 0, 0, SystemMetrics, yBottom);
        }
        goto LABEL_14;
      }
      if ( v10 )
      {
        CopyRect(&a3[(unsigned int)v7], &mi.rcWork);
      }
      if ( PropW != this[v7 + 38] || ((*(__int64 (__fastcall **)(HWND))(*(_QWORD *)this[92] + 24LL))(this[92]) & 3) != 0 )
      {
        v7 = (unsigned int)(v7 + 1);
      }
      else
      {
        v11 = this[29];
        Rect = 0LL;
        GetWindowRect(v11, &Rect);
        IntersectRect(&Rect, &a3[(unsigned int)v7], &Rect);
        SubtractRect(&a3[(unsigned int)v7], &a3[(unsigned int)v7], &Rect);
        v7 = (unsigned int)(v7 + 1);
      }
    }
  }
  else
  {
LABEL_14:
    v8 = 0;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_CopilotDesktopIconsFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_CopilotDesktopIconsFix>::GetImpl'::`2'::impl) )
  {
    CDesktopBrowser::AdjustViewRectsForCopilot((CDesktopBrowser *)this, a2, a3);
  }
  return v8;
}
