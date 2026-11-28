/*
 * XREFs of ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAU1@@Z @ 0x1804094B0
 * Callers:
 *     ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z @ 0x1801536F0 (-GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Wind.c)
 *     _lambda_91e1e6705d5da09dc09487157dc459bf_::operator() @ 0x1801F2838 (_lambda_91e1e6705d5da09dc09487157dc459bf_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ @ 0x18001BCB4 (-GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIModeWithDesktopSwitch@@@WRL@Microsoft@@@012@AEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Z @ 0x1804090D4 (--$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4_ea_1804090D4.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@$$CBGAEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVCSourceViewSizePreference@@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@$$CBGAEAPEAUHWND__@@@Z @ 0x180409124 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@.c)
 *     ?DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z @ 0x1804092AC (-DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z.c)
 */

__int64 __fastcall GetConnectedSearchResultsLauncherMode(struct IUnknown *a1, HWND a2, struct IUnknown **a3)
{
  int v5; // edi
  HMONITOR v6; // rsi
  IUnknown *v7; // rcx
  IUnknown *v8; // rbx
  IUnknown *AsSite; // rax
  struct IUnknown *v10; // rbx
  __int64 *p_Rect; // rcx
  CSourceViewSizePreference *v12; // rax
  IUnknown *v13; // rbx
  CSourceViewSizePreference *v15; // [rsp+20h] [rbp-29h] BYREF
  struct IUnknown *v16; // [rsp+28h] [rbp-21h] BYREF
  IUnknown *punkSite[2]; // [rsp+30h] [rbp-19h] BYREF
  int v18; // [rsp+40h] [rbp-9h] BYREF
  HWND v19; // [rsp+48h] [rbp-1h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp+7h] BYREF
  tagMONITORINFO mi; // [rsp+60h] [rbp+17h] BYREF

  *a3 = 0LL;
  punkSite[0] = 0LL;
  v19 = a2;
  v5 = DetermineHostMode(0LL, a2, (enum EC_HOST_UI_MODE *)&v18);
  if ( v5 >= 0 )
  {
    v6 = MonitorFromWindow(a2, 1u);
    if ( v6
      && (mi.cbSize = 40, memset(&mi.rcMonitor, 0, 36), GetMonitorInfoW(v6, &mi))
      && GetWindowRect(a2, &Rect)
      && (Rect.left != mi.rcMonitor.left || Rect.right != mi.rcMonitor.right) )
    {
      *(_QWORD *)&Rect.left = 0LL;
      LODWORD(v16) = 0;
      v5 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIModeWithDesktopSwitch,CLauncherUIModeWithDesktopSwitch,enum EC_HOST_UI_MODE &,enum LAUNCHER_SERVICES_OPTIONS,IUnknown * &>(
             (__int64 *)&Rect.left,
             &v18,
             (int *)&v16,
             (__int64 *)punkSite);
      if ( v5 >= 0 )
      {
        if ( *(_QWORD *)&Rect.left )
          v7 = (IUnknown *)(*(_QWORD *)&Rect.left + 40LL);
        else
          v7 = 0LL;
        IUnknown_SetSite(v7, punkSite[0]);
        v15 = 0LL;
        LODWORD(v16) = 0;
        *(_DWORD *)(*(_QWORD *)&Rect.left + 188LL) = 16;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
        v5 = Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const (&)[18],HWND__ * &>(
               (__int64 *)&v15,
               (int *)&v16,
               (__int64)L"Windows.UI.Search",
               (__int64 *)&v19);
        if ( v5 >= 0 )
        {
          if ( *(_QWORD *)&Rect.left )
            v8 = (IUnknown *)(*(_QWORD *)&Rect.left + 40LL);
          else
            v8 = 0LL;
          AsSite = CSourceViewSizePreference::GetAsSite(v15);
          IUnknown_SetSite(AsSite, v8);
          v16 = CSourceViewSizePreference::GetAsSite(v15);
          v10 = v16;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v16);
          v16 = 0LL;
          *a3 = v10;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v16);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
      }
      p_Rect = (__int64 *)&Rect;
    }
    else
    {
      v15 = 0LL;
      LODWORD(v16) = 0;
      v5 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIModeWithDesktopSwitch,CLauncherUIModeWithDesktopSwitch,enum EC_HOST_UI_MODE &,enum LAUNCHER_SERVICES_OPTIONS,IUnknown * &>(
             (__int64 *)&v15,
             &v18,
             (int *)&v16,
             (__int64 *)punkSite);
      if ( v5 >= 0 )
      {
        v12 = v15;
        *((_DWORD *)v15 + 38) |= 0x20u;
        *((_QWORD *)v12 + 21) = v6;
        *((_QWORD *)v15 + 22) = a2;
        *((_DWORD *)v15 + 40) = 0;
        *((_DWORD *)v15 + 47) = 16;
        if ( v15 )
          v13 = (IUnknown *)((char *)v15 + 40);
        else
          v13 = 0LL;
        punkSite[0] = v13;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)punkSite);
        punkSite[0] = 0LL;
        *a3 = v13;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)punkSite);
      }
      p_Rect = (__int64 *)&v15;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(p_Rect);
  }
  return (unsigned int)v5;
}
