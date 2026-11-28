/*
 * XREFs of _lambda_d226f198365a3bfca7577626be068e30_::operator()_winrt::Windows::Foundation::IInspectable_const_&_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_const_&_ @ 0x18014D5DC
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_d226f198365a3bfca7577626be068e30___::Invoke @ 0x1801500A0 (winrt--impl--delegate_winrt--Windows--Foundation--TypedEventHandler_winrt--Windows-_ea_1801500A0.c)
 * Callees:
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180082508 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180082BF8 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BEC24 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z @ 0x1800C2924 (--8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z.c)
 *     ?Brush@?$consume_Windows_UI_Composition_ISpriteVisual@UISpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUCompositionBrush@Composition@UI@Windows@3@@Z @ 0x1800C2B04 (-Brush@-$consume_Windows_UI_Composition_ISpriteVisual@UISpriteVisual@Composition@UI@Windows@winr.c)
 *     ?Brush@?$consume_Windows_UI_Composition_ISpriteVisual@UISpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800C2FE8 (-Brush@-$consume_Windows_UI_Composition_ISpriteVisual@UISpriteVisual@Composition@UI_ea_1800C2FE8.c)
 *     ??B?$base_one@UCompositionEffectBrush@Composition@UI@Windows@winrt@@UCompositionBrush@2345@@impl@winrt@@QEBA?AUCompositionBrush@Composition@UI@Windows@2@XZ @ 0x1800E3034 (--B-$base_one@UCompositionEffectBrush@Composition@UI@Windows@winrt@@UCompositionBrush@2345@@impl.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_d226f198365a3bfca7577626be068e30_::operator()_winrt::Windows::Foundation::IInspectable_const___winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_const___(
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
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v5);
    if ( v3 )
    {
      winrt::impl::base_one<winrt::Windows::UI::Composition::CompositionEffectBrush,winrt::Windows::UI::Composition::CompositionBrush>::operator winrt::Windows::UI::Composition::CompositionBrush(
        (void (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 16),
        v5);
      winrt::impl::consume_Windows_UI_Composition_ISpriteVisual<winrt::Windows::UI::Composition::ISpriteVisual>::Brush(
        (_QWORD *)a1,
        v5);
      if ( v5[0] )
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v5);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1E8,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      v4);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v6);
}
