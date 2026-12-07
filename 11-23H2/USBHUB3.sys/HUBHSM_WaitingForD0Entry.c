/*
 * XREFs of HUBHSM_WaitingForD0Entry
 * Callers:
 *     <none>
 * Callees:
 *     HUBFDO_SignalPnpPowerEvent
 */

__int64 __fastcall HUBHSM_WaitingForD0Entry(__int64 a1)
{
  HUBFDO_SignalPnpPowerEvent(*(_KEVENT **)(a1 + 960));
  return 1000LL;
}
