/*
 * XREFs of ??1DeviceLostHelper@@QEAA@XZ @ 0x1800BE00C
 * Callers:
 *     ??1Wallpaper2@@UEAA@XZ @ 0x1800C0AA0 (--1Wallpaper2@@UEAA@XZ.c)
 *     _Wallpaper2::Wallpaper2_::_1_::dtor$1 @ 0x18018896A (_Wallpaper2--Wallpaper2_--_1_--dtor$1.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ @ 0x180064924 (-unconditional_release_ref@-$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ.c)
 *     ??_Gevent_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x1800BE068 (--_Gevent_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?StopWatchingCurrentDevice@DeviceLostHelper@@QEAAXXZ @ 0x1800BE27C (-StopWatchingCurrentDevice@DeviceLostHelper@@QEAAXXZ.c)
 */

void __fastcall DeviceLostHelper::~DeviceLostHelper(DeviceLostHelper *this)
{
  unsigned int v2; // edx
  wil::details::event_watcher_state *v3; // rcx

  DeviceLostHelper::StopWatchingCurrentDevice(this);
  v3 = (wil::details::event_watcher_state *)*((_QWORD *)this + 3);
  if ( v3 )
    wil::details::event_watcher_state::`scalar deleting destructor'(v3, v2);
  if ( *((_QWORD *)this + 2) )
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref((__int64 *)this + 2);
  if ( *((_QWORD *)this + 1) )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((char *)this + 8);
  if ( *(_QWORD *)this )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(this);
}
