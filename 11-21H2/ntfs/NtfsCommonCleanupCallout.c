/*
 * XREFs of NtfsCommonCleanupCallout @ 0x1C0158000
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 */

void __fastcall NtfsCommonCleanupCallout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonCleanup(*(_QWORD *)Parameter, *((_IRP **)Parameter + 1));
}
