/*
 * XREFs of NtfsCommonSetInformationCallout @ 0x1C0224EA0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     NtfsCommonSetInformation @ 0x1C0128BA0 (NtfsCommonSetInformation.c)
 */

void __fastcall NtfsCommonSetInformationCallout(PVOID Parameter, __int64 a2, __int64 a3)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonSetInformation(*(_QWORD *)Parameter, *((_IRP **)Parameter + 1), a3);
}
