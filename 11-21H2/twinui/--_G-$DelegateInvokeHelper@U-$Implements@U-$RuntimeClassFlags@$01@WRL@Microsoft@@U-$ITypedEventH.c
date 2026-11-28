/*
 * XREFs of ??_G?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAVPenDockListener@Input@Devices@Windows@ABI@@PEAVPenDockedEventArgs@2345@@Foundation@Windows@ABI@@VFtmBase@23@@WRL@Microsoft@@V_lambda_6656c9ae4956e8764a8de524a5cd08fe_@@$0?0PEAUIPenDockListener@Input@Devices@Windows@ABI@@PEAUIPenDockedEventArgs@6789@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVPenDockListener@Input@Devices@Windows@ABI@@PEAUIPenDockListener@2345@@Internal@Foundation@Windows@ABI@@U?$AggregateType@PEAVPenDockedEventArgs@Input@Devices@Windows@ABI@@PEAUIPenDockedEventArgs@2345@@2345@@Foundation@Windows@ABI@@EAAJPEAUIPenDockListener@Input@Devices@34@PEAUIPenDockedEventArgs@6734@@Z@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180014290
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::DelegateArgTraits<long (ABI::Windows::Foundation::ITypedEventHandler_impl<ABI::Windows::Foundation::Internal::AggregateType<ABI::Windows::Devices::Input::PenDockListener *,ABI::Windows::Devices::Input::IPenDockListener *>,ABI::Windows::Foundation::Internal::AggregateType<ABI::Windows::Devices::Input::PenDockedEventArgs *,ABI::Windows::Devices::Input::IPenDockedEventArgs *>>::*)(ABI::Windows::Devices::Input::IPenDockListener *,ABI::Windows::Devices::Input::IPenDockedEventArgs *)>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenDockListener *,ABI::Windows::Devices::Input::PenDockedEventArgs *>,Microsoft::WRL::FtmBase>,_lambda_6656c9ae4956e8764a8de524a5cd08fe_,-1,ABI::Windows::Devices::Input::IPenDockListener *,ABI::Windows::Devices::Input::IPenDockedEventArgs *>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  a1[15] = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(a1 + 8);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
