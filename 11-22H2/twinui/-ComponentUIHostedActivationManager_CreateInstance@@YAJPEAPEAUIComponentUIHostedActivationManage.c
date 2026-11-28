/*
 * XREFs of ?ComponentUIHostedActivationManager_CreateInstance@@YAJPEAPEAUIComponentUIHostedActivationManager@@@Z @ 0x180309A48
 * Callers:
 *     ?_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@AEBUtagRECT@@PEAUIInspectable@@PEA_N@Z @ 0x180304EAC (-_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@23@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@23@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180308920 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$.c)
 *     ??0ComponentUIHostedActivationManager@@QEAA@XZ @ 0x180308E60 (--0ComponentUIHostedActivationManager@@QEAA@XZ.c)
 *     ??1?$ComPtr@VComponentUIHostedActivationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180308FDC (--1-$ComPtr@VComponentUIHostedActivationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@23@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18030BF50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$Im_ea_18030BF50.c)
 */

__int64 __fastcall ComponentUIHostedActivationManager_CreateInstance(struct IComponentUIHostedActivationManager **a1)
{
  ComponentUIHostedActivationManager *v2; // rax
  ComponentUIHostedActivationManager *v3; // rax
  ComponentUIHostedActivationManager *v4; // rdi
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  ComponentUIHostedActivationManager *v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = 0LL;
  v2 = (ComponentUIHostedActivationManager *)operator new(0x188uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2
    && (v3 = ComponentUIHostedActivationManager::ComponentUIHostedActivationManager(v2), v8 = v3, (v4 = v3) != 0LL) )
  {
    v5 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>>(
           (__int64)v3,
           &GUID_9ec2ec55_f41e_436c_9522_fe01f11d5783,
           a1);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>::Release(v4);
  }
  else
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28,
      (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)0x8007000ELL);
    Microsoft::WRL::ComPtr<ComponentUIHostedActivationManager>::~ComPtr<ComponentUIHostedActivationManager>((__int64 *)&v8);
  }
  return v5;
}
