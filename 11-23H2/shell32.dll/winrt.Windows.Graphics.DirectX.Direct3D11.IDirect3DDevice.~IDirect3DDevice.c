/*
 * XREFs of ??1IDirect3DDevice@Direct3D11@DirectX@Graphics@Windows@winrt@@QEAA@XZ
 * Callers:
 *     _DeviceLostHelper::DeviceLostHelper_::_1_::dtor$0
 *     _DeviceLostHelper::DeviceLostHelper_::_1_::dtor$1
 *     _Wallpaper2::FinishInitialize_::_1_::dtor$27
 *     _Wallpaper2::FinishInitialize_::_1_::dtor$54
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall winrt::Windows::Graphics::DirectX::Direct3D11::IDirect3DDevice::~IDirect3DDevice(
        winrt::Windows::Graphics::DirectX::Direct3D11::IDirect3DDevice *this)
{
  if ( *(_QWORD *)this )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)this);
  }
}
