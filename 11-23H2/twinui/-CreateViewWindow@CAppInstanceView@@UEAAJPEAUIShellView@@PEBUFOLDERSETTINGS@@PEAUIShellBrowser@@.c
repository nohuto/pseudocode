/*
 * XREFs of ?CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1802FA790
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIComponentUIHostedAppFrame@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802F5864 (--$As@UIComponentUIHostedAppFrame@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QE.c)
 *     ?CreateAppViewWindow@CAppInstanceView@@AEAAJPEAUIShellBrowser@@PEAUtagRECT@@@Z @ 0x1802FA580 (-CreateAppViewWindow@CAppInstanceView@@AEAAJPEAUIShellBrowser@@PEAUtagRECT@@@Z.c)
 *     ?InitializeContractEventArgs@CAppInstanceView@@AEAAJW4PICKER_TYPE@@PEAPEBGPEAPEAUIInspectable@@@Z @ 0x1802FF5E0 (-InitializeContractEventArgs@CAppInstanceView@@AEAAJW4PICKER_TYPE@@PEAPEBGPEAPEAUIInspectable@@@.c)
 *     ?ResizeOwnedWindows@CAppInstanceView@@UEAAJXZ @ 0x180301E30 (-ResizeOwnedWindows@CAppInstanceView@@UEAAJXZ.c)
 *     ?_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@AEBUtagRECT@@PEAUIInspectable@@PEA_N@Z @ 0x18030493C (-_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@.c)
 *     ?_GetAppID@@YAJPEAUIShellFolder@@PEAPEAG@Z @ 0x1803050C8 (-_GetAppID@@YAJPEAUIShellFolder@@PEAPEAG@Z.c)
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
  IUnknown **v9; // rsi
  char v11; // [rsp+40h] [rbp-29h]
  const wchar_t *v12; // [rsp+48h] [rbp-21h] BYREF
  __int64 v13; // [rsp+50h] [rbp-19h] BYREF
  void *v14; // [rsp+58h] [rbp-11h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-9h] BYREF
  unsigned int v16; // [rsp+68h] [rbp-1h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+7h] BYREF
  struct tagRECT v18; // [rsp+78h] [rbp+Fh] BYREF

  *a6 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         *(IUnknown **)(this - 8),
         &IID_ICommDlgBrowser,
         &GUID_c8ad25a1_3294_41ee_8165_71174bd01c57,
         &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, signed __int64))(*(_QWORD *)ppvOut + 88LL))(ppvOut, this & -(__int64)(this != 40));
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  AppID = IUnknown_QueryService(
            *(IUnknown **)(this - 8),
            &IID_IPickerInternal,
            &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
            &v14);
  if ( AppID >= 0 )
  {
    AppID = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v14 + 32LL))(v14, &v16);
    if ( AppID >= 0 )
    {
      pv = 0LL;
      CoTaskMemFree(0LL);
      AppID = _GetAppID(*(struct IShellFolder **)(this + 240), (unsigned __int16 **)&pv);
      if ( AppID < 0 )
      {
LABEL_19:
        CoTaskMemFree(pv);
        goto LABEL_20;
      }
      v12 = L"Windows.FileOpenPicker";
      v13 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
      CAppInstanceView::InitializeContractEventArgs(this - 40, v16, &v12, &v13);
      v18 = 0LL;
      AppID = CAppInstanceView::CreateAppViewWindow(this - 40, a4, &v18);
      if ( AppID >= 0 )
      {
        AppID = CAppInstanceView::_EnsureApplicationActivated(this - 40, *(_QWORD *)(this + 192), v12, pv);
        if ( AppID >= 0 )
        {
          if ( v11 )
          {
            v12 = 0LL;
            v9 = (IUnknown **)(this + 296);
            AppID = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IComponentUIHostedAppFrame>(
                      (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(this + 296),
                      (__int64 *)&v12);
            if ( AppID >= 0 )
            {
              AppID = (*(__int64 (__fastcall **)(const wchar_t *, _QWORD, struct tagRECT *))(*(_QWORD *)v12 + 32LL))(
                        v12,
                        *(_QWORD *)(this + 192),
                        &v18);
              if ( AppID >= 0 )
                AppID = CAppInstanceView::ResizeOwnedWindows((CAppInstanceView *)(this + 96));
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
            if ( AppID < 0 )
              goto LABEL_18;
          }
          else
          {
            v9 = (IUnknown **)(this + 296);
          }
          AppID = IUnknown_SetSite(*v9, (IUnknown *)(this - 40));
          if ( AppID >= 0 )
          {
            AppID = ((__int64 (__fastcall *)(IUnknown *, __int64))(*v9)->__vftable[4].AddRef)(*v9, 1LL);
            if ( AppID >= 0 )
              *a6 = *(HWND *)(this + 192);
          }
        }
      }
LABEL_18:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
      goto LABEL_19;
    }
  }
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)AppID;
}
