/*
 * XREFs of ??1IDirect3DDevice@Direct3D11@DirectX@Graphics@Windows@winrt@@QEAA@XZ @ 0x180052684
 * Callers:
 *     _Wallpaper2::Wallpaper2_::_1_::dtor$16 @ 0x18014F64F (_Wallpaper2--Wallpaper2_--_1_--dtor$16.c)
 *     _Wallpaper2::Wallpaper2_::_1_::dtor$17 @ 0x18014F661 (_Wallpaper2--Wallpaper2_--_1_--dtor$17.c)
 *     _Wallpaper2::FinishInitialize_::_1_::dtor$32 @ 0x18014F83A (_Wallpaper2--FinishInitialize_--_1_--dtor$32.c)
 *     _Wallpaper2::FinishInitialize_::_1_::dtor$58 @ 0x18014F84C (_Wallpaper2--FinishInitialize_--_1_--dtor$58.c)
 * Callees:
 *     <none>
 */

void __fastcall winrt::Windows::Graphics::DirectX::Direct3D11::IDirect3DDevice::~IDirect3DDevice(
        winrt::Windows::Graphics::DirectX::Direct3D11::IDirect3DDevice *this)
{
  if ( *(_QWORD *)this )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(this);
}
