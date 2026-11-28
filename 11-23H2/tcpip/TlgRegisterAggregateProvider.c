/*
 * XREFs of TlgRegisterAggregateProvider @ 0x1C0248BE0
 * Callers:
 *     WfpAleInitialize @ 0x1C00C2FAC (WfpAleInitialize.c)
 *     IPSecDiagEventInit @ 0x1C0257020 (IPSecDiagEventInit.c)
 *     DriverEntry @ 0x1C027DC5C (DriverEntry.c)
 * Callees:
 *     TlgRegisterAggregateProviderEx @ 0x1C0248BF8 (TlgRegisterAggregateProviderEx.c)
 */

__int64 __fastcall TlgRegisterAggregateProvider(void *a1)
{
  return TlgRegisterAggregateProviderEx(a1);
}
