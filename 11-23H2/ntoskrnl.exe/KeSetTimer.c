/*
 * XREFs of KeSetTimer
 * Callers:
 *     <none>
 * Callees:
 *     KiSetTimerEx
 */

BOOLEAN __stdcall KeSetTimer(PKTIMER Timer, LARGE_INTEGER DueTime, PKDPC Dpc)
{
  return KiSetTimerEx((__int64)Timer, DueTime.QuadPart, 0, 0, (__int64)Dpc);
}
