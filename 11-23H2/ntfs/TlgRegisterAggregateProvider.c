/*
 * XREFs of TlgRegisterAggregateProvider @ 0x1C01BA278
 * Callers:
 *     NtfsInitializeTelemetry @ 0x1C02B5614 (NtfsInitializeTelemetry.c)
 * Callees:
 *     TlgRegisterAggregateProviderEx @ 0x1C01BA290 (TlgRegisterAggregateProviderEx.c)
 */

__int64 __fastcall TlgRegisterAggregateProvider(void *a1)
{
  return TlgRegisterAggregateProviderEx(a1);
}
