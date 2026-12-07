/*
 * XREFs of ?BeginFade@CCompositionWallpaperWindow@@UEAAJEEK@Z
 * Callers:
 *     ?BeginFade@CCompositionWallpaperWindow@@WHI@EAAJEEK@Z
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ??B?$base_one@ULinearEasingFunction@Composition@UI@Windows@winrt@@UCompositionEasingFunction@2345@@impl@winrt@@QEBA?AUCompositionEasingFunction@Composition@UI@Windows@2@XZ
 *     ??B?$base_one@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@UCompositionAnimation@2345@@impl@winrt@@QEBA?AUCompositionAnimation@Composition@UI@Windows@2@XZ
 *     ?BeginFade@CAnimatedWallpaperWindow@@UEAAJEEK@Z
 *     ?CreateLinearEasingFunction@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateScalarKeyFrameAnimation@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Duration@?$consume_Windows_UI_Composition_IKeyFrameAnimation@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     ?InsertKeyFrame@?$consume_Windows_UI_Composition_IScalarKeyFrameAnimation@UIScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@MMAEBUCompositionEasingFunction@Composition@UI@Windows@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartAnimation@?$consume_Windows_UI_Composition_ICompositionObject@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionAnimation@Composition@UI@Windows@3@@Z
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
  void (__fastcall ***v16)(_QWORD, void *, __int64 *); // [rsp+28h] [rbp-40h] BYREF
  void (__fastcall ***v17)(_QWORD, void *, __int64 *); // [rsp+30h] [rbp-38h] BYREF
  _QWORD v18[6]; // [rsp+38h] [rbp-30h] BYREF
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
    (__int64 *)&v16,
    &v15);
  winrt::impl::base_one<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation,winrt::Windows::UI::Composition::CompositionAnimation>::operator winrt::Windows::UI::Composition::CompositionAnimation(
    &v16,
    &v15);
  winrt::param::hstring::hstring((winrt::param::hstring *)v18, L"Opacity");
  winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::SpriteVisual>::StartAnimation(
    (void (__fastcall ****)(_QWORD, void *, __int64 *))this + 20,
    v18,
    &v15);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v15);
  v12 = CAnimatedWallpaperWindow::BeginFade(this, a2, a3, v4);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v13 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      995LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaper.cpp",
      (const char *)(unsigned int)v12);
  }
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)&v17);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)&v16);
  return v13;
}
