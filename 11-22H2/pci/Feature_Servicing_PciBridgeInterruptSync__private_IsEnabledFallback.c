/*
 * XREFs of Feature_Servicing_PciBridgeInterruptSync__private_IsEnabledFallback @ 0x1C000DCBC
 * Callers:
 *     Feature_Servicing_PciBridgeInterruptSync__private_IsEnabledNoReporting @ 0x1C000DCD8 (Feature_Servicing_PciBridgeInterruptSync__private_IsEnabledNoReporting.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C000DA84 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_Servicing_PciBridgeInterruptSync__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_Servicing_PciBridgeInterruptSync__private_descriptor);
}
