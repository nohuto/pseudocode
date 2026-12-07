/*
 * XREFs of MmGetNumberOfPhysicalPages
 * Callers:
 *     CmpInitGlobalQuotaAllowed
 *     ExpDetermineLargePagePolicy
 *     ExpGetSystemBasicInformation
 *     ExpGetSystemEmulationBasicInformation
 *     ExpInitializePoolTrackerTable
 *     PopRequestWrite
 *     PopWriteHiberPages
 *     ViPtInitCircularPoolTrace
 * Callees:
 *     <none>
 */

__int64 __fastcall MmGetNumberOfPhysicalPages(unsigned __int16 a1)
{
  return *(_QWORD *)(*(_QWORD *)(qword_140C67488 + 8LL * a1) + 17040LL);
}
