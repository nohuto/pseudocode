/*
 * XREFs of CrmRegistrationInitialize
 * Callers:
 *     CrmGlobalsStart
 *     CrmSrvRegister
 * Callees:
 *     memset_0
 */

__int64 __fastcall CrmRegistrationInitialize(PRTL_SRWLOCK SRWLock)
{
  __int64 result; // rax

  memset_0(&SRWLock[2], 0, 0x80uLL);
  *(_OWORD *)&SRWLock->Ptr = 0LL;
  RtlInitializeSRWLock(SRWLock);
  LODWORD(SRWLock[1].Ptr) = 0;
  SRWLock[8].Ptr = &SRWLock[7];
  SRWLock[7].Ptr = &SRWLock[7];
  result = 0LL;
  *(_OWORD *)&SRWLock[4].Ptr = 0LL;
  SRWLock[6].Ptr = 0LL;
  SRWLock[6].Ptr = (PVOID)-1LL;
  return result;
}
