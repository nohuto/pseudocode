/*
 * XREFs of ?BeginFade@CCompositionWallpaperWindow@@UEAAJEEK@Z @ 0x18015DA10
 * Callers:
 *     ?BeginFade@CCompositionWallpaperWindow@@WHI@EAAJEEK@Z @ 0x180180880 (-BeginFade@CCompositionWallpaperWindow@@WHI@EAAJEEK@Z.c)
 * Callees:
 *     ?InsertKeyFrame@?$consume_Windows_UI_Composition_IScalarKeyFrameAnimation@UIScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@MMAEBUCompositionEasingFunction@Composition@UI@Windows@3@@Z @ 0x18005DD14 (-InsertKeyFrame@-$consume_Windows_UI_Composition_IScalarKeyFrameAnimation@UIScalarKeyFrameAnimat.c)
 *     ?CreateLinearEasingFunction@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18005DDAC (-CreateLinearEasingFunction@-$consume_Windows_UI_Composition_ICompositor@UICompositor@Compositio.c)
 *     ?CreateScalarKeyFrameAnimation@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18005DE24 (-CreateScalarKeyFrameAnimation@-$consume_Windows_UI_Composition_ICompositor@UICompositor@Composi.c)
 *     ?Duration@?$consume_Windows_UI_Composition_IKeyFrameAnimation@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z @ 0x18005DE9C (-Duration@-$consume_Windows_UI_Composition_IKeyFrameAnimation@UScalarKeyFrameAnimation@Compositi.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800FDC88 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ?StartAnimation@?$consume_Windows_UI_Composition_ICompositionObject@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionAnimation@Composition@UI@Windows@3@@Z @ 0x18015E8B4 (-StartAnimation@-$consume_Windows_UI_Composition_ICompositionObject@USpriteVisual@Composition@UI.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180271FCC (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ??B?$base_one@ULinearEasingFunction@Composition@UI@Windows@winrt@@UCompositionEasingFunction@2345@@impl@winrt@@QEBA?AUCompositionEasingFunction@Composition@UI@Windows@2@XZ @ 0x1805FC6D8 (--B-$base_one@ULinearEasingFunction@Composition@UI@Windows@winrt@@UCompositionEasingFunction@234.c)
 *     ??B?$base_one@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@UCompositionAnimation@2345@@impl@winrt@@QEBA?AUCompositionAnimation@Composition@UI@Windows@2@XZ @ 0x1805FC74C (--B-$base_one@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@UCompositionAnimation@2345@.c)
 *     ?BeginFade@CAnimatedWallpaperWindow@@UEAAJEEK@Z @ 0x180614C90 (-BeginFade@CAnimatedWallpaperWindow@@UEAAJEEK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCompositionWallpaperWindow::BeginFade(
        CCompositionWallpaperWindow *this,
        unsigned __int8 a2,
        unsigned __int8 a3,
        unsigned int a4)
{
  __int64 v4; // r15
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v15; // [rsp+20h] [rbp-48h] BYREF
  __int64 v16; // [rsp+28h] [rbp-40h] BYREF
  __int64 v17; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v18[48]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+30h]

  v4 = a4;
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateScalarKeyFrameAnimation(
    (__int64 *)(*((_QWORD *)this + 17) + 16LL),
    &v16);
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateLinearEasingFunction(
    (__int64 *)(*((_QWORD *)this + 17) + 16LL),
    &v17);
  winrt::impl::base_one<winrt::Windows::UI::Composition::LinearEasingFunction,winrt::Windows::UI::Composition::CompositionEasingFunction>::operator winrt::Windows::UI::Composition::CompositionEasingFunction(
    &v17,
    &v15);
  winrt::impl::consume_Windows_UI_Composition_IScalarKeyFrameAnimation<winrt::Windows::UI::Composition::IScalarKeyFrameAnimation>::InsertKeyFrame(
    &v16,
    v8,
    v9,
    &v15);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v15);
  winrt::impl::base_one<winrt::Windows::UI::Composition::LinearEasingFunction,winrt::Windows::UI::Composition::CompositionEasingFunction>::operator winrt::Windows::UI::Composition::CompositionEasingFunction(
    &v17,
    &v15);
  winrt::impl::consume_Windows_UI_Composition_IScalarKeyFrameAnimation<winrt::Windows::UI::Composition::IScalarKeyFrameAnimation>::InsertKeyFrame(
    &v16,
    v10,
    v11,
    &v15);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v15);
  v15 = 10000 * v4;
  winrt::impl::consume_Windows_UI_Composition_IKeyFrameAnimation<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation>::Duration(
    &v16,
    &v15);
  winrt::impl::base_one<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation,winrt::Windows::UI::Composition::CompositionAnimation>::operator winrt::Windows::UI::Composition::CompositionAnimation(
    &v16,
    &v15);
  winrt::param::hstring::hstring((winrt::param::hstring *)v18, L"Opacity");
  winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::SpriteVisual>::StartAnimation(
    (char *)this + 160,
    v18,
    &v15);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v15);
  v12 = CAnimatedWallpaperWindow::BeginFade(this, a2, a3, v4);
  v13 = v12;
  if ( v12 >= 0 )
    v13 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E3,
      (int)"shell\\shell32\\unicpp\\wallpaper.cpp",
      (const char *)(unsigned int)v12);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v17);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v16);
  return v13;
}
