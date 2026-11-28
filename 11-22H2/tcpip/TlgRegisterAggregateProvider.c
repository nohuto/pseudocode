/*
 * XREFs of TlgRegisterAggregateProvider @ 0x1C0247BE0
 * Callers:
 *     WfpAleInitialize @ 0x1C00C267C (WfpAleInitialize.c)
 *     IPSecDiagEventInit @ 0x1C0256020 (IPSecDiagEventInit.c)
 *     DriverEntry @ 0x1C027CC5C (DriverEntry.c)
 * Callees:
 *     TlgRegisterAggregateProviderEx @ 0x1C0247BF8 (TlgRegisterAggregateProviderEx.c)
 */

__int64 __fastcall TlgRegisterAggregateProvider(void *a1)
{
  return TlgRegisterAggregateProviderEx(a1);
}
