/*
 * XREFs of ?GetRenderTargetRootVisualForDesktop@CWindowList@@QEAAPEAVCVisual@@_K@Z
 * Callers:
 *     ?_CleanupAnimation@CLoginTransition@@AEAAXXZ
 *     ?_EnsureTransitionVisualRoot@CTransitionVisualController@@IEAAJXZ
 *     ?Capture@CScreenRotation@@QEAAJXZ
 *     ?CaptureAndAddVisual@CDisplayAnimatedVisual@@IEAAJ_KAEBUtagRECT@@1PEAPEAVCAnimatedTransitionVisual@@@Z
 *     ?CaptureAndScheduleExitAnimation@CDisplayMixedModeAnimatedVisual@@AEAAJXZ
 *     ?DesktopSwitchImmediately@CWindowList@@AEAAJ_K@Z
 *     ?EnableMonitorRenderTargets@CDesktopManager@@QEAAJ_N@Z
 *     ?GetOverlayRootVisualForDesktop@CWindowList@@QEAAPEAVCVisual@@_K_N@Z
 *     ?GetRootRenderDataVisual@TransitionState@implementation@Transitions@Udwm@winrt@@AEAAJAEAV?$com_ptr_t@VCGlobalTimeTrackVisual@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?InsertInteropVisualIntoTree@CGlobalLightSet@@AEAAJXZ
 *     ?StartAnimation@CLoginTransition@@QEAAJHPEAVCVisual@@0_K@Z
 *     ?StartImpl@CDisplayBlackCurtainAnimatedVisual@@EEAAJXZ
 *     ?StartImpl@CDisplaySecondaryOnlyAnimatedVisual@@EEAAJXZ
 *     ?SwitchDesktop@CWindowList@@UEAAJK_K@Z
 * Callees:
 *     ?FindElement@?$CGenericTableMap@_KUDESKTOP_WINDOWLIST_MAP_ENTRY@CWindowList@@@@QEAAPEAUDESKTOP_WINDOWLIST_MAP_ENTRY@CWindowList@@_K@Z
 */

struct CVisual *__fastcall CWindowList::GetRenderTargetRootVisualForDesktop(CWindowList *this, __int64 a2)
{
  _QWORD *Element; // rcx
  struct CVisual *result; // rax

  Element = CGenericTableMap<unsigned __int64,CWindowList::DESKTOP_WINDOWLIST_MAP_ENTRY>::FindElement(
              (_RTL_GENERIC_TABLE *)((char *)this + 8),
              a2);
  result = 0LL;
  if ( Element )
  {
    return (struct CVisual *)Element[1];
  }
  return result;
}
