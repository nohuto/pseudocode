/*
 * XREFs of PopDiagInitialize
 * Callers:
 *     PoInitSystem
 * Callees:
 *     EtwRegister
 *     EtwSetInformation
 *     KiQueryUnbiasedInterruptTime
 *     PdcTaskClientRegister
 *     PopDiagSleepStudyInitialize
 *     PopThermalDeferedTraceThermalZoneEnumeration
 *     PopTransitionTelemetryOsState
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 PopDiagInitialize()
{
  __int64 v0; // rcx
  unsigned __int64 UnbiasedInterruptTime; // rax
  char v2; // cl

  if ( EtwRegister(&POP_ETW_PROVIDER, (PETWENABLECALLBACK)PopDiagTraceControlCallback, &PopDiagHandle, &PopDiagHandle) >= 0 )
  {
    PopDiagHandleRegistered = 1;
    EtwSetInformation(
      PopDiagHandle,
      EventProviderSetTraits,
      &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
      (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
  }
  PopDiagDeviceRundownWorkItem.Parameter = 0LL;
  PopDiagDeviceRundownWorkItem.List.Flink = 0LL;
  PopDiagDeviceRundownWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PopDiagDeviceRundownWorker;
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
    (char *)&dword_140C03950,
    (__int64)PopDiagTraceControlCallback,
    (__int64)&dword_140C03950);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_140C06498, 0LL, 0LL);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_140C064D0, 0LL, 0LL);
  if ( EtwRegister(&POP_TRIGGER_ETW_PROVIDER, 0LL, 0LL, &PopTriggerDiagHandle) >= 0 )
  {
    PopTriggerDiagHandleRegistered = 1;
  }
  if ( PopTriggerDiagHandleRegistered )
  {
    PopThermalDeferedTraceThermalZoneEnumeration();
  }
  PopDiagSleepStudyInitialize();
  if ( (int)TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_140C06508, 0LL, 0LL) >= 0 )
  {
    PotsPowerTransitionsHandleRegistered = 1;
  }
  qword_140C3C3C8 = 0LL;
  PopTelemetryOsState = 0LL;
  LOBYTE(v0) = 1;
  qword_140C3C3D8 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  qword_140C3C3E0 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  UnbiasedInterruptTime = KiQueryUnbiasedInterruptTime(v0);
  byte_140C3C40C = v2;
  qword_140C3C3E8 = UnbiasedInterruptTime;
  PopTransitionTelemetryOsState(1, 1);
  PdcTaskClientRegister(0x44u, &PopSleepStudyTaskClientActivator);
  return 0LL;
}
