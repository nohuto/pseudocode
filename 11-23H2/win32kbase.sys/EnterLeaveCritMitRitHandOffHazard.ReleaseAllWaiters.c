/*
 * XREFs of ?ReleaseAllWaiters@EnterLeaveCritMitRitHandOffHazard@@SAXXZ
 * Callers:
 *     W32CalloutDispatch
 * Callees:
 *     <none>
 */

void EnterLeaveCritMitRitHandOffHazard::ReleaseAllWaiters(void)
{
  if ( EnterLeaveCritMitRitHandOffHazard::_slSemWaiters )
  {
    KeReleaseSemaphore(
      (PRKSEMAPHORE)EnterLeaveCritMitRitHandOffHazard::_spkSem,
      0,
      EnterLeaveCritMitRitHandOffHazard::_slSemWaiters,
      0);
    EnterLeaveCritMitRitHandOffHazard::_slSemWaiters = 0;
  }
}
