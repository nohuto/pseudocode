/*
 * XREFs of MiGenerateSecureCookie
 * Callers:
 *     MiInitSystem
 * Callees:
 *     ExGenRandom
 */

__int64 MiGenerateSecureCookie()
{
  struct _KPRCB *CurrentPrcb; // r8
  unsigned __int64 v1; // rdi
  unsigned __int64 v2; // rbx
  unsigned __int64 v3; // rdi

  CurrentPrcb = KeGetCurrentPrcb();
  v1 = CurrentPrcb->InterruptTime ^ CurrentPrcb->KeSystemCalls ^ SharedUserData.SystemTime.High1Time ^ (__rdtsc() >> 4) ^ ((unsigned __int64)SharedUserData.SystemTime.LowPart << 32);
  v2 = (unsigned __int64)(unsigned int)ExGenRandom(0) << 32;
  v3 = (v2 | (unsigned int)ExGenRandom(0)) ^ v1;
  if ( !v3 )
  {
    return 1LL;
  }
  return v3;
}
