/*
 * XREFs of ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAU1@@Z @ 0x1806AB8AC
 * Callers:
 *     ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z @ 0x1805BB0C4 (-_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18006927C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1806430C8 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIModeWithDesktopSwitch@@@WRL@Microsoft@@@012@AEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Z @ 0x1806AB174 (--$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4_ea_1806AB174.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@$$CBGAEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVCSourceViewSizePreference@@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@$$CBGAEAPEAUHWND__@@@Z @ 0x1806AB1C4 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@.c)
 *     ?GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ @ 0x1806AB690 (-GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ.c)
 *     ?DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z @ 0x1806AB69C (-DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z.c)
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
  CSourceViewSizePreference *v15; // [rsp+20h] [rbp-39h] BYREF
  struct IUnknown *v16; // [rsp+28h] [rbp-31h] BYREF
  IUnknown *punkSite; // [rsp+30h] [rbp-29h] BYREF
  int v18; // [rsp+38h] [rbp-21h] BYREF
  HWND v19; // [rsp+40h] [rbp-19h] BYREF
  tagRECT Rect; // [rsp+48h] [rbp-11h] BYREF
  tagMONITORINFO mi; // [rsp+58h] [rbp-1h] BYREF

  *a3 = 0LL;
  punkSite = a1;
  v19 = a2;
  v5 = DetermineHostMode(a1, a2, (enum EC_HOST_UI_MODE *)&v18);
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
             (__int64 *)&punkSite);
      if ( v5 >= 0 )
      {
        if ( *(_QWORD *)&Rect.left )
          v7 = (IUnknown *)(*(_QWORD *)&Rect.left + 40LL);
        else
          v7 = 0LL;
        IUnknown_SetSite(v7, punkSite);
        v15 = 0LL;
        LODWORD(v16) = 0;
        *(_DWORD *)(*(_QWORD *)&Rect.left + 188LL) = 16;
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v15);
        v5 = Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const (&)[18],HWND__ * &>(
               &v15,
               (int *)&v16,
               L"Windows.UI.Search",
               (__int64 *)&v19);
        if ( v5 >= 0 )
        {
          if ( *(_QWORD *)&Rect.left )
            v8 = (IUnknown *)(*(_QWORD *)&Rect.left + 40LL);
          else
            v8 = 0LL;
          AsSite = CSourceViewSizePreference::GetAsSite((__int64)v15);
          IUnknown_SetSite(AsSite, v8);
          v16 = CSourceViewSizePreference::GetAsSite((__int64)v15);
          v10 = v16;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v16);
          v16 = 0LL;
          *a3 = v10;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
        }
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v15);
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
             (__int64 *)&punkSite);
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
        punkSite = v13;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&punkSite);
        punkSite = 0LL;
        *a3 = v13;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punkSite);
      }
      p_Rect = (__int64 *)&v15;
    }
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(p_Rect);
  }
  return (unsigned int)v5;
}
