/*
 * XREFs of AcpiDiagInitialize
 * Callers:
 *     DriverEntry
 * Callees:
 *     AcpiDiagRequeueThermalPollingTimer
 *     OSCloseHandle
 *     OSOpenHandle
 *     OSReadRegValue
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 AcpiDiagInitialize()
{
  unsigned int v0; // ebx
  int v1; // edi
  __int64 v3; // [rsp+20h] [rbp-8h]
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF
  HANDLE v5; // [rsp+38h] [rbp+10h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v0 = 0;
  v5 = 0LL;
  KeInitializeTimer2((__int64)&AcpiDiagThermalPollingTimer, (__int64)AcpiDiagThermalPollingTimerRoutine, 0LL, 8LL, v3);
  EtwRegister(&ACPI_ETW_PROVIDER, (PETWENABLECALLBACK)AcpiDiagTraceControlCallback, 0LL, &AcpiDiagHandle);
  EtwRegister(
    &THERMAL_POLLING_ETW_PROVIDER,
    (PETWENABLECALLBACK)AcpiDiagThermalPollingTraceControlCallback,
    0LL,
    &AcpiDiagThermalPollingHandle);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1C006DCE0);
  v1 = OSOpenHandle("\\Registry\\Machine\\System\\CurrentControlSet\\Services\\ACPI\\Parameters", 0LL, &v5);
  if ( v1 >= 0 )
  {
    v6 = 0LL;
    v4 = 4;
    v1 = OSReadRegValue("TemperatureTelemetryInterval", v5, &v6, &v4);
    if ( v1 >= 0 && v4 == 4 )
    {
      AcpiDiagThermalTelemetryInterval = 10000000 * v6;
      if ( 10000000 * v6 > 0 )
      {
        AcpiDiagThermalTelemetryEnabled = 1;
        AcpiDiagRequeueThermalPollingTimer();
      }
    }
    OSCloseHandle(v5);
  }
  if ( v1 >= 0 )
  {
    return (unsigned int)v1;
  }
  return v0;
}
