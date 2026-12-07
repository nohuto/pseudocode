/*
 * XREFs of _tlgCreate1Sz_wchar_t
 * Callers:
 *     CarEtwCrashEvent
 *     CarEtwRegister
 *     CarEtwWriteBugCheckEvent
 *     CarEtwWriteLiveDumpEvent
 *     CarLoadImageHandler
 *     CarTipLogDriverLoad
 *     CcPostVolumeTelemetry
 *     CmpLogHiveFileInaccessible
 *     EtwpWriteAppStateChangeSummary
 *     EtwpWriteProcessStarted
 *     ExLogTimeZoneInformation
 *     ExpLogRefreshTimeZoneInformationCutoverFail
 *     ExpLogRefreshTimeZoneInformationSuccess
 *     IoGetEnvironmentVariableEx
 *     IoSetEnvironmentVariableEx
 *     PfSnLogScenarioDecision
 *     PnpTraceDeviceConfig
 *     PnpTraceDriverBlocked
 *     PopDiagTraceDIrpAfterSx
 *     PopDiagTraceDozeDeferralDecision
 *     PopDiagTraceIrpFinishTelemetry
 *     PopDiagTracePowerSettingRegistration
 *     PopPotsLogDirtyPowerTransition
 *     PopPotsLogPowerTransitionReliability
 *     PopSqmThermalCriticalEvent
 *     PopSqmThermalZoneEnumeration
 *     PopThermalHandlePreviousShutdown
 *     PopTraceThermalRequestActiveActivity
 *     PopTraceThermalRequestPassiveHistogram
 *     PopTraceThermalZoneActiveActivity
 *     PopTraceThermalZonePassiveHistogram
 *     PopTraceZoneCr3Mitigated
 *     PopTraceZoneCr3Tripped
 *     TtmiLogDeviceArrivedTerminalEvent
 *     TtmiLogDeviceEnumeratedTerminalEvent
 *     VhdiAutoAttachOneVhd
 * Callees:
 *     <none>
 */

void __fastcall tlgCreate1Sz_wchar_t(__int64 a1, const size_t *a2)
{
  __int64 v2; // rax
  int v3; // r8d

  if ( a2 )
  {
    v2 = -1LL;
    do
    {
      ++v2;
    }
    while ( *((_WORD *)a2 + v2) );
    v3 = 2 * v2 + 2;
  }
  else
  {
    a2 = &cchOriginalDestLength;
    v3 = 2;
  }
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = v3;
  *(_DWORD *)(a1 + 12) = 0;
}
