/*
 * XREFs of ??1CDesktopBrowser@@IEAA@XZ
 * Callers:
 *     ?Release@CDesktopBrowser@@UEAAKXZ
 *     ?s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z
 *     ?s_RaisedWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$SafeRelease@UIWaitCursorManager@@@@YAXPEAPEAUIWaitCursorManager@@@Z
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ??1?$ComPtr@UIUIAutomationProxyFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$event_revoker@UIDesktopControllerExtension@Desktop@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIDesktopControllerExtension@Desktop@Shell@UI@WindowsUdk@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BFA@AA@impl@winrt@@QEAA@XZ
 *     ??1?$unordered_map@PEAUHMONITOR__@@UXamlExplorerHostChildWindow_WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@9@V?$allocator@U?$pair@QEAUHMONITOR__@@UXamlExplorerHostChildWindow_WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@@std@@@9@@std@@QEAA@XZ
 *     ??1CProfferService@@IEAA@XZ
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?_SetAcceleratorMenu@CDesktopBrowser@@IEAAJPEAUHACCEL__@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_1c0a086986152c6209877af6dc2a16c5_::__lambda_1c0a086986152c6209877af6dc2a16c5_
 *     _lambda_1c0a086986152c6209877af6dc2a16c5_::_lambda_1c0a086986152c6209877af6dc2a16c5_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1c0a086986152c6209877af6dc2a16c5___
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDesktopBrowser::~CDesktopBrowser(CDesktopBrowser *this)
{
  IUnknown *v2; // rbx
  char *v3; // rax
  __int64 v4; // rcx
  int (__fastcall ***v5)(_QWORD, GUID *, void **); // rsi
  int (__fastcall *v6)(_QWORD, GUID *, void **); // rbx
  __int64 v7; // rcx
  __int64 v8; // rcx
  CDesktopWallpaper *v9; // rcx
  char v10[160]; // [rsp+20h] [rbp-79h] BYREF
  void *ppvOut; // [rsp+C0h] [rbp+27h] BYREF

  *(_QWORD *)this = &CDesktopBrowser::`vftable'{for `IShellBrowser'};
  *((_QWORD *)this + 1) = &CDesktopBrowser::`vftable'{for `IShellItemBrowser'};
  *((_QWORD *)this + 2) = &CDesktopBrowser::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 3) = &CDesktopBrowser::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 4) = &CDesktopBrowser::`vftable'{for `IInputObjectSite'};
  *((_QWORD *)this + 5) = &CDesktopBrowser::`vftable'{for `ILayoutModifier'};
  *((_QWORD *)this + 6) = &CDesktopBrowser::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 7) = &CDesktopBrowser::`vftable'{for `IFolderViewClient'};
  *((_QWORD *)this + 8) = &CDesktopBrowser::`vftable'{for `IShellBrowserService'};
  *((_QWORD *)this + 9) = &CDesktopBrowser::`vftable'{for `ICompositionWallpaperHost'};
  *((_QWORD *)this + 10) = &CDesktopBrowser::`vftable'{for `IInvokeContextMenuCommand'};
  *((_QWORD *)this + 11) = &CDesktopBrowser::`vftable'{for `CProfferService'};
  *((_DWORD *)this + 35) = 42;
  v2 = (IUnknown *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL));
  if ( *((_DWORD *)this + 34) )
  {
    *((_DWORD *)this + 34) = 0;
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(v2, &IID_IWaitCursorManager, &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222, &ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 40LL))(ppvOut, 1LL);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  }
  v3 = lambda_1c0a086986152c6209877af6dc2a16c5_::_lambda_1c0a086986152c6209877af6dc2a16c5_(v10, (char *)this + 448);
  Windows::Internal::ComTaskPool::QueueTask__lambda_1c0a086986152c6209877af6dc2a16c5___(v4, v3);
  lambda_1c0a086986152c6209877af6dc2a16c5_::__lambda_1c0a086986152c6209877af6dc2a16c5_(v10);
  v5 = (int (__fastcall ***)(_QWORD, GUID *, void **))*((_QWORD *)this + 99);
  if ( v5 )
  {
    ppvOut = 0LL;
    v6 = **v5;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
    if ( v6(v5, &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e, &ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 48LL))(ppvOut);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  }
  CDesktopBrowser::_SetAcceleratorMenu(this, 0LL);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 92) + 16LL))(*((_QWORD *)this + 92));
  v7 = *((_QWORD *)this + 95);
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = *((_QWORD *)this + 21);
  *((_QWORD *)this + 21) = 0LL;
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  SafeRelease<IWaitCursorManager>((__int64 *)this + 22);
  v9 = (CDesktopWallpaper *)*((_QWORD *)this + 54);
  if ( v9 )
  {
    CDesktopWallpaper::`scalar deleting destructor'(v9);
  }
  Microsoft::WRL::ComPtr<IUIAutomationProxyFactory>::~ComPtr<IUIAutomationProxyFactory>((__int64 *)this + 114);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)this + 113);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)this + 112);
  std::unordered_map<HMONITOR__ *,winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow_WASDK>::~unordered_map<HMONITOR__ *,winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow_WASDK>((__int64)this + 832);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)this + 103);
  __1__event_revoker_UIDesktopControllerExtension_Desktop_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIDesktopControllerExtension_Desktop_Shell_UI_WindowsUdk_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BFA_AA_impl_winrt__QEAA_XZ((__int64 *)this + 101);
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)this + 99);
  `eh vector destructor iterator'((char *)this + 448, 8LL, 20LL, (void (*)(void *))Microsoft::WRL::WeakRef::~WeakRef);
  CProfferService::~CProfferService((CDesktopBrowser *)((char *)this + 88));
}
