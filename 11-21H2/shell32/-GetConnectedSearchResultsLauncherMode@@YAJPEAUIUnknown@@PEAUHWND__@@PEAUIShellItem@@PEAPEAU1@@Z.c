/*
 * XREFs of ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z @ 0x1805F92B8
 * Callers:
 *     ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z @ 0x180522E04 (-_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandL.c)
 * Callees:
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800054DC (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180030460 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18003BBF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180078364 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?InternalAddRef@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEBAXXZ @ 0x1800ED740 (-InternalAddRef@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIModeWithDesktopSwitch@@@WRL@Microsoft@@@012@AEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Z @ 0x1805F8B88 (--$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4_ea_1805F8B88.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@$$CBGAEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVCSourceViewSizePreference@@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@$$CBGAEAPEAUHWND__@@@Z @ 0x1805F8BD8 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@.c)
 *     ?GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ @ 0x1805F9080 (-GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ.c)
 *     ?DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z @ 0x1805F908C (-DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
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
  IUnknown *punkSite; // [rsp+30h] [rbp-69h] BYREF
  struct IUnknown *v18; // [rsp+38h] [rbp-61h] BYREF
  int v19; // [rsp+40h] [rbp-59h] BYREF
  HWND v20; // [rsp+48h] [rbp-51h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-49h] BYREF
  __int128 v22; // [rsp+60h] [rbp-39h] BYREF
  int v23; // [rsp+70h] [rbp-29h]
  tagMONITORINFO mi; // [rsp+80h] [rbp-19h] BYREF

  punkSite = a1;
  v20 = a2;
  *a4 = 0LL;
  v7 = DetermineHostMode(a1, a2, (enum EC_HOST_UI_MODE *)&v19);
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
             (__int64 *)&punkSite);
      if ( v7 >= 0 )
      {
        v9 = (IUnknown *)(*(_QWORD *)&Rect.left + 40LL);
        if ( !*(_QWORD *)&Rect.left )
          v9 = 0LL;
        IUnknown_SetSite(v9, punkSite);
        *(_DWORD *)(*(_QWORD *)&Rect.left + 196LL) = 16;
        if ( a3 )
        {
          punkSite = 0LL;
          Microsoft::WRL::ComPtr<IPropertyStore>::InternalAddRef((__int64 *)&punkSite);
          LOWORD(mi.cbSize) = 0;
          *(_QWORD *)&v22 = 0x4B399F799F4C2855LL;
          *((_QWORD *)&v22 + 1) = 0xF3D5E12DD4E1D0A8uLL;
          v23 = 10;
          if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                      (__int64)&punkSite,
                      a3,
                      1u,
                      (__int64)&v22,
                      1u) >= 0 )
          {
            v22 = PKEY_AppUserModel_BestShortcut;
            v23 = 10;
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
                        &punkSite,
                        (__int64)&v22,
                        &mi) >= 0 )
              *(_DWORD *)(*(_QWORD *)&Rect.left + 164LL) = 1;
          }
          PropVariantClear((PROPVARIANT *)&mi);
          Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&punkSite);
        }
        punkSite = 0LL;
        LODWORD(v18) = 0;
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&punkSite);
        v7 = Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const (&)[18],HWND__ * &>(
               (CSourceViewSizePreference **)&punkSite,
               (int *)&v18,
               L"Windows.UI.Search",
               (__int64 *)&v20);
        if ( v7 >= 0 )
        {
          v10 = (IUnknown *)(*(_QWORD *)&Rect.left + 40LL);
          if ( !*(_QWORD *)&Rect.left )
            v10 = 0LL;
          AsSite = CSourceViewSizePreference::GetAsSite((__int64)punkSite);
          IUnknown_SetSite(AsSite, v10);
          v12 = CSourceViewSizePreference::GetAsSite((__int64)punkSite);
          v18 = v12;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v18);
          v18 = 0LL;
          *a4 = v12;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
        }
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&punkSite);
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
             (__int64 *)&punkSite);
      if ( v7 >= 0 )
      {
        *(_DWORD *)(*(_QWORD *)&Rect.left + 164LL) = 1;
        v13 = *(_QWORD *)&Rect.left;
        *(_QWORD *)(*(_QWORD *)&Rect.left + 176LL) = v8;
        *(_DWORD *)(v13 + 152) |= 0x20u;
        v14 = *(_QWORD *)&Rect.left;
        *(_DWORD *)(*(_QWORD *)&Rect.left + 168LL) = 1;
        *(_QWORD *)(v14 + 184) = a2;
        *(_DWORD *)(*(_QWORD *)&Rect.left + 160LL) = 0;
        *(_DWORD *)(*(_QWORD *)&Rect.left + 196LL) = 16;
        v15 = (IUnknown *)(*(_QWORD *)&Rect.left + 40LL);
        if ( !*(_QWORD *)&Rect.left )
          v15 = 0LL;
        punkSite = v15;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&punkSite);
        punkSite = 0LL;
        *a4 = v15;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punkSite);
      }
    }
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&Rect.left);
  }
  return (unsigned int)v7;
}
