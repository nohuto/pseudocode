/*
 * XREFs of _lambda_37031fae350b4638badad649c148e747_::operator() @ 0x180308DCC
 * Callers:
 *     _lambda_37031fae350b4638badad649c148e747_::_lambda_invoker_cdecl_ @ 0x180308130 (_lambda_37031fae350b4638badad649c148e747_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _lambda_f5f5644f3d381e3c0e6390ec26aee0a4_::operator() @ 0x180308E6C (_lambda_f5f5644f3d381e3c0e6390ec26aee0a4_--operator().c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@23@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18030B9E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$Im_ea_18030B9E0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_37031fae350b4638badad649c148e747_::operator()(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  int v4; // ebx
  int v5; // eax
  __int64 v7; // [rsp+40h] [rbp+8h]

  v7 = *(_QWORD *)(a2 + 8);
  v4 = RoInitialize(1LL);
  if ( v4 >= 0 )
  {
    v5 = lambda_f5f5644f3d381e3c0e6390ec26aee0a4_::operator()(v3, a2);
    v4 = v5;
    if ( v5 < 0 )
      RoOriginateError((unsigned int)v5, 0LL);
  }
  RoUninitialize();
  *(_DWORD *)(v7 + 208) = v4;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>::Release(v7);
  return 0LL;
}
