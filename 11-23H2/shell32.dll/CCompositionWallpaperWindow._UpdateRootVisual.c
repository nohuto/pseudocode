/*
 * XREFs of ?_UpdateRootVisual@CCompositionWallpaperWindow@@IEAAXXZ
 * Callers:
 *     ?CaptureWindow@CCompositionWallpaperWindow@@UEAAJPEAUIAnimatedWallpaper@@E@Z
 *     ?v_CaptureWallpaper@CCompositionWallpaperWindow@@UEAAJPEAUtagSIZE@@E@Z
 * Callees:
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ??B?$base_one@UCompositionEffectBrush@Composition@UI@Windows@winrt@@UCompositionBrush@2345@@impl@winrt@@QEBA?AUCompositionBrush@Composition@UI@Windows@2@XZ
 *     ??B?$base_one@USpriteVisual@Composition@UI@Windows@winrt@@UVisual@2345@@impl@winrt@@QEBA?AUVisual@Composition@UI@Windows@2@XZ
 *     ?Brush@?$consume_Windows_UI_Composition_ISpriteVisual@UISpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUCompositionBrush@Composition@UI@Windows@3@@Z
 *     ?Children@?$consume_Windows_UI_Composition_IContainerVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?InsertAtTop@?$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUVisual@Composition@UI@Windows@3@@Z
 *     ?RemoveAll@?$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
void __fastcall CCompositionWallpaperWindow::_UpdateRootVisual(CCompositionWallpaperWindow *this)
{
  DWORD SysColor; // eax
  __int64 v3; // rax
  signed int v4; // eax
  __int64 *v5; // rsi
  _QWORD *v6; // rax
  __int64 v7; // rdi
  __int64 v8; // r14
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
  {
    winrt::throw_hresult(v4);
  }
  v10 = v12;
  v5 = (__int64 *)((char *)this + 216);
  winrt::impl::base_one<winrt::Windows::UI::Composition::CompositionEffectBrush,winrt::Windows::UI::Composition::CompositionBrush>::operator winrt::Windows::UI::Composition::CompositionBrush(
    &v10,
    &v13);
  winrt::impl::consume_Windows_UI_Composition_ISpriteVisual<winrt::Windows::UI::Composition::ISpriteVisual>::Brush(
    (struct IInspectable *)this + 27,
    &v13);
  if ( v13 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v13);
  }
  v6 = winrt::impl::consume_Windows_UI_Composition_IContainerVisual<winrt::Windows::UI::Composition::SpriteVisual>::Children(
         (__int64 *)this + 27,
         &v13);
  winrt::impl::consume_Windows_UI_Composition_IVisualCollection<winrt::Windows::UI::Composition::IVisualCollection>::RemoveAll(v6);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v13);
  v7 = *((_QWORD *)this + 28);
  v8 = *((_QWORD *)this + 29);
  while ( v7 != v8 )
  {
    v9 = winrt::impl::consume_Windows_UI_Composition_IContainerVisual<winrt::Windows::UI::Composition::SpriteVisual>::Children(
           v5,
           &v11);
    winrt::impl::base_one<winrt::Windows::UI::Composition::SpriteVisual,winrt::Windows::UI::Composition::Visual>::operator winrt::Windows::UI::Composition::Visual(
      (void (__fastcall ****)(_QWORD, void *, __int64 *))(*(_QWORD *)v7 + 8LL),
      &v13);
    winrt::impl::consume_Windows_UI_Composition_IVisualCollection<winrt::Windows::UI::Composition::IVisualCollection>::InsertAtTop(
      v9,
      &v13);
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v13);
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v11);
    v7 += 16LL;
  }
  if ( v10 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v10);
  }
}
