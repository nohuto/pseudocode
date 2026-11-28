/*
 * XREFs of _lambda_c57f64cde3abf1be90b5c656871adf79_::operator() @ 0x1803120D8
 * Callers:
 *     _lambda_c57f64cde3abf1be90b5c656871adf79_::_lambda_invoker_cdecl_ @ 0x1803113F0 (_lambda_c57f64cde3abf1be90b5c656871adf79_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _lambda_43c6b5bfa981006333ce108effac4508_::operator() @ 0x180312024 (_lambda_43c6b5bfa981006333ce108effac4508_--operator().c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@23@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180314AF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$Im_ea_180314AF0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_c57f64cde3abf1be90b5c656871adf79_::operator()(__int64 a1, __int64 a2)
{
  struct IInspectable *v3; // rcx
  int v4; // ebx
  int v5; // eax
  __int64 v7; // [rsp+40h] [rbp+8h]

  v7 = *(_QWORD *)(a2 + 8);
  v4 = RoInitialize(1LL);
  if ( v4 >= 0 )
  {
    v5 = lambda_43c6b5bfa981006333ce108effac4508_::operator()(v3, a2);
    v4 = v5;
    if ( v5 < 0 )
      RoOriginateError((unsigned int)v5, 0LL);
  }
  RoUninitialize();
  *(_DWORD *)(v7 + 208) = v4;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>::Release(v7);
  return 0LL;
}
