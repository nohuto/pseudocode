/*
 * XREFs of ?FinalUnregisterForProcess@CpuManager@@EEAAXPEAURegistrationData@HandleRegistrations@1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CpuManager::FinalUnregisterForProcess(CpuManager *this, const void **a2)
{
  RtlPublishWnfStateData(WNF_AUDC_CPUSET_ID, 0LL, 0LL, 0, *a2);
  NtSetInformationProcess((HANDLE)*a2, ProcessAllowedCpuSetsInformation, 0LL, 0);
  RtlPublishWnfStateData(WNF_AUDC_CPUSET_ID_SYSTEM, 0LL, (char *)this + 560, 4u, 0LL);
  CloseHandle((HANDLE)*a2);
  *a2 = 0LL;
}
