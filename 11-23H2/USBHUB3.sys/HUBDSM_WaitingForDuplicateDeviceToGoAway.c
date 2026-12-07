/*
 * XREFs of HUBDSM_WaitingForDuplicateDeviceToGoAway
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HUBDSM_WaitingForDuplicateDeviceToGoAway(__int64 a1)
{
  ExSetTimer(*(PEX_TIMER *)(*(_QWORD *)(a1 + 960) + 1544LL), -5000000LL, 0LL, 0LL);
  return 1000LL;
}
