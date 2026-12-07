/*
 * XREFs of ?_SuppressSplashScreenIfAppropriate@CFrameApplicationPresentation@@AEAAXXZ
 * Callers:
 *     ?Show@CFrameApplicationPresentation@@UEAAJXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_QueueUnsuppressSplashScreenAfterTimeout@CFrameApplicationPresentation@@AEAAJXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSplashScreenSuppression@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSplashScreenSuppression_WhenWindowExists@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ShowSplashScreen@FrameSystemVisual@CFrameApplicationPresentation@@QEAAXW4SplashScreenUnsuppressionReason@2@@Z
 *     ?SuppressSplashScreen@FrameSystemVisual@CFrameApplicationPresentation@@QEAAXPEBGPEAUHWND__@@W4SplashScreenSuppressionReason@2@K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CFrameApplicationPresentation::_SuppressSplashScreenIfAppropriate(
        CFrameApplicationPresentation *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  int v5; // edi
  __int64 v6; // r8
  int *v7; // r9
  __int64 v8; // rcx
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = 3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSplashScreenSuppression>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DesktopSplashScreenSuppression>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  if ( *((_DWORD *)this + 56) == 1 && *((_BYTE *)this + 564) && !*((_DWORD *)this + 57) )
  {
    if ( !*((_BYTE *)this + 565) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSplashScreenSuppression_WhenWindowExists>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_DesktopSplashScreenSuppression_WhenWindowExists>::GetImpl'::`2'::impl,
        1u,
        v6,
        v7);
    }
    v8 = **((_QWORD **)this + 13);
    if ( v8 && (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8) )
    {
      v5 = 2;
    }
    else if ( !*((_BYTE *)this + 565) )
    {
      goto LABEL_12;
    }
    v9 = CFrameApplicationPresentation::_QueueUnsuppressSplashScreenAfterTimeout(this);
    if ( v9 >= 0 )
    {
      CFrameApplicationPresentation::FrameSystemVisual::SuppressSplashScreen(
        (__int64)this + 224,
        *((const unsigned __int16 **)this + 76),
        *((_QWORD *)this + 16),
        v5,
        dword_18098BB44);
      return;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1966LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\frameapppresentation.cpp",
      (const char *)(unsigned int)v9);
LABEL_12:
    CFrameApplicationPresentation::FrameSystemVisual::ShowSplashScreen((__int64)this + 224, 0);
  }
}
