/*
 * XREFs of CrmGlobalsInitialize
 * Callers:
 *     PsmCrmCleanup
 *     PsmCrmStart
 * Callees:
 *     memset_0
 */

void CrmGlobalsInitialize()
{
  memset_0(&CrmGlobals, 0, 0x208uLL);
  RtlInitializeSRWLock(&SRWLock);
  dword_1800DC1B8 = 0;
  Tree = 0LL;
  *(_OWORD *)&CrmGlobals.Ptr = 0LL;
  RtlInitializeSRWLock(&CrmGlobals);
  dword_1800DC048 = 0;
  *(_OWORD *)&stru_1800DC1D0.Ptr = 0LL;
  RtlInitializeSRWLock(&stru_1800DC1D0);
  dword_1800DC1D8 = 0;
  Parent = 0LL;
}
