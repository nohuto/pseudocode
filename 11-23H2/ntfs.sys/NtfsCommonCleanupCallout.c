/*
 * XREFs of NtfsCommonCleanupCallout
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCommonCleanup
 *     NtfsExceptionFilter
 *     NtfsProcessException
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsCommonCleanupCallout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonCleanup(*(_QWORD *)Parameter, *((_IRP **)Parameter + 1));
}
