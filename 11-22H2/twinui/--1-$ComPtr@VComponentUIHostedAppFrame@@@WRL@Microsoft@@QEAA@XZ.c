/*
 * XREFs of ??1?$ComPtr@VComponentUIHostedAppFrame@@@WRL@Microsoft@@QEAA@XZ @ 0x18031B1B8
 * Callers:
 *     _Microsoft::WRL::Details::Make_ComponentUIHostedAppFrame__::_1_::dtor$0 @ 0x18031AC60 (_Microsoft--WRL--Details--Make_ComponentUIHostedAppFrame__--_1_--dtor$0.c)
 *     ?ComponentUIHostedAppFrame_CreateInstance@@YAJPEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x18031B844 (-ComponentUIHostedAppFrame_CreateInstance@@YAJPEAPEAUIHostedApplicationFrameWindow@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$ChainInterfaces@UIHostedApplicationBridgeWindow@@UIHostedApplicationFrameWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIInspectable@@UIObjectWithWindow@@VCWRLObjectWithSite@@UIInputObject@@UIComponentUIHostedAppFrame@@UIServiceProvider@@UIHostedApplicationTaskCompletion@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18031CE70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$Ch_ea_18031CE70.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ComponentUIHostedAppFrame>::~ComPtr<ComponentUIHostedAppFrame>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::Release(result);
  }
  return result;
}
