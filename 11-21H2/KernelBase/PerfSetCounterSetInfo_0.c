/*
 * XREFs of PerfSetCounterSetInfo_0 @ 0x1801532F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __stdcall PerfSetCounterSetInfo_0(HANDLE ProviderHandle, PPERF_COUNTERSET_INFO Template, ULONG TemplateSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 127;
}
