/*
 * XREFs of PpmCheckPausePpmEngineForSx
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     PpmAcquireLock
 *     PpmCheckReInit
 *     PpmPerfUpdateQosDisableReasons
 *     PpmReleaseLock
 */

void PpmCheckPausePpmEngineForSx()
{
  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
  PpmPerfUpdateQosDisableReasons(0LL);
  byte_140D1F5F8 = 1;
  PpmCheckForceDisarm = 1;
  PpmCheckReInit();
  PpmReleaseLock(&PpmPerfPolicyLock);
}
