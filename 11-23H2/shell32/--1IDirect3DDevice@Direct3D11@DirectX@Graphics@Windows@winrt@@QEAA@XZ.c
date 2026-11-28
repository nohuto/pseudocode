/*
 * XREFs of ??1IDirect3DDevice@Direct3D11@DirectX@Graphics@Windows@winrt@@QEAA@XZ @ 0x1800BEDA0
 * Callers:
 *     _DeviceLostHelper::DeviceLostHelper_::_1_::dtor$0 @ 0x180188817 (_DeviceLostHelper--DeviceLostHelper_--_1_--dtor$0.c)
 *     _DeviceLostHelper::DeviceLostHelper_::_1_::dtor$1 @ 0x180188829 (_DeviceLostHelper--DeviceLostHelper_--_1_--dtor$1.c)
 *     _Wallpaper2::FinishInitialize_::_1_::dtor$27 @ 0x180188BD1 (_Wallpaper2--FinishInitialize_--_1_--dtor$27.c)
 *     _Wallpaper2::FinishInitialize_::_1_::dtor$54 @ 0x180188BE3 (_Wallpaper2--FinishInitialize_--_1_--dtor$54.c)
 * Callees:
 *     <none>
 */

void __fastcall winrt::Windows::Graphics::DirectX::Direct3D11::IDirect3DDevice::~IDirect3DDevice(
        winrt::Windows::Graphics::DirectX::Direct3D11::IDirect3DDevice *this)
{
  if ( *(_QWORD *)this )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)this);
}
