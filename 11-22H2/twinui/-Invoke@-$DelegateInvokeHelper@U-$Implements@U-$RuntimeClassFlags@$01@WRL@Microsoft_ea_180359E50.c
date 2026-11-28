/*
 * XREFs of ?Invoke@?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAVPenDockListener@Input@Devices@Windows@ABI@@PEAVPenUndockedEventArgs@2345@@Foundation@Windows@ABI@@VFtmBase@23@@WRL@Microsoft@@V_lambda_456714fc1f72823722ef3f6c3cf81e03_@@$0?0PEAUIPenDockListener@Input@Devices@Windows@ABI@@PEAUIPenUndockedEventArgs@6789@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVPenDockListener@Input@Devices@Windows@ABI@@PEAUIPenDockListener@2345@@Internal@Foundation@Windows@ABI@@U?$AggregateType@PEAVPenUndockedEventArgs@Input@Devices@Windows@ABI@@PEAUIPenUndockedEventArgs@2345@@2345@@Foundation@Windows@ABI@@EAAJPEAUIPenDockListener@Input@Devices@34@PEAUIPenUndockedEventArgs@6734@@Z@Details@WRL@Microsoft@@UEAAJPEAUIPenDockListener@Input@Devices@Windows@ABI@@PEAUIPenUndockedEventArgs@789ABI@@@Z @ 0x180359E50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x180154E2C (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits<long (ABI::Windows::Foundation::ITypedEventHandler_impl<ABI::Windows::Foundation::Internal::AggregateType<ABI::Windows::Devices::Input::PenDockListener *,ABI::Windows::Devices::Input::IPenDockListener *>,ABI::Windows::Foundation::Internal::AggregateType<ABI::Windows::Devices::Input::PenUndockedEventArgs *,ABI::Windows::Devices::Input::IPenUndockedEventArgs *>>::*)(ABI::Windows::Devices::Input::IPenDockListener *,ABI::Windows::Devices::Input::IPenUndockedEventArgs *)>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenDockListener *,ABI::Windows::Devices::Input::PenUndockedEventArgs *>,Microsoft::WRL::FtmBase>,_lambda_456714fc1f72823722ef3f6c3cf81e03_,-1,ABI::Windows::Devices::Input::IPenDockListener *,ABI::Windows::Devices::Input::IPenUndockedEventArgs *>::Invoke(
        __int64 a1)
{
  signed int v1; // eax
  unsigned int v2; // ebx

  v1 = (*(__int64 (__fastcall **)(_QWORD))(a1 + 72))(*(_QWORD *)(a1 + 64) + *(int *)(a1 + 80));
  v2 = v1;
  if ( v1 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v1);
  return v2;
}
