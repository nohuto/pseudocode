/*
 * XREFs of NtfsCommonCreateCallout @ 0x1C01559B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 */

void __fastcall NtfsCommonCreateCallout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonCreate(
                                 *(_QWORD *)Parameter,
                                 *((_IRP **)Parameter + 1),
                                 *((_QWORD *)Parameter + 2));
}
