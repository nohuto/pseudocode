/*
 * XREFs of ??1?$com_ptr@UICompositorInterop@Composition@UI@Windows@@@winrt@@QEAA@XZ @ 0x180210F5C
 * Callers:
 *     _Wallpaper2::Wallpaper2_::_1_::dtor$18 @ 0x18014F677 (_Wallpaper2--Wallpaper2_--_1_--dtor$18.c)
 *     _DeviceLostHelper::WatchDevice_::_1_::dtor$1 @ 0x18014F774 (_DeviceLostHelper--WatchDevice_--_1_--dtor$1.c)
 *     _Wallpaper2::CreateDevice_::_1_::dtor$0 @ 0x18014F786 (_Wallpaper2--CreateDevice_--_1_--dtor$0.c)
 *     _Wallpaper2::CreateDevice_::_1_::dtor$1 @ 0x18014F798 (_Wallpaper2--CreateDevice_--_1_--dtor$1.c)
 *     _Wallpaper2::CreateDevice_::_1_::dtor$2 @ 0x18014F7AA (_Wallpaper2--CreateDevice_--_1_--dtor$2.c)
 *     _Wallpaper2::CreateDevice_::_1_::dtor$3 @ 0x18014F7BC (_Wallpaper2--CreateDevice_--_1_--dtor$3.c)
 *     _Wallpaper2::CreateDevice_::_1_::dtor$6 @ 0x18014F7CE (_Wallpaper2--CreateDevice_--_1_--dtor$6.c)
 *     _PaintBatch::PaintMonitor_::_1_::dtor$2 @ 0x180153006 (_PaintBatch--PaintMonitor_--_1_--dtor$2.c)
 *     _PaintBatch::ConvertGdiBitsToWicBitmap_::_1_::dtor$1 @ 0x180153018 (_PaintBatch--ConvertGdiBitsToWicBitmap_--_1_--dtor$1.c)
 *     _PaintBatch::ConvertWicBitmapToCompositionSurface_::_1_::dtor$4 @ 0x180153183 (_PaintBatch--ConvertWicBitmapToCompositionSurface_--_1_--dtor$4.c)
 *     _PaintBatch::ConvertWicBitmapToCompositionSurface_::_1_::dtor$5 @ 0x180153195 (_PaintBatch--ConvertWicBitmapToCompositionSurface_--_1_--dtor$5.c)
 *     _PopulateHostShellExecuteRequest_::_1_::dtor$1 @ 0x180214268 (_PopulateHostShellExecuteRequest_--_1_--dtor$1.c)
 *     _CreateAndInitializeNewMenu_::_1_::dtor$0 @ 0x180547607 (_CreateAndInitializeNewMenu_--_1_--dtor$0.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ @ 0x1800510F0 (-unconditional_release_ref@-$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ.c)
 */

__int64 __fastcall winrt::com_ptr<Windows::UI::Composition::ICompositorInterop>::~com_ptr<Windows::UI::Composition::ICompositorInterop>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(a1);
  return result;
}
