/*
 * XREFs of PciBus_S0Dozing @ 0x1C0018F60
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_GenericWakePower @ 0x1C0017CC0 (PciBus_GenericWakePower.c)
 */

__int64 __fastcall PciBus_S0Dozing(__int64 a1)
{
  PciBus_GenericWakePower(a1, 0);
  return 20LL;
}
