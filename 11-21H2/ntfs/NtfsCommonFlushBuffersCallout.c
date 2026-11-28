/*
 * XREFs of NtfsCommonFlushBuffersCallout @ 0x1C0115940
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCommonFlushBuffers @ 0x1C01159E4 (NtfsCommonFlushBuffers.c)
 */

void __fastcall NtfsCommonFlushBuffersCallout(_DWORD *Parameter)
{
  Parameter[8] = NtfsCommonFlushBuffers(*(_QWORD *)Parameter);
}
