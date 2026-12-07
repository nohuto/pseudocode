/*
 * XREFs of ?AnimationDuration@UserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAAMXZ
 * Callers:
 *     ?StartHideAnimation@UserResizeVisual@implementation@Transitions@Udwm@winrt@@QEAAXUUnloadDelegate@345@@Z
 *     ?StartShowAnimation@?$produce@UUserResizeVisual@implementation@Transitions@Udwm@winrt@@UIUserResizeVisual@345@@impl@winrt@@UEAAHXZ
 * Callees:
 *     ?ShouldShowTransition@CTopLevelWindow3D@@QEAA_NXZ
 */

float __fastcall winrt::Udwm::Transitions::implementation::UserResizeVisual::AnimationDuration(
        CTopLevelWindow3D **this)
{
  if ( CTopLevelWindow3D::ShouldShowTransition(this[9]) )
  {
    return FLOAT_0_30000001;
  }
  else
  {
    return 0.0;
  }
}
