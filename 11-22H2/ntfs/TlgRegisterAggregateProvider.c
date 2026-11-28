/*
 * XREFs of TlgRegisterAggregateProvider @ 0x1C01BA2A8
 * Callers:
 *     NtfsInitializeTelemetry @ 0x1C02B5614 (NtfsInitializeTelemetry.c)
 * Callees:
 *     TlgRegisterAggregateProviderEx @ 0x1C01BA2C0 (TlgRegisterAggregateProviderEx.c)
 */

__int64 __fastcall TlgRegisterAggregateProvider(void *a1)
{
  return TlgRegisterAggregateProviderEx(a1);
}
