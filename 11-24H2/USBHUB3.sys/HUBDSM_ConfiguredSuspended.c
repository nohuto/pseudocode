/*
 * XREFs of HUBDSM_ConfiguredSuspended
 * Callers:
 *     <none>
 * Callees:
 *     HUBPDO_SignalPnpPowerEvent
 */

__int64 __fastcall HUBDSM_ConfiguredSuspended(__int64 a1)
{
  HUBPDO_SignalPnpPowerEvent(*(_QWORD *)(a1 + 960));
  return 1000LL;
}
