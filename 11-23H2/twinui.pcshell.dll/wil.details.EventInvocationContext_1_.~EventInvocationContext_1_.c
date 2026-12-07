/*
 * XREFs of ??1?$EventInvocationContext@$00@details@wil@@UEAA@XZ
 * Callers:
 *     ??_G?$EventInvocationContext@$00@details@wil@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$ChainInterfaces@UIWindowingEnvironmentSettingsInternal@@UIWindowingEnvironmentSettings@ViewManagerInterop@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAA@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$01@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall wil::details::EventInvocationContext<1>::~EventInvocationContext<1>(__int64 a1)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx
  _TP_WORK *v3; // rcx
  CO_MTA_USAGE_COOKIE v4; // rcx

  *(_QWORD *)a1 = &wil::details::EventInvocationContext<1>::`vftable';
  *(_QWORD *)(a1 + 8) = &wil::details::EventInvocationContext<1>::`vftable'{for `IWeakReferenceSource'};
  *(_QWORD *)(a1 + 16) = &wil::details::EventInvocationContext<1>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::reset(
    (_TP_WORK **)(a1 + 80),
    0LL);
  v2 = *(void (__fastcall ****)(_QWORD, __int64))(a1 + 96);
  *(_QWORD *)(a1 + 96) = 0LL;
  if ( v2 )
  {
    (**v2)(v2, 1LL);
  }
  v3 = *(_TP_WORK **)(a1 + 80);
  if ( v3 )
  {
    CloseThreadpoolWork(v3);
  }
  v4 = *(CO_MTA_USAGE_COOKIE *)(a1 + 72);
  if ( v4 )
  {
    CoDecrementMTAUsage(v4);
  }
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::ChainInterfaces<IWindowingEnvironmentSettingsInternal,Windows::Internal::Shell::ViewManagerInterop::IWindowingEnvironmentSettings,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::ChainInterfaces<IWindowingEnvironmentSettingsInternal,Windows::Internal::Shell::ViewManagerInterop::IWindowingEnvironmentSettings,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>(a1);
}
