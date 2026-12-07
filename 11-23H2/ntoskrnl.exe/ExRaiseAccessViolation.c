/*
 * XREFs of ExRaiseAccessViolation
 * Callers:
 *     DifExRaiseAccessViolationWrapper
 *     IopReadFile
 *     IopValidateQueryInformationParameters
 *     IopXxxControlFile
 *     MmQueryVirtualMemory
 *     NtAlpcQueryInformation
 *     NtQueryInformationToken
 *     NtQueryKey
 *     NtQuerySymbolicLinkObject
 *     NtQueryVolumeInformationFile
 *     ProbeForWrite
 * Callees:
 *     RtlRaiseStatus
 */

void __noreturn ExRaiseAccessViolation(void)
{
  RtlRaiseStatus(STATUS_ACCESS_VIOLATION);
}
