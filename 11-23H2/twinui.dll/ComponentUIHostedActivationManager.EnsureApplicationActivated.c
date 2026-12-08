/*
 * XREFs of ?EnsureApplicationActivated@ComponentUIHostedActivationManager@@AEAAJXZ
 * Callers:
 *     ?ActivateHostedApplication@ComponentUIHostedActivationManager@@UEAAJW4ACTIVATEOPTIONSINTERNAL@@PEBUtagRECT@@PEBG2PEAUIUnknown@@@Z
 * Callees:
 *     ??$?0$0CO@@StringReference@Internal@Windows@@QEAA@AEAY0CO@$$CBG@Z
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z
 *     ?CreateAndAddComponentSite@ComponentUIHostedActivationManager@@AEAAJXZ
 *     ?CreateWindowFactory@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIInspectable@@@Z
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@23@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     wil::details::ScopeExitFn__lambda_82357881f0a1ac6f9a4ce3c42988a846___::_ScopeExitFn__lambda_82357881f0a1ac6f9a4ce3c42988a846___
 *     wil::details::ScopeExitFn__lambda_b42205bb681aae3654fd227d37ac94e0___::_ScopeExitFn__lambda_b42205bb681aae3654fd227d37ac94e0___
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ComponentUIHostedActivationManager::EnsureApplicationActivated(
        ComponentUIHostedActivationManager *this)
{
  HANDLE *v2; // r15
  unsigned int LastError; // ebx
  HANDLE Event; // rbx
  const char *v5; // r9
  char *v6; // rcx
  int v8; // eax
  int v9; // eax
  const unsigned __int16 *v10; // rdx
  HSTRING v11; // rbx
  int ActivationFactory; // eax
  __int64 v13; // rdx
  __int64 (__fastcall ***v14)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v15)(_QWORD, GUID *, char *); // rsi
  const char *v16; // r9
  HRESULT v17; // eax
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // [rsp+38h] [rbp-29h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, GUID *, char *); // [rsp+40h] [rbp-21h] BYREF
  struct IInspectable *v22; // [rsp+48h] [rbp-19h] BYREF
  IUnknown *v23; // [rsp+50h] [rbp-11h] BYREF
  char v24; // [rsp+58h] [rbp-9h]
  _FILETIME v25; // [rsp+60h] [rbp-1h] BYREF
  DWORD dwindex; // [rsp+68h] [rbp+7h] BYREF
  _QWORD Context[2]; // [rsp+70h] [rbp+Fh] BYREF
  HSTRING string; // [rsp+80h] [rbp+1Fh] BYREF
  char v29; // [rsp+88h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v2 = (HANDLE *)((char *)this + 280);
  if ( !*((_QWORD *)this + 35) )
  {
    Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
    v6 = (char *)*v2;
    *v2 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      CloseHandle(v6);
    }
    *v2 = Event;
    if ( !Event )
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x18D,
               (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
               v5);
    }
    v22 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
    v8 = ComponentUIHostedActivationManager::CreateWindowFactory(this, &v22);
    LastError = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        401LL,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v8);
LABEL_31:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
      return LastError;
    }
    v20 = 0LL;
    v25.dwLowDateTime = 2;
    v23 = (IUnknown *)v22;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v20);
    v9 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           &v20,
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           &v23,
           &v25);
    LastError = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        404LL,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v9);
LABEL_11:
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v20);
      goto LABEL_31;
    }
    v21 = 0LL;
    v11 = *Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[46])v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    ActivationFactory = RoGetActivationFactory(
                          (__int64)v11,
                          (__int64)&GUID_0aacf7a4_5e1d_49df_8034_fb6a68bc5ed1,
                          (__int64)&v21);
    LastError = ActivationFactory;
    if ( ActivationFactory >= 0 )
    {
      v14 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v21;
      v15 = **v21;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 29);
      ActivationFactory = v15(v14, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, (char *)this + 232);
      LastError = ActivationFactory;
      if ( ActivationFactory >= 0 )
      {
        ActivationFactory = ComponentUIHostedActivationManager::CreateAndAddComponentSite(this);
        LastError = ActivationFactory;
        if ( ActivationFactory >= 0 )
        {
          Context[1] = this;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>::InternalAddRef((__int64)this);
          Context[0] = &v20;
          string = (HSTRING)this;
          v29 = 1;
          v23 = (IUnknown *)Context;
          v24 = 1;
          if ( QueueUserWorkItem(
                 (LPTHREAD_START_ROUTINE)lambda_37031fae350b4638badad649c148e747_::_lambda_invoker_cdecl_,
                 Context,
                 0) )
          {
            v24 = 0;
            v17 = CoWaitForMultipleHandles(0x18u, 0xFFFFFFFF, 1u, v2, &dwindex);
            LastError = v17;
            if ( v17 >= 0 )
            {
              if ( dwindex )
              {
                LastError = -2147418113;
                v18 = 2147549183LL;
                v19 = 495LL;
              }
              else
              {
                LastError = *((_DWORD *)this + 52);
                if ( (LastError & 0x80000000) == 0 )
                {
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
                  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v20);
                  LastError = 0;
                  goto LABEL_31;
                }
                v18 = LastError;
                v19 = 497LL;
              }
            }
            else
            {
              v18 = (unsigned int)v17;
              v19 = 492LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v19,
              (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
              (const char *)v18);
          }
          else
          {
            LastError = wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          (void *)0x1E8,
                          (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
                          v16);
          }
          wil::details::ScopeExitFn__lambda_b42205bb681aae3654fd227d37ac94e0___::_ScopeExitFn__lambda_b42205bb681aae3654fd227d37ac94e0___(&v23);
          wil::details::ScopeExitFn__lambda_82357881f0a1ac6f9a4ce3c42988a846___::_ScopeExitFn__lambda_82357881f0a1ac6f9a4ce3c42988a846___(&string);
          goto LABEL_15;
        }
        v13 = 410LL;
      }
      else
      {
        v13 = 408LL;
      }
    }
    else
    {
      v13 = 407LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)ActivationFactory);
LABEL_15:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    goto LABEL_11;
  }
  LastError = -2147467260;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    392LL,
    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (const char *)0x80004004LL);
  return LastError;
}
