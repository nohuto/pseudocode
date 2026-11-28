/*
 * XREFs of TlgRegisterAggregateProvider @ 0x1C01AD814
 * Callers:
 *     NtfsInitializeTelemetry @ 0x1C02A512C (NtfsInitializeTelemetry.c)
 * Callees:
 *     TlgRegisterAggregateProviderEx @ 0x1C01AD82C (TlgRegisterAggregateProviderEx.c)
 */

__int64 __fastcall TlgRegisterAggregateProvider(void *a1)
{
  return TlgRegisterAggregateProviderEx(a1);
}
