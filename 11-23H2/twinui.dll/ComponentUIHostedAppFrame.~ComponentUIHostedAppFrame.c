/*
 * XREFs of ??1ComponentUIHostedAppFrame@@EEAA@XZ
 * Callers:
 *     ??_EComponentUIHostedAppFrame@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$ChainInterfaces@UIHostedApplicationBridgeWindow@@UIHostedApplicationFrameWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIInspectable@@UIObjectWithWindow@@VCWRLObjectWithSite@@UIInputObject@@UIComponentUIHostedAppFrame@@UIServiceProvider@@UIHostedApplicationTaskCompletion@@@Details@WRL@Microsoft@@UEAA@XZ
 *     ??1CCrashDetector@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EnsureRegisteredPLMExemption@ComponentUIHostedAppFrame@@AEAAJPEAUHWND__@@@Z
 *     ?HideApplicationImpl@ComponentUIHostedAppFrame@@AEAAJ_N@Z
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$ChainInterfaces@UIHostedApplicationBridgeWindow@@UIHostedApplicationFrameWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIInspectable@@UIObjectWithWindow@@VCWRLObjectWithSite@@UIInputObject@@UIComponentUIHostedAppFrame@@UIServiceProvider@@UIHostedApplicationTaskCompletion@@@Details@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$ChainInterfaces@UIHostedApplicationBridgeWindow@@UIHostedApplicationFrameWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIInspectable@@UIObjectWithWindow@@VCWRLObjectWithSite@@UIInputObject@@UIComponentUIHostedAppFrame@@UIServiceProvider@@UIHostedApplicationTaskCompletion@@@Details@WRL@Microsoft@@IEAAKXZ
 *     ?PickerAppTerminationTimeout@FilePickerTelemetryDesktop@@SAXXZ
 *     ?reset@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXPEAVElement@DirectUI@@@Z
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall ComponentUIHostedAppFrame::~ComponentUIHostedAppFrame(ComponentUIHostedAppFrame *this)
{
  HWND v2; // rdx
  int v3; // eax
  HWND v4; // rcx
  int v5; // eax
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rdx
  char *v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = &ComponentUIHostedAppFrame::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 1) = &ComponentUIHostedAppFrame::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IWeakReferenceSource,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>'};
  *((_QWORD *)this + 2) = &ComponentUIHostedAppFrame::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 3) = &ComponentUIHostedAppFrame::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>'};
  *((_QWORD *)this + 4) = &ComponentUIHostedAppFrame::`vftable'{for `IObjectWithWindow'};
  *((_QWORD *)this + 5) = &ComponentUIHostedAppFrame::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>'};
  *((_QWORD *)this + 8) = &ComponentUIHostedAppFrame::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 9) = &ComponentUIHostedAppFrame::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>'};
  *((_QWORD *)this + 10) = &ComponentUIHostedAppFrame::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 11) = &ComponentUIHostedAppFrame::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IHostedApplicationTaskCompletion>'};
  *((_QWORD *)this + 14) = &ComponentUIHostedAppFrame::`vftable';
  if ( *((_QWORD *)this + 15) )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::InternalAddRef((__int64)this);
    v2 = (HWND)*((_QWORD *)this + 24);
    if ( v2 )
    {
      v3 = ComponentUIHostedAppFrame::EnsureRegisteredPLMExemption(this, v2);
      if ( v3 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          52LL,
          (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
          (const char *)(unsigned int)v3);
      }
      if ( *((_BYTE *)this + 200) )
      {
        ComponentUIHostedAppFrame::HideApplicationImpl(this, 0LL);
      }
      *((_BYTE *)this + 201) = 1;
      v4 = (HWND)*((_QWORD *)this + 22);
      if ( v4 )
      {
        v12 = 0LL;
        v5 = (*(__int64 (__fastcall **)(HWND, GUID *, __int64 *))(*(_QWORD *)v4 + 24LL))(
               v4,
               &GUID_d5ccc20d_8f76_480d_95b6_e3be2e94a5c2,
               &v12);
        if ( v5 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            63LL,
            (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
            (const char *)(unsigned int)v5);
        }
        if ( v12 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 48LL))(v12);
          if ( v6 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              66LL,
              (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
              (const char *)(unsigned int)v6);
          }
        }
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v12);
      }
      if ( (unsigned int)SHProcessMessagesUntilEvent(v4, *((void **)this + 20), 0x1388u) == 258 )
      {
        FilePickerTelemetryDesktop::PickerAppTerminationTimeout(v7);
      }
      *((_BYTE *)this + 201) = 0;
      *((_QWORD *)this + 24) = 0LL;
    }
    DestroyWindow(*((HWND *)this + 15));
    *((_QWORD *)this + 15) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::InternalRelease((__int64)this);
  }
  v8 = *((_QWORD *)this + 21);
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 40LL))(v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
  CCrashDetector::~CCrashDetector((ComponentUIHostedAppFrame *)((char *)this + 224));
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 23);
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)this + 22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
  v10 = (char *)*((_QWORD *)this + 20);
  *((_QWORD *)this + 20) = 0LL;
  if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v10);
  }
  wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::reset((__int64 *)this + 18, v9);
  if ( *((int *)this + 32) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_appCrashUIResourceManager);
    *((_DWORD *)this + 32) = -2147024875;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>((__int64)this);
}
