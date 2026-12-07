/*
 * XREFs of ?Open@CAppThumbnailWindow@@QEAAJXZ
 * Callers:
 *     ?CreateAndOpenAppThumbnailWindows@MultitaskingViewGestureHandler@@AEAAJXZ
 * Callees:
 *     ?CacheAllVisibleAppsOnMonitor@CAppThumbnailWindow@@IEAAJXZ
 *     ?CreateAppThumbnail@CAppThumbnailWindow@@IEAAJXZ
 *     ?DoesHaveVisibleNonIconicViews@MultitaskingViewGestureHandlerHelpers@@YA_NPEAUIApplicationViewCollection@@PEAUIVirtualDesktop@@@Z
 *     ?Initialize@CAppThumbnailWindow@@IEAAJXZ
 *     ?PlayThreeFingerDownKeyframeAnimation@CAppThumbnailWindow@@IEAAJXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenGTGAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAppThumbnailWindow::Open(
        MultitaskingViewGestureHandlerHelpers **this,
        __int64 a2,
        struct IVirtualDesktop *a3)
{
  int AppThumbnail; // edi
  int *v6; // r9
  __int64 v7; // rdx
  int *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 168) && !*((_BYTE *)this + 169) )
  {
    if ( !MultitaskingViewGestureHandlerHelpers::DoesHaveVisibleNonIconicViews(this[4], this[16], a3) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        71LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
        (const char *)0x80004004LL);
      return 2147500036LL;
    }
    AppThumbnail = CAppThumbnailWindow::Initialize((CAppThumbnailWindow *)this);
    if ( AppThumbnail < 0 )
    {
      v7 = 73LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
        (const char *)(unsigned int)AppThumbnail);
      return (unsigned int)AppThumbnail;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenGTGAnimations>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_InputDrivenGTGAnimations>::GetImpl'::`2'::impl,
      1u,
      3u,
      v6);
    AppThumbnail = CAppThumbnailWindow::CacheAllVisibleAppsOnMonitor((CAppThumbnailWindow *)this);
    if ( AppThumbnail < 0 )
    {
      v7 = 77LL;
      goto LABEL_7;
    }
    AppThumbnail = CAppThumbnailWindow::CreateAppThumbnail((CAppThumbnailWindow *)this);
    if ( AppThumbnail < 0 )
    {
      v7 = 80LL;
      goto LABEL_7;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenGTGAnimations>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_InputDrivenGTGAnimations>::GetImpl'::`2'::impl,
      1u,
      3u,
      v8);
    AppThumbnail = CAppThumbnailWindow::PlayThreeFingerDownKeyframeAnimation((CAppThumbnailWindow *)this);
    if ( AppThumbnail < 0 )
    {
      v7 = 84LL;
      goto LABEL_7;
    }
    *((_BYTE *)this + 169) = 1;
  }
  return 0LL;
}
