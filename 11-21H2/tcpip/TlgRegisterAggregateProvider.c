/*
 * XREFs of TlgRegisterAggregateProvider @ 0x1C023E060
 * Callers:
 *     WfpAleInitialize @ 0x1C00B6A04 (WfpAleInitialize.c)
 *     IPSecDiagEventInit @ 0x1C024B008 (IPSecDiagEventInit.c)
 *     DriverEntry @ 0x1C0271FBC (DriverEntry.c)
 * Callees:
 *     TlgRegisterAggregateProviderEx @ 0x1C023E078 (TlgRegisterAggregateProviderEx.c)
 */

__int64 __fastcall TlgRegisterAggregateProvider(void *a1)
{
  return TlgRegisterAggregateProviderEx(a1);
}
