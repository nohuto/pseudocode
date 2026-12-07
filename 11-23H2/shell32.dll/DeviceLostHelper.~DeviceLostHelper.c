/*
 * XREFs of ??1DeviceLostHelper@@QEAA@XZ
 * Callers:
 *     ??1Wallpaper2@@UEAA@XZ
 *     _Wallpaper2::Wallpaper2_::_1_::dtor$1
 * Callees:
 *     ??_Gevent_watcher_state@details@wil@@QEAAPEAXI@Z
 *     ?StopWatchingCurrentDevice@DeviceLostHelper@@QEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall DeviceLostHelper::~DeviceLostHelper(DeviceLostHelper *this)
{
  void *v2; // rdx
  wil::details::event_watcher_state *v3; // rcx

  DeviceLostHelper::StopWatchingCurrentDevice(this);
  v3 = (wil::details::event_watcher_state *)*((_QWORD *)this + 3);
  if ( v3 )
  {
    wil::details::event_watcher_state::`scalar deleting destructor'(v3, v2);
  }
  if ( *((_QWORD *)this + 2) )
  {
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref((__int64 *)this + 2);
  }
  if ( *((_QWORD *)this + 1) )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)this + 1);
  }
  if ( *(_QWORD *)this )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)this);
  }
}
