/*
 * XREFs of ?CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180304410
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIComponentUIHostedAppFrame@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802FF704 (--$As@UIComponentUIHostedAppFrame@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QE.c)
 *     ?CreateAppViewWindow@CAppInstanceView@@AEAAJPEAUIShellBrowser@@PEAUtagRECT@@@Z @ 0x1803041FC (-CreateAppViewWindow@CAppInstanceView@@AEAAJPEAUIShellBrowser@@PEAUtagRECT@@@Z.c)
 *     ?InitializeContractEventArgs@CAppInstanceView@@AEAAJW4PICKER_TYPE@@PEAPEBGPEAPEAUIInspectable@@@Z @ 0x180308F60 (-InitializeContractEventArgs@CAppInstanceView@@AEAAJW4PICKER_TYPE@@PEAPEBGPEAPEAUIInspectable@@@.c)
 *     ?ResizeOwnedWindows@CAppInstanceView@@UEAAJXZ @ 0x18030B3E0 (-ResizeOwnedWindows@CAppInstanceView@@UEAAJXZ.c)
 *     ?_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@AEBUtagRECT@@PEAUIInspectable@@PEA_N@Z @ 0x18030DC6C (-_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@.c)
 *     ?_GetAppID@@YAJPEAUIShellFolder@@PEAPEAG@Z @ 0x18030E3F4 (-_GetAppID@@YAJPEAUIShellFolder@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAppInstanceView::CreateViewWindow(
        signed __int64 this,
        struct IShellView *a2,
        const struct FOLDERSETTINGS *a3,
        struct IShellBrowser *a4,
        struct tagRECT *a5,
        HWND *a6)
{
  int AppID; // ebx
  char v10; // [rsp+40h] [rbp-29h]
  const wchar_t *v11; // [rsp+48h] [rbp-21h] BYREF
  __int64 v12; // [rsp+50h] [rbp-19h] BYREF
  void *v13; // [rsp+58h] [rbp-11h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-9h] BYREF
  unsigned int v15; // [rsp+68h] [rbp-1h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+7h] BYREF
  struct tagRECT v17; // [rsp+78h] [rbp+Fh] BYREF

  *a6 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         *(IUnknown **)(this - 8),
         &IID_ICommDlgBrowser,
         &GUID_c8ad25a1_3294_41ee_8165_71174bd01c57,
         &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, signed __int64))(*(_QWORD *)ppvOut + 88LL))(ppvOut, this & -(__int64)(this != 40));
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  AppID = IUnknown_QueryService(
            *(IUnknown **)(this - 8),
            &IID_IPickerInternal,
            &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
            &v13);
  if ( AppID >= 0 )
  {
    AppID = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v13 + 32LL))(v13, &v15);
    if ( AppID >= 0 )
    {
      pv = 0LL;
      CoTaskMemFree(0LL);
      AppID = _GetAppID(*(struct IShellFolder **)(this + 240), (unsigned __int16 **)&pv);
      if ( AppID >= 0 )
      {
        v11 = L"Windows.FileOpenPicker";
        v12 = 0LL;
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v12);
        CAppInstanceView::InitializeContractEventArgs(this - 40, v15, &v11, &v12);
        v17 = 0LL;
        AppID = CAppInstanceView::CreateAppViewWindow(this - 40, a4, &v17);
        if ( AppID >= 0 )
        {
          AppID = CAppInstanceView::_EnsureApplicationActivated(this - 40, *(_QWORD *)(this + 192), v11, pv);
          if ( AppID >= 0 )
          {
            if ( !v10 )
              goto LABEL_13;
            v11 = 0LL;
            AppID = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IComponentUIHostedAppFrame>(
                      (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(this + 296),
                      (__int64 *)&v11);
            if ( AppID >= 0 )
            {
              AppID = (*(__int64 (__fastcall **)(const wchar_t *, _QWORD, struct tagRECT *))(*(_QWORD *)v11 + 32LL))(
                        v11,
                        *(_QWORD *)(this + 192),
                        &v17);
              if ( AppID >= 0 )
                AppID = CAppInstanceView::ResizeOwnedWindows((CAppInstanceView *)(this + 96));
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
            if ( AppID >= 0 )
            {
LABEL_13:
              AppID = IUnknown_SetSite(*(IUnknown **)(this + 296), (IUnknown *)(this - 40));
              if ( AppID >= 0 )
              {
                AppID = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(this + 296) + 104LL))(
                          *(_QWORD *)(this + 296),
                          1LL);
                if ( AppID >= 0 )
                  *a6 = *(HWND *)(this + 192);
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v12);
      }
      CoTaskMemFree(pv);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)AppID;
}
