/*
 * XREFs of PnpCompleteSystemStartProcess
 * Callers:
 *     PnpDeviceActionWorker
 * Callees:
 *     EtwWriteEndScenario
 *     IopCallDriverReinitializationRoutines
 *     KeSetEvent
 *     KseShimDatabaseBootRelease
 *     PiInitReleaseCachedGroupInformation
 *     PnpDiagnosticTrace
 *     PpReleaseBootDDB
 */

NTSTATUS PnpCompleteSystemStartProcess()
{
  NTSTATUS result; // eax

  PnpDiagnosticTrace(&KMPnPEvt_SystemStartLegacyEnum_Start, 0, 0LL);
  PnpDiagnosticTrace(&KMPnPEvt_SystemStartDriverReinit_Start, 0, 0LL);
  IopCallDriverReinitializationRoutines(1);
  PnpDiagnosticTrace(&KMPnPEvt_SystemStartDriverReinit_Stop, 0, 0LL);
  PnPInitialized = 1;
  KeSetEvent(&PnpSystemDeviceEnumerationComplete, 0, 0);
  PiInitReleaseCachedGroupInformation();
  PpReleaseBootDDB();
  KseShimDatabaseBootRelease();
  result = PnpDiagnosticTrace(&KMPnPEvt_SystemStartLegacyEnum_Stop, 0, 0LL);
  if ( PnpEtwHandle )
  {
    return EtwWriteEndScenario(
             (ULONG_PTR *)PnpEtwHandle,
             (EVENT_DESCRIPTOR *)&KMPnPEvt_DriverInitPhase_Stop,
             &PnpDriverInitPhaseActivityId,
             0,
             0LL);
  }
  return result;
}
