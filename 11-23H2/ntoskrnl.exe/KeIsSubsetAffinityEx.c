/*
 * XREFs of KeIsSubsetAffinityEx
 * Callers:
 *     KeCpuPartitionMoveCpus
 *     KeSetUserAffinityThread
 *     KeSetUserGroupAffinityThread
 *     KeStartThread
 *     KiModifySystemAllowedCpuSetsWithLock
 *     KiSetLegacyAffinityThread
 *     NtSetInformationThread
 *     PpmIdleCheckCoordinatedStateEligibility
 *     PpmIdleExecuteTransition
 *     PpmPerfApplyDomainState
 *     PpmPerfApplyDomainStates
 *     PpmUpdateIdleDomains
 *     PspInsertThread
 *     PspSetProcessAffinitySafe
 *     PsUpdateActiveProcessAffinity
 * Callees:
 *     __security_check_cookie
 *     KeIsEqualAffinityEx
 *     KiAndAffinityEx
 *     memset
 */

__int64 __fastcall KeIsSubsetAffinityEx(unsigned __int16 *a1, unsigned __int16 *a2)
{
  _DWORD v5[68]; // [rsp+20h] [rbp-128h] BYREF

  v5[0] = 2097153;
  memset(&v5[1], 0, 0x104uLL);
  KiAndAffinityEx(a1, a2, v5, 0x20u);
  return KeIsEqualAffinityEx(a1, (unsigned __int16 *)v5);
}
