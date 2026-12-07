/*
 * XREFs of ?Opacity@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@M@Z
 * Callers:
 *     ?CaptureWindow@CCompositionWallpaperWindow@@UEAAJPEAUIAnimatedWallpaper@@E@Z
 *     ?v_CaptureWallpaper@CCompositionWallpaperWindow@@UEAAJPEAUtagSIZE@@E@Z
 * Callees:
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ??B?$require_one@USpriteVisual@Composition@UI@Windows@winrt@@UIVisual@2345@@impl@winrt@@QEBA?AUIVisual@Composition@UI@Windows@2@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Opacity(
        void (__fastcall ****a1)(_QWORD, void *, __int64 *))
{
  signed int v1; // eax
  __int64 v3[2]; // [rsp+20h] [rbp-28h] BYREF

  winrt::impl::require_one<winrt::Windows::UI::Composition::SpriteVisual,winrt::Windows::UI::Composition::IVisual>::operator winrt::Windows::UI::Composition::IVisual(
    a1,
    v3);
  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3[0] + 184LL))(v3[0]);
  if ( v1 < 0 )
  {
    winrt::throw_hresult(v1);
  }
  return winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(v3);
}
