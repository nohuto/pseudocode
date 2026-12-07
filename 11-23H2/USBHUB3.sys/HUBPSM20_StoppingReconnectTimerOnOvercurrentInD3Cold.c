/*
 * XREFs of HUBPSM20_StoppingReconnectTimerOnOvercurrentInD3Cold
 * Callers:
 *     <none>
 * Callees:
 *     HUBMISC_StopPortTimer
 */

__int64 __fastcall HUBPSM20_StoppingReconnectTimerOnOvercurrentInD3Cold(__int64 a1)
{
  return HUBMISC_StopPortTimer(*(_QWORD *)(a1 + 960));
}
