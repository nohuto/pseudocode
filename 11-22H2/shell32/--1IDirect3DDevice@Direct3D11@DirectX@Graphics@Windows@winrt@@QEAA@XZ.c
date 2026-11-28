/*
 * XREFs of ??1IDirect3DDevice@Direct3D11@DirectX@Graphics@Windows@winrt@@QEAA@XZ @ 0x1800BF4C8
 * Callers:
 *     _DeviceLostHelper::DeviceLostHelper_::_1_::dtor$0 @ 0x18018831A (_DeviceLostHelper--DeviceLostHelper_--_1_--dtor$0.c)
 *     _DeviceLostHelper::DeviceLostHelper_::_1_::dtor$1 @ 0x18018832C (_DeviceLostHelper--DeviceLostHelper_--_1_--dtor$1.c)
 *     _Wallpaper2::FinishInitialize_::_1_::dtor$27 @ 0x1801886D4 (_Wallpaper2--FinishInitialize_--_1_--dtor$27.c)
 *     _Wallpaper2::FinishInitialize_::_1_::dtor$54 @ 0x1801886E6 (_Wallpaper2--FinishInitialize_--_1_--dtor$54.c)
 * Callees:
 *     <none>
 */

void __fastcall winrt::Windows::Graphics::DirectX::Direct3D11::IDirect3DDevice::~IDirect3DDevice(
        winrt::Windows::Graphics::DirectX::Direct3D11::IDirect3DDevice *this)
{
  if ( *(_QWORD *)this )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)this);
}
