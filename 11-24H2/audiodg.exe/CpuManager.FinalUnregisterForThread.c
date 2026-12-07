/*
 * XREFs of ?FinalUnregisterForThread@CpuManager@@EEAAXPEAURegistrationData@HandleRegistrations@1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CpuManager::FinalUnregisterForThread(CpuManager *this, HANDLE *a2)
{
  NtSetInformationThread(*a2, ThreadSelectedCpuSets, 0LL, 0);
  CloseHandle(*a2);
  *a2 = 0LL;
}
