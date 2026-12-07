/*
 * XREFs of PpmCheckResumePpmEngineFromSx
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     PpmAcquireLock
 *     PpmCheckReInit
 *     PpmPerfUpdateQosDisableReasons
 *     PpmReleaseLock
 */

void PpmCheckResumePpmEngineFromSx()
{
  unsigned int v0; // r8d

  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
  if ( PpmHeteroHgsEnabled )
  {
    v0 = 1;
    __writemsr(0x17D0u, (*(_QWORD *)(PpmHeteroHgsTableMdl + 48) << 12) | 1LL);
    if ( PpmHeteroHgsThreadEnabled )
    {
      v0 = 3;
    }
    __writemsr(0x17D1u, v0);
  }
  PpmCheckForceDisarm = 0;
  PpmCheckReInit();
  PpmPerfUpdateQosDisableReasons(0LL);
  byte_140D1F5F8 = 0;
  PpmReleaseLock(&PpmPerfPolicyLock);
}
