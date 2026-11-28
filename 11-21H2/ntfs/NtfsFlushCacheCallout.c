/*
 * XREFs of NtfsFlushCacheCallout @ 0x1C00CAEF0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsFlushCacheCallout(PVOID Parameter)
{
  CcFlushCache(
    *(PSECTION_OBJECT_POINTERS *)Parameter,
    *((PLARGE_INTEGER *)Parameter + 1),
    *((_DWORD *)Parameter + 4),
    *((PIO_STATUS_BLOCK *)Parameter + 3));
}
