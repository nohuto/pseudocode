/*
 * XREFs of PerfSetCounterRefValue_0 @ 0x180180510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __stdcall PerfSetCounterRefValue_0(
        HANDLE Provider,
        PPERF_COUNTERSET_INSTANCE Instance,
        ULONG CounterId,
        PVOID Address)
{
  RtlSetLastWin32Error(0x7Fu);
  return 127;
}
