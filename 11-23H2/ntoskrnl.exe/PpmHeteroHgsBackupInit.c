/*
 * XREFs of PpmHeteroHgsBackupInit
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     PopExecuteOnTargetProcessors
 *     PpmAcquireLock
 *     PpmHeteroInitializeHgsSupport
 *     PpmReinitializeHeteroEngine
 *     PpmReleaseLock
 */

void PpmHeteroHgsBackupInit()
{
  if ( !PpmHeteroHgsEnabled )
  {
    PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
    if ( (int)PpmHeteroInitializeHgsSupport() >= 0 )
    {
      PopExecuteOnTargetProcessors((__int64)&PpmCheckRegistered, (__int64)PpmHeteroHgsBackupProcessorInit, 0LL, 0LL);
      PpmReinitializeHeteroEngine(1, 1);
    }
    else
    {
      PpmReleaseLock(&PpmPerfPolicyLock);
    }
  }
}
