/*
 * XREFs of PerfCreateInstance_0 @ 0x180153260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PPERF_COUNTERSET_INSTANCE __stdcall PerfCreateInstance_0(
        HANDLE ProviderHandle,
        LPCGUID CounterSetGuid,
        PCWSTR Name,
        ULONG Id)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
