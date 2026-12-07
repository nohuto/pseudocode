/*
 * XREFs of PdcPoVerifyPowerState
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopReleasePolicyLock
 *     PopVerifySystemPowerState
 */

__int64 __fastcall PdcPoVerifyPowerState(int *a1, unsigned int a2)
{
  PopAcquirePolicyLock();
  PopVerifySystemPowerState(a1, a2);
  return PopReleasePolicyLock();
}
