/*
 * XREFs of NtfsCommonCleanupCallout @ 0x1C018A1A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     NtfsCommonCleanup @ 0x1C0136860 (NtfsCommonCleanup.c)
 */

void __fastcall NtfsCommonCleanupCallout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonCleanup(*(_QWORD *)Parameter, *((__int64 **)Parameter + 1));
}
