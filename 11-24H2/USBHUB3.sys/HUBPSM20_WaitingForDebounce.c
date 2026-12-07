/*
 * XREFs of HUBPSM20_WaitingForDebounce
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HUBPSM20_WaitingForDebounce(__int64 a1)
{
  ExSetTimer(*(PEX_TIMER *)(*(_QWORD *)(a1 + 960) + 1312LL), -1000000LL, 0LL, 0LL);
  return 1000LL;
}
