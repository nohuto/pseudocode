/*
 * XREFs of ?Invoke@?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAVDisplayInformation@Display@Graphics@Windows@@PEAUIInspectable@@@Foundation@Windows@@V_lambda_214deacc3f6a8678cf4cc826fbad5339_@@$0?0PEAUIDisplayInformation@Display@Graphics@3@PEAUIInspectable@@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVDisplayInformation@Display@Graphics@Windows@@PEAUIDisplayInformation@234@@Internal@Foundation@Windows@@PEAUIInspectable@@@Foundation@Windows@@EAAJPEAUIDisplayInformation@Display@Graphics@3@PEAUIInspectable@@@Z@Details@WRL@Microsoft@@UEAAJPEAUIDisplayInformation@Display@Graphics@Windows@@PEAUIInspectable@@@Z @ 0x180154CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Graphics::Display::DisplayInformation *,Windows::Graphics::Display::IDisplayInformation *>,IInspectable *>::*)(Windows::Graphics::Display::IDisplayInformation *,IInspectable *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Graphics::Display::DisplayInformation *,IInspectable *>,_lambda_214deacc3f6a8678cf4cc826fbad5339_,-1,Windows::Graphics::Display::IDisplayInformation *,IInspectable *>::Invoke(
        __int64 a1)
{
  PostMessageW(*(HWND *)(a1 + 16), 0x34u, 4uLL, 0LL);
  return 0LL;
}
