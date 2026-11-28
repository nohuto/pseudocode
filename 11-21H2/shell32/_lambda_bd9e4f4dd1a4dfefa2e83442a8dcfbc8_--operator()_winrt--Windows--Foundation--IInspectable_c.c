/*
 * XREFs of _lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8_::operator()_winrt::Windows::Foundation::IInspectable_const_&_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_const_&_ @ 0x180132C30
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8___::Invoke @ 0x1801336E0 (winrt--impl--delegate_winrt--Windows--Foundation--TypedEventHandler_winrt--Windows-_ea_1801336E0.c)
 * Callees:
 *     ?Brush@?$consume_Windows_UI_Composition_ISpriteVisual@UISpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBAXAEBUCompositionBrush@Composition@UI@Windows@3@@Z @ 0x180051148 (-Brush@-$consume_Windows_UI_Composition_ISpriteVisual@UISpriteVisual@Composition@UI@Windows@winr.c)
 *     ?unconditional_release_ref@?$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ @ 0x180052AE8 (-unconditional_release_ref@-$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ.c)
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z @ 0x180052F68 (--8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z.c)
 *     ?Brush@?$consume_Windows_UI_Composition_ISpriteVisual@UISpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA?AUCompositionBrush@Composition@UI@Windows@3@XZ @ 0x18006B50C (-Brush@-$consume_Windows_UI_Composition_ISpriteVisual@UISpriteVisual@Composition@UI_ea_18006B50C.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18006FAFC (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??B?$base_one@UCompositionEffectBrush@Composition@UI@Windows@winrt@@UCompositionBrush@2345@@impl@winrt@@QEBA?AUCompositionBrush@Composition@UI@Windows@2@XZ @ 0x1800DC0E8 (--B-$base_one@UCompositionEffectBrush@Composition@UI@Windows@winrt@@UCompositionBrush@2345@@impl.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1800EC198 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8_::operator()_winrt::Windows::Foundation::IInspectable_const___winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_const___(
        __int64 a1)
{
  _QWORD *v2; // rax
  char v3; // di
  const char *v4; // r9
  __int64 v5[2]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v6[80]; // [rsp+30h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v6, (__int64)"AnimationCompleted");
  try
  {
    v2 = winrt::impl::consume_Windows_UI_Composition_ISpriteVisual<winrt::Windows::UI::Composition::ISpriteVisual>::Brush(
           (__int64 *)a1,
           v5);
    v3 = winrt::Windows::Foundation::operator==(
           (void (__fastcall ****)(_QWORD, const IID *, __int64 *))v2,
           (_QWORD *)(a1 + 8));
    if ( v5[0] )
      winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(v5);
    if ( v3 )
    {
      winrt::impl::base_one<winrt::Windows::UI::Composition::CompositionEffectBrush,winrt::Windows::UI::Composition::CompositionBrush>::operator winrt::Windows::UI::Composition::CompositionBrush(
        (void (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 16),
        v5);
      winrt::impl::consume_Windows_UI_Composition_ISpriteVisual<winrt::Windows::UI::Composition::ISpriteVisual>::Brush(
        (_QWORD *)a1,
        v5);
      if ( v5[0] )
        winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(v5);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1A1,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      v4);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v6);
}
