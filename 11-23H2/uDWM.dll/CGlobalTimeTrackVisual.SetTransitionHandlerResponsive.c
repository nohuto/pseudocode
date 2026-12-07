/*
 * XREFs of ?SetTransitionHandlerResponsive@CGlobalTimeTrackVisual@@QEAAXUScreenRotationResponsiveTransitionHandler@Private@Transitions@Udwm@winrt@@@Z
 * Callers:
 *     ?DelayNextAnimation@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAXAEBW4ResponsiveRotationTimelineReason@23456@@Z
 * Callees:
 *     ??$from_com_ref@AEBUScreenRotationResponsiveTransitionHandler@Private@Transitions@Udwm@winrt@@@?$weak_ref@UScreenRotationResponsiveTransitionHandler@Private@Transitions@Udwm@winrt@@@winrt@@AEAAXAEBUScreenRotationResponsiveTransitionHandler@Private@Transitions@Udwm@1@@Z
 *     ??4?$com_ptr@UIWeakReference@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ResponsiveScreenRotationAnimation@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall CGlobalTimeTrackVisual::SetTransitionHandlerResponsive(
        __int64 a1,
        winrt::Windows::Foundation::IUnknown *a2,
        __int64 a3,
        int *a4)
{
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ResponsiveScreenRotationAnimation>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_ResponsiveScreenRotationAnimation>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v6 = 0LL;
  winrt::weak_ref<winrt::Udwm::Transitions::Private::ScreenRotationResponsiveTransitionHandler>::from_com_ref<winrt::Udwm::Transitions::Private::ScreenRotationResponsiveTransitionHandler const &>(
    &v6,
    (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))a2);
  winrt::com_ptr<winrt::impl::IWeakReference>::operator=((__int64 *)(a1 + 296), &v6);
  if ( v6 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v6);
  }
  if ( *(_QWORD *)a2 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref(a2);
  }
}
