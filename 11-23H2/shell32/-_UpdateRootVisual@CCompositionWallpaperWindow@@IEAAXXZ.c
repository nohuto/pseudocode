/*
 * XREFs of ?_UpdateRootVisual@CCompositionWallpaperWindow@@IEAAXXZ @ 0x18015F064
 * Callers:
 *     ?CaptureWindow@CCompositionWallpaperWindow@@UEAAJPEAUIAnimatedWallpaper@@E@Z @ 0x18015DBC0 (-CaptureWindow@CCompositionWallpaperWindow@@UEAAJPEAUIAnimatedWallpaper@@E@Z.c)
 *     ?v_CaptureWallpaper@CCompositionWallpaperWindow@@UEAAJPEAUtagSIZE@@E@Z @ 0x18015F420 (-v_CaptureWallpaper@CCompositionWallpaperWindow@@UEAAJPEAUtagSIZE@@E@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?InsertAtTop@?$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUVisual@Composition@UI@Windows@3@@Z @ 0x1800BFD44 (-InsertAtTop@-$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@U.c)
 *     ?Brush@?$consume_Windows_UI_Composition_ISpriteVisual@UISpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUCompositionBrush@Composition@UI@Windows@3@@Z @ 0x1800C23D4 (-Brush@-$consume_Windows_UI_Composition_ISpriteVisual@UISpriteVisual@Composition@UI@Windows@winr.c)
 *     ??B?$base_one@UCompositionEffectBrush@Composition@UI@Windows@winrt@@UCompositionBrush@2345@@impl@winrt@@QEBA?AUCompositionBrush@Composition@UI@Windows@2@XZ @ 0x1800E3324 (--B-$base_one@UCompositionEffectBrush@Composition@UI@Windows@winrt@@UCompositionBrush@2345@@impl.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800FDC88 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ?Children@?$consume_Windows_UI_Composition_IContainerVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18015DD80 (-Children@-$consume_Windows_UI_Composition_IContainerVisual@USpriteVisual@Composition@UI@Windows.c)
 *     ?RemoveAll@?$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18015E7BC (-RemoveAll@-$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1802770CC (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??B?$base_one@USpriteVisual@Composition@UI@Windows@winrt@@UVisual@2345@@impl@winrt@@QEBA?AUVisual@Composition@UI@Windows@2@XZ @ 0x1805FC7C0 (--B-$base_one@USpriteVisual@Composition@UI@Windows@winrt@@UVisual@2345@@impl@winrt@@QEBA-AUVisua.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CCompositionWallpaperWindow::_UpdateRootVisual(CCompositionWallpaperWindow *this)
{
  DWORD SysColor; // eax
  __int64 v3; // rax
  int v4; // eax
  __int64 *v5; // rsi
  _QWORD *v6; // rax
  _QWORD *v7; // rdi
  _QWORD *v8; // r14
  _QWORD *v9; // rbx
  void (__fastcall ***v10)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-30h] BYREF
  __int64 v11; // [rsp+28h] [rbp-28h] BYREF
  void (__fastcall ***v12)(_QWORD, void *, __int64 *); // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF

  SysColor = GetSysColor(1);
  LOBYTE(v13) = -1;
  *(_WORD *)((char *)&v13 + 1) = SysColor;
  BYTE3(v13) = BYTE2(SysColor);
  v3 = *((_QWORD *)this + 24);
  v12 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(v3 + 16) + 64LL))(
         *(_QWORD *)(v3 + 16),
         (unsigned int)v13,
         &v12);
  if ( v4 < 0 )
    winrt::throw_hresult((unsigned int)v4);
  v10 = v12;
  v5 = (__int64 *)((char *)this + 216);
  winrt::impl::base_one<winrt::Windows::UI::Composition::CompositionEffectBrush,winrt::Windows::UI::Composition::CompositionBrush>::operator winrt::Windows::UI::Composition::CompositionBrush(
    &v10,
    &v13);
  winrt::impl::consume_Windows_UI_Composition_ISpriteVisual<winrt::Windows::UI::Composition::ISpriteVisual>::Brush(
    (_QWORD *)this + 27,
    &v13);
  if ( v13 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v13);
  v6 = winrt::impl::consume_Windows_UI_Composition_IContainerVisual<winrt::Windows::UI::Composition::SpriteVisual>::Children(
         (__int64 *)this + 27,
         &v13);
  winrt::impl::consume_Windows_UI_Composition_IVisualCollection<winrt::Windows::UI::Composition::IVisualCollection>::RemoveAll(v6);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v13);
  v7 = (_QWORD *)*((_QWORD *)this + 28);
  v8 = (_QWORD *)*((_QWORD *)this + 29);
  while ( v7 != v8 )
  {
    v9 = winrt::impl::consume_Windows_UI_Composition_IContainerVisual<winrt::Windows::UI::Composition::SpriteVisual>::Children(
           v5,
           &v11);
    winrt::impl::base_one<winrt::Windows::UI::Composition::SpriteVisual,winrt::Windows::UI::Composition::Visual>::operator winrt::Windows::UI::Composition::Visual(
      *v7 + 8LL,
      &v13);
    winrt::impl::consume_Windows_UI_Composition_IVisualCollection<winrt::Windows::UI::Composition::IVisualCollection>::InsertAtTop(
      v9,
      &v13);
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v13);
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v11);
    v7 += 2;
  }
  if ( v10 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v10);
}
