/*
 * XREFs of Controller_GetPreProcessedSystemPowerAction
 * Callers:
 *     Controller_LogDiagnosticsOnD0Entry
 *     Controller_LogDiagnosticsOnD0Exit
 *     Controller_UpdateIdleTimeoutOnControllerFDOD0Entry
 *     Controller_WdfEvtDeviceD0Entry
 *     Controller_WdfEvtDeviceD0EntryPostInterruptsEnabled
 *     Controller_WdfEvtDeviceD0Exit
 *     Controller_WdfEvtDeviceD0ExitPreInterruptsDisabled
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall Controller_GetPreProcessedSystemPowerAction(__int64 a1)
{
  if ( (*(unsigned int (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 3104))(
         WdfDriverGlobals,
         *(_QWORD *)a1) )
  {
    return *(unsigned int *)(a1 + 820);
  }
  else
  {
    return 7LL;
  }
}
