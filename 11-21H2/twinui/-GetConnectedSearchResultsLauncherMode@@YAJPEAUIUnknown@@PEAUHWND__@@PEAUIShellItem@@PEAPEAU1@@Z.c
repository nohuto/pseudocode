/*
 * XREFs of ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z @ 0x1804067B4
 * Callers:
 *     ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z @ 0x180125250 (-GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Wind.c)
 *     _lambda_ef3ca70a7f45bda76a047eafcb9e0181_::operator() @ 0x1801D5B40 (_lambda_ef3ca70a7f45bda76a047eafcb9e0181_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180019144 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ @ 0x180028A0C (-GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1801BA468 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIModeWithDesktopSwitch@@@WRL@Microsoft@@@012@AEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Z @ 0x1804063E0 (--$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4_ea_1804063E0.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@$$CBGAEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVCSourceViewSizePreference@@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@$$CBGAEAPEAUHWND__@@@Z @ 0x180406430 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@.c)
 *     ?DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z @ 0x180406594 (-DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z.c)
 */

__int64 __fastcall GetConnectedSearchResultsLauncherMode(
        struct IUnknown *a1,
        HWND a2,
        struct IShellItem *a3,
        struct IUnknown **a4)
{
  int v7; // edi
  HMONITOR v8; // rsi
  IUnknown *v9; // rcx
  IUnknown *v10; // rbx
  IUnknown *AsSite; // rax
  struct IUnknown *v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rax
  IUnknown *v15; // rbx
  IUnknown *punkSite[2]; // [rsp+30h] [rbp-69h] BYREF
  struct IUnknown *v18; // [rsp+40h] [rbp-59h] BYREF
  int v19; // [rsp+48h] [rbp-51h] BYREF
  HWND v20; // [rsp+50h] [rbp-49h] BYREF
  tagRECT Rect; // [rsp+58h] [rbp-41h] BYREF
  __int128 v22; // [rsp+70h] [rbp-29h] BYREF
  int v23; // [rsp+80h] [rbp-19h]
  tagMONITORINFO mi; // [rsp+90h] [rbp-9h] BYREF

  v20 = a2;
  punkSite[0] = 0LL;
  *a4 = 0LL;
  v7 = DetermineHostMode(0LL, a2, (enum EC_HOST_UI_MODE *)&v19);
  if ( v7 >= 0 )
  {
    v8 = MonitorFromWindow(a2, 1u);
    if ( v8
      && (mi.cbSize = 40, memset(&mi.rcMonitor, 0, 36), GetMonitorInfoW(v8, &mi))
      && GetWindowRect(a2, &Rect)
      && (Rect.left != mi.rcMonitor.left || Rect.right != mi.rcMonitor.right) )
    {
      *(_QWORD *)&Rect.left = 0LL;
      LODWORD(v18) = 0;
      v7 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIModeWithDesktopSwitch,CLauncherUIModeWithDesktopSwitch,enum EC_HOST_UI_MODE &,enum LAUNCHER_SERVICES_OPTIONS,IUnknown * &>(
             (__int64 *)&Rect.left,
             &v19,
             (int *)&v18,
             (__int64 *)punkSite);
      if ( v7 >= 0 )
      {
        v9 = (IUnknown *)(*(_QWORD *)&Rect.left + 40LL);
        if ( !*(_QWORD *)&Rect.left )
          v9 = 0LL;
        IUnknown_SetSite(v9, punkSite[0]);
        *(_DWORD *)(*(_QWORD *)&Rect.left + 196LL) = 16;
        if ( a3 )
        {
          punkSite[0] = 0LL;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)punkSite);
          LOWORD(mi.cbSize) = 0;
          *(_QWORD *)&v22 = 0x4B399F799F4C2855LL;
          *((_QWORD *)&v22 + 1) = 0xF3D5E12DD4E1D0A8uLL;
          v23 = 10;
          if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                      (__int64 *)punkSite,
                      a3,
                      1u,
                      (__int64)&v22,
                      1u) >= 0 )
          {
            v23 = 10;
            v22 = PKEY_AppUserModel_BestShortcut;
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
                        punkSite,
                        (__int64)&v22,
                        &mi) >= 0 )
              *(_DWORD *)(*(_QWORD *)&Rect.left + 164LL) = 1;
          }
          PropVariantClear((PROPVARIANT *)&mi);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)punkSite);
        }
        punkSite[0] = 0LL;
        LODWORD(v18) = 0;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)punkSite);
        v7 = Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const (&)[18],HWND__ * &>(
               (__int64 *)punkSite,
               (int *)&v18,
               L"Windows.UI.Search",
               (__int64 *)&v20);
        if ( v7 >= 0 )
        {
          v10 = (IUnknown *)(*(_QWORD *)&Rect.left + 40LL);
          if ( !*(_QWORD *)&Rect.left )
            v10 = 0LL;
          AsSite = CSourceViewSizePreference::GetAsSite((CSourceViewSizePreference *)punkSite[0]);
          IUnknown_SetSite(AsSite, v10);
          v18 = CSourceViewSizePreference::GetAsSite((CSourceViewSizePreference *)punkSite[0]);
          v12 = v18;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v18);
          v18 = 0LL;
          *a4 = v12;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v18);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)punkSite);
      }
    }
    else
    {
      *(_QWORD *)&Rect.left = 0LL;
      LODWORD(v18) = 0;
      v7 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIModeWithDesktopSwitch,CLauncherUIModeWithDesktopSwitch,enum EC_HOST_UI_MODE &,enum LAUNCHER_SERVICES_OPTIONS,IUnknown * &>(
             (__int64 *)&Rect.left,
             &v19,
             (int *)&v18,
             (__int64 *)punkSite);
      if ( v7 >= 0 )
      {
        *(_DWORD *)(*(_QWORD *)&Rect.left + 164LL) = 1;
        v13 = *(_QWORD *)&Rect.left;
        *(_DWORD *)(*(_QWORD *)&Rect.left + 152LL) |= 0x20u;
        *(_QWORD *)(v13 + 176) = v8;
        v14 = *(_QWORD *)&Rect.left;
        *(_QWORD *)(*(_QWORD *)&Rect.left + 184LL) = a2;
        *(_DWORD *)(v14 + 168) = 1;
        *(_DWORD *)(*(_QWORD *)&Rect.left + 160LL) = 0;
        *(_DWORD *)(*(_QWORD *)&Rect.left + 196LL) = 16;
        v15 = (IUnknown *)(*(_QWORD *)&Rect.left + 40LL);
        if ( !*(_QWORD *)&Rect.left )
          v15 = 0LL;
        punkSite[0] = v15;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)punkSite);
        punkSite[0] = 0LL;
        *a4 = v15;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)punkSite);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&Rect.left);
  }
  return (unsigned int)v7;
}
