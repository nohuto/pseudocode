/*
 * XREFs of WPP_SF_Ld @ 0x14009987C
 * Callers:
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14000A064 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     TopCallback @ 0x1400994F0 (TopCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_Ld(__int64 a1)
{
  return EtwTraceMessage(a1, 43LL, &WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids);
}
