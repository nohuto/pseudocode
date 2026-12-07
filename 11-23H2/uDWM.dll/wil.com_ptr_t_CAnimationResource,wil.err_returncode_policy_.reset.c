/*
 * XREFs of ?reset@?$com_ptr_t@VCAnimationResource@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 * Callers:
 *     ?OnPositionAnimationComplete@WindowMaximizeSnapTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?StartCrossfadeAnimation@WindowMaximizeSnapTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 * Callees:
 *     ?Release@CAnimationResource@@UEAAKXZ
 */

CAnimationResource *__fastcall wil::com_ptr_t<CAnimationResource,wil::err_returncode_policy>::reset(
        CAnimationResource **a1)
{
  CAnimationResource *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return (CAnimationResource *)CAnimationResource::Release(result);
  }
  return result;
}
