/*
 * XREFs of ?UnregisterGlobalTimeChanged@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 * Callers:
 *     ?Cancel@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@QEAAXXZ
 *     ?DelayNextAnimation@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAXAEBW4ResponsiveRotationTimelineReason@23456@@Z
 *     ?OnGlobalTimeUpdated@?$produce@UScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@UIScreenRotationResponsiveTransitionHandler@3456@@impl@winrt@@UEAAHXZ
 * Callees:
 *     ?ReleaseTransitionHandler@CGlobalTimeTrackVisual@@QEAAXXZ
 *     ?UnregisterForGlobalTimeChangeNotification@CDesktopManager@@SA_NPEAVCVisual@@@Z
 */

void __fastcall winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler::UnregisterGlobalTimeChanged(
        winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler *this)
{
  CGlobalTimeTrackVisual *v2; // rcx
  __int64 v3; // rax
  bool v4; // zf
  char v5; // al

  v2 = (CGlobalTimeTrackVisual *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    CGlobalTimeTrackVisual::ReleaseTransitionHandler(v2);
  }
  CDesktopManager::UnregisterForGlobalTimeChangeNotification(*((struct CVisual **)this + 7));
  v3 = *((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  if ( v3 )
  {
    v4 = (*(_DWORD *)(v3 + 8))-- == 1;
    v5 = CDesktopManager::s_fTimelineDirty;
    if ( v4 )
    {
      v5 = 1;
    }
    CDesktopManager::s_fTimelineDirty = v5;
  }
  *((_DWORD *)this + 21) = 0;
}
