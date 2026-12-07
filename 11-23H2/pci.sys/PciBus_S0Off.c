/*
 * XREFs of PciBus_S0Off
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_GenericWakePower
 */

__int64 __fastcall PciBus_S0Off(__int64 a1)
{
  PciBus_GenericWakePower(a1, 1);
  return 20LL;
}
