/*
 * XREFs of PciBridgeInterface_Delay @ 0x1C0015700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PciBridgeInterface_Delay(__int64 a1, _QWORD *a2)
{
  LARGE_INTEGER Interval; // [rsp+38h] [rbp+10h] BYREF

  Interval.QuadPart = -10LL * *a2;
  return KeDelayExecutionThread(0, 0, &Interval);
}
