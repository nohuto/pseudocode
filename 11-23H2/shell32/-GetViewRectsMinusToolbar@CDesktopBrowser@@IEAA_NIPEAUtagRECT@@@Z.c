/*
 * XREFs of ?GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z @ 0x1800A1B34
 * Callers:
 *     ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z @ 0x180069550 (-PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x1800A18F8 (-UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 *     ?_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z @ 0x180149AB8 (-_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?AdjustViewRectsForCopilot@CDesktopBrowser@@IEAAXIPEAUtagRECT@@@Z @ 0x180147F5C (-AdjustViewRectsForCopilot@CDesktopBrowser@@IEAAXIPEAUtagRECT@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CopilotDesktopIconsFix@@@details@wil@@QEAA_NXZ @ 0x180149C38 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CopilotDesktopIconsFix@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
        CopyRect(&a3[(unsigned int)v7], &mi.rcWork);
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
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_CopilotDesktopIconsFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_CopilotDesktopIconsFix>::GetImpl'::`2'::impl) )
    CDesktopBrowser::AdjustViewRectsForCopilot((CDesktopBrowser *)this, a2, a3);
  return v8;
}
