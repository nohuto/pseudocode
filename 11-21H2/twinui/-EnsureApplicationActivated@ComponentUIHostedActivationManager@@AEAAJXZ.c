/*
 * XREFs of ?EnsureApplicationActivated@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x1803135D8
 * Callers:
 *     ?ActivateHostedApplication@ComponentUIHostedActivationManager@@UEAAJW4ACTIVATEOPTIONSINTERNAL@@PEBUtagRECT@@PEBG2PEAUIUnknown@@@Z @ 0x1803123D0 (-ActivateHostedApplication@ComponentUIHostedActivationManager@@UEAAJW4ACTIVATEOPTIONSINTERNAL@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18004CAC0 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$?0$0CO@@StringReference@Internal@Windows@@QEAA@AEAY0CO@$$CBG@Z @ 0x180311400 (--$-0$0CO@@StringReference@Internal@Windows@@QEAA@AEAY0CO@$$CBG@Z.c)
 *     ?CreateAndAddComponentSite@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x180312798 (-CreateAndAddComponentSite@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 *     ?CreateWindowFactory@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180312C68 (-CreateWindowFactory@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@23@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180314664 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$Implemen.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@23@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180314AF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$Im_ea_180314AF0.c)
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
  char v16; // di
  char v17; // si
  const char *v18; // r9
  HRESULT v19; // eax
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  HANDLE v22; // rcx
  __int64 (__fastcall ***v23)(_QWORD, GUID *, char *); // [rsp+38h] [rbp-29h] BYREF
  __int64 v24; // [rsp+40h] [rbp-21h] BYREF
  struct IInspectable *v25; // [rsp+48h] [rbp-19h] BYREF
  int v26; // [rsp+50h] [rbp-11h] BYREF
  DWORD dwindex; // [rsp+58h] [rbp-9h] BYREF
  __int64 *Context; // [rsp+60h] [rbp-1h] BYREF
  ComponentUIHostedActivationManager *v29; // [rsp+68h] [rbp+7h]
  IUnknown *v30; // [rsp+70h] [rbp+Fh] BYREF
  char v31; // [rsp+78h] [rbp+17h]
  HSTRING string; // [rsp+80h] [rbp+1Fh] BYREF
  char v33; // [rsp+88h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v2 = (HANDLE *)((char *)this + 280);
  if ( !*((_QWORD *)this + 35) )
  {
    Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
    v6 = (char *)*v2;
    *v2 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    *v2 = Event;
    if ( !Event )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x189,
               (unsigned int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
               v5);
    v25 = 0LL;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v25);
    v8 = ComponentUIHostedActivationManager::CreateWindowFactory(this, &v25);
    LastError = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18D,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v8);
LABEL_37:
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v25);
      return LastError;
    }
    v24 = 0LL;
    v26 = 2;
    v30 = (IUnknown *)v25;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v24);
    v9 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           &v24,
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           &v30,
           &v26);
    LastError = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x190,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v9);
LABEL_36:
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v24);
      goto LABEL_37;
    }
    v23 = 0LL;
    v11 = *Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[46])v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    ActivationFactory = RoGetActivationFactory(v11, &GUID_0aacf7a4_5e1d_49df_8034_fb6a68bc5ed1, &v23);
    LastError = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v13 = 403LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)ActivationFactory);
LABEL_35:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      goto LABEL_36;
    }
    v14 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v23;
    v15 = **v23;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 29);
    ActivationFactory = v15(v14, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, (char *)this + 232);
    LastError = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v13 = 404LL;
      goto LABEL_17;
    }
    ActivationFactory = ComponentUIHostedActivationManager::CreateAndAddComponentSite(this);
    LastError = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v13 = 406LL;
      goto LABEL_17;
    }
    v29 = this;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>::InternalAddRef(this);
    Context = &v24;
    v30 = (IUnknown *)this;
    v16 = 1;
    v31 = 1;
    string = (HSTRING)&Context;
    v17 = 1;
    if ( QueueUserWorkItem(
           (LPTHREAD_START_ROUTINE)lambda_c57f64cde3abf1be90b5c656871adf79_::_lambda_invoker_cdecl_,
           &Context,
           0) )
    {
      v17 = 0;
      v33 = 0;
      v19 = CoWaitForMultipleHandles(0x18u, 0xFFFFFFFF, 1u, v2, &dwindex);
      LastError = v19;
      if ( v19 >= 0 )
      {
        if ( dwindex )
        {
          LastError = -2147418113;
          v21 = 491LL;
        }
        else
        {
          LastError = *((_DWORD *)this + 52);
          if ( (LastError & 0x80000000) == 0 )
          {
            v16 = 0;
            LastError = 0;
            goto LABEL_29;
          }
          v21 = 493LL;
        }
        v20 = LastError;
      }
      else
      {
        v20 = (unsigned int)v19;
        v21 = 488LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)v20);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x1E4,
                    (unsigned int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
                    v18);
    }
LABEL_29:
    if ( v17 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>::Release(v29);
    if ( v16 )
    {
      v22 = *v2;
      if ( *v2 )
      {
        *v2 = 0LL;
        if ( v22 != (HANDLE)-1LL )
          CloseHandle(v22);
      }
    }
    goto LABEL_35;
  }
  LastError = -2147467260;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x184,
    (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (const char *)0x80004004LL);
  return LastError;
}
