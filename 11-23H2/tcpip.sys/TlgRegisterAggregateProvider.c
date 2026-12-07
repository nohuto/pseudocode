/*
 * XREFs of TlgRegisterAggregateProvider
 * Callers:
 *     DriverEntry
 *     IPSecDiagEventInit
 *     WfpAleInitialize
 * Callees:
 *     TlgRegisterAggregateProviderEx
 */

__int64 __fastcall TlgRegisterAggregateProvider(char *a1)
{
  return TlgRegisterAggregateProviderEx(a1);
}
