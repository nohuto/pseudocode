/*
 * XREFs of _dynamic_atexit_destructor_for__winrt::Udwm::Transitions::implementation::TransitionManager::m_instance__
 * Callers:
 *     <none>
 * Callees:
 *     ?release_ref@?$com_ptr@UTransitionManager@implementation@Transitions@Udwm@winrt@@@winrt@@AEAAXXZ
 */

__int64 dynamic_atexit_destructor_for__winrt::Udwm::Transitions::implementation::TransitionManager::m_instance__()
{
  return winrt::com_ptr<winrt::Udwm::Transitions::implementation::TransitionManager>::release_ref(&winrt::Udwm::Transitions::implementation::TransitionManager::m_instance);
}
