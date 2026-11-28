/*
 * XREFs of ?Initialize@CCompositionWallpaperWindow@@IEAAJXZ @ 0x18015DF0C
 * Callers:
 *     ?Create@CCompositionWallpaperWindow@@SAJPEAUHWND__@@PEAUHMENU__@@KKPEAUIZOrderManager@@PEAUICompositionWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@PEAPEAV1@@Z @ 0x18015DA70 (-Create@CCompositionWallpaperWindow@@SAJPEAUHWND__@@PEAUHMENU__@@KKPEAUIZOrderManager@@PEAUIComp.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BEC24 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?CreateSpriteVisual@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800C03FC (-CreateSpriteVisual@-$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Win.c)
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z @ 0x1800C0F88 (-put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z.c)
 *     ?Size@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@@Z @ 0x1800C12F0 (-Size@-$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800C1774 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800FD5D8 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UISharedD3DDeviceInterop@Internal@Composition@UI@Windows@@@winrt@@AEAAXXZ @ 0x180134004 (-unconditional_release_ref@-$com_ptr@UISharedD3DDeviceInterop@Internal@Composition@UI@Windows@@@.c)
 *     ??$as@UICompositorDesktopInterop@Desktop@Composition@UI@Windows@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ @ 0x18015D1EC (--$as@UICompositorDesktopInterop@Desktop@Composition@UI@Windows@@@IUnknown@Foundation@Windows@wi.c)
 *     ?Root@?$consume_Windows_UI_Composition_ICompositionTarget@UDesktopWindowTarget@Desktop@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUVisual@Composition@UI@Windows@3@@Z @ 0x18015E304 (-Root@-$consume_Windows_UI_Composition_ICompositionTarget@UDesktopWindowTarget@Desktop@Compositi.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??B?$base_one@USpriteVisual@Composition@UI@Windows@winrt@@UVisual@2345@@impl@winrt@@QEBA?AUVisual@Composition@UI@Windows@2@XZ @ 0x1805FD1C0 (--B-$base_one@USpriteVisual@Composition@UI@Windows@winrt@@UVisual@2345@@impl@winrt@@QEBA-AUVisua.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCompositionWallpaperWindow::Initialize(CCompositionWallpaperWindow *this)
{
  char *v2; // r14
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, _QWORD, __int64, void **); // rdi
  struct IUnknown *v8; // rdx
  void **v9; // rax
  int v10; // eax
  unsigned int v11; // edi
  __int64 *v12; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v14; // [rsp+60h] [rbp+30h] BYREF
  __int64 v15; // [rsp+68h] [rbp+38h] BYREF

  v2 = (char *)this + 192;
  v3 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 23) + 56LL))(
         *((_QWORD *)this + 23),
         (char *)this + 192);
  v4 = v3;
  if ( v3 >= 0 )
  {
    winrt::Windows::Foundation::IUnknown::as<Windows::UI::Composition::Desktop::ICompositorDesktopInterop>(
      (__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))(*(_QWORD *)v2 + 16LL),
      &v14);
    v6 = v14;
    v7 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, void **))(*(_QWORD *)v14 + 24LL);
    v9 = winrt::put_abi((CCompositionWallpaperWindow *)((char *)this + 208), v8);
    v10 = v7(v6, *((_QWORD *)this + 1), 1LL, v9);
    v11 = v10;
    if ( v10 >= 0 )
    {
      v12 = winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateSpriteVisual(
              (__int64 *)(*(_QWORD *)v2 + 16LL),
              &v15);
      winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 27, v12);
      if ( v15 )
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v15);
      v15 = 0x46FFFE0046FFFE00LL;
      winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Size(
        (__int64 *)this + 27,
        &v15);
      winrt::impl::base_one<winrt::Windows::UI::Composition::SpriteVisual,winrt::Windows::UI::Composition::Visual>::operator winrt::Windows::UI::Composition::Visual(
        (char *)this + 216,
        &v15);
      winrt::impl::consume_Windows_UI_Composition_ICompositionTarget<winrt::Windows::UI::Composition::Desktop::DesktopWindowTarget>::Root(
        (char *)this + 208,
        &v15);
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v15);
      if ( v6 )
        winrt::com_ptr<Windows::UI::Composition::Internal::ISharedD3DDeviceInterop>::unconditional_release_ref(&v14);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x412,
        (int)"shell\\shell32\\unicpp\\wallpaper.cpp",
        (const char *)(unsigned int)v10);
      if ( v6 )
        winrt::com_ptr<Windows::UI::Composition::Internal::ISharedD3DDeviceInterop>::unconditional_release_ref(&v14);
      return v11;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x40C,
      (int)"shell\\shell32\\unicpp\\wallpaper.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
}
