/*
 * XREFs of ?StartAnimation@?$consume_Windows_UI_Composition_ICompositionObject@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionAnimation@Composition@UI@Windows@3@@Z @ 0x18015E8B4
 * Callers:
 *     ?BeginFade@CCompositionWallpaperWindow@@UEAAJEEK@Z @ 0x18015DA10 (-BeginFade@CCompositionWallpaperWindow@@UEAAJEEK@Z.c)
 * Callees:
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800FDC88 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1802770CC (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??$try_as@UICompositionObject@Composition@UI@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ @ 0x1805FC0C4 (--$try_as@UICompositionObject@Composition@UI@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::SpriteVisual>::StartAnimation(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  int v5; // eax
  __int64 v7[3]; // [rsp+20h] [rbp-18h] BYREF

  winrt::Windows::Foundation::IUnknown::try_as<winrt::Windows::UI::Composition::ICompositionObject>(a1, v7);
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7[0] + 72LL))(v7[0], *a2, *a3);
  if ( v5 < 0 )
    winrt::throw_hresult((unsigned int)v5);
  return winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(v7);
}
