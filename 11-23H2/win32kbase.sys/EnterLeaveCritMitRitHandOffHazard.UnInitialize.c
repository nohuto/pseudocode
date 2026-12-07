/*
 * XREFs of ?UnInitialize@EnterLeaveCritMitRitHandOffHazard@@SAXXZ
 * Callers:
 *     ?Win32KDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 *     InitCreateUserCrit
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 */

void EnterLeaveCritMitRitHandOffHazard::UnInitialize(void)
{
  if ( EnterLeaveCritMitRitHandOffHazard::_spkSem )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(
      gpLeakTrackingAllocator,
      (char *)EnterLeaveCritMitRitHandOffHazard::_spkSem);
    EnterLeaveCritMitRitHandOffHazard::_spkSem = 0LL;
  }
}
