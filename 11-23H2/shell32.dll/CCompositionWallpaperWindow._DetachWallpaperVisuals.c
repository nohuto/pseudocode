/*
 * XREFs of ?_DetachWallpaperVisuals@CCompositionWallpaperWindow@@IEAAXAEAV?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@@Z
 * Callers:
 *     ?CaptureWindow@CCompositionWallpaperWindow@@UEAAJPEAUIAnimatedWallpaper@@E@Z
 *     ?v_OnCompositionChanged@CCompositionWallpaperWindow@@MEAAXXZ
 * Callees:
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ?Children@?$consume_Windows_UI_Composition_IContainerVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?RemoveAll@?$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCompositionWallpaperWindow::_DetachWallpaperVisuals(__int64 a1, __int64 *a2)
{
  _QWORD *v4; // rax
  __int64 result; // rax
  __int64 *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = winrt::impl::consume_Windows_UI_Composition_IContainerVisual<winrt::Windows::UI::Composition::SpriteVisual>::Children(
         (__int64 *)(a1 + 216),
         v10);
  winrt::impl::consume_Windows_UI_Composition_IVisualCollection<winrt::Windows::UI::Composition::IVisualCollection>::RemoveAll(v4);
  result = winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(v10);
  v6 = (__int64 *)(a1 + 224);
  if ( v6 != a2 )
  {
    v7 = *v6;
    *v6 = *a2;
    *a2 = v7;
    v8 = v6[1];
    v6[1] = a2[1];
    a2[1] = v8;
    v9 = v6[2];
    result = a2[2];
    v6[2] = result;
    a2[2] = v9;
  }
  return result;
}
