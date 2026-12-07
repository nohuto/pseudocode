/*
 * XREFs of ?release_ref@?$com_ptr@UTransitionManager@implementation@Transitions@Udwm@winrt@@@winrt@@AEAAXXZ
 * Callers:
 *     _dynamic_atexit_destructor_for__winrt::Udwm::Transitions::implementation::TransitionManager::m_instance__
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UWindowJointResizeTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::com_ptr<winrt::Udwm::Transitions::implementation::TransitionManager>::release_ref(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransitionHandler>::unconditional_release_ref(a1);
  }
  return result;
}
