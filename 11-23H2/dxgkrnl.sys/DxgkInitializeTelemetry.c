/*
 * XREFs of ?DxgkInitializeTelemetry@@YAXXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     TlgRegisterAggregateProviderEx
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

void __fastcall DxgkInitializeTelemetry(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r8

  TlgRegisterAggregateProviderEx((char *)&dword_1C013F918, 0LL, a3, 2);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
    (char *)&dword_1C013F9C0,
    (__int64)EnableDxgkrnlTelemetryProviderCallback,
    0LL);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1C013F8E0, 0LL, 0LL);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
    (char *)&dword_1C013F988,
    (__int64)&EnableDriverDiagnosticsTelemetryProviderCallback<0>,
    0LL);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
    (char *)&dword_1C013F950,
    (__int64)&EnableDriverDiagnosticsTelemetryProviderCallback<1>,
    0LL);
  TlgRegisterAggregateProviderEx((char *)&dword_1C013F8A8, (__int64)EnableDisplayTelemetryProviderCallback, v3, 1);
}
