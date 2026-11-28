/*
 * XREFs of ??1DeviceLostHelper@@QEAA@XZ @ 0x18005107C
 * Callers:
 *     ??1Wallpaper2@@UEAA@XZ @ 0x18005101C (--1Wallpaper2@@UEAA@XZ.c)
 *     _Wallpaper2::Wallpaper2_::_1_::dtor$1 @ 0x18014F623 (_Wallpaper2--Wallpaper2_--_1_--dtor$1.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_event_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800510D0 (--1-$unique_storage@U-$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1-del.c)
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ @ 0x1800510F0 (-unconditional_release_ref@-$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ @ 0x180052AE8 (-unconditional_release_ref@-$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ.c)
 *     ?StopWatchingCurrentDevice@DeviceLostHelper@@QEAAXXZ @ 0x1800534C0 (-StopWatchingCurrentDevice@DeviceLostHelper@@QEAAXXZ.c)
 */

void __fastcall DeviceLostHelper::~DeviceLostHelper(DeviceLostHelper *this)
{
  DeviceLostHelper::StopWatchingCurrentDevice(this);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (*)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,wil::details::event_watcher_state *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (*)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,wil::details::event_watcher_state *,0,std::nullptr_t>>((char *)this + 24);
  if ( *((_QWORD *)this + 2) )
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref();
  if ( *((_QWORD *)this + 1) )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((char *)this + 8);
  if ( *(_QWORD *)this )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(this);
}
