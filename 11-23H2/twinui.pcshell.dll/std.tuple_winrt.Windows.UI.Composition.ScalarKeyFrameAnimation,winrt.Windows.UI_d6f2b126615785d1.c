/*
 * XREFs of ??1?$tuple@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@UCompositor@2345@@std@@QEAA@XZ
 * Callers:
 *     _VirtualDesktopSwitcherHost::StartDismissAnimation_::_1_::dtor$4
 *     _VirtualDesktopSwitcherHost::StartInvokeAnimation_::_1_::dtor$3
 * Callees:
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

void __fastcall std::tuple<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation,winrt::Windows::UI::Composition::Compositor>::~tuple<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation,winrt::Windows::UI::Composition::Compositor>(
        winrt::Windows::Foundation::IUnknown *this)
{
  winrt::Windows::Foundation::IUnknown *v2; // rcx

  v2 = (winrt::Windows::Foundation::IUnknown *)((char *)this + 8);
  if ( *(_QWORD *)v2 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref(v2);
  }
  if ( *(_QWORD *)this )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref(this);
  }
}
