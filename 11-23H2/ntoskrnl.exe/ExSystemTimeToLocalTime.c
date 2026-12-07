/*
 * XREFs of ExSystemTimeToLocalTime
 * Callers:
 *     CmpUpdateReorganizeRegistryValues
 *     ExpRefreshSystemTime
 *     ExpSetSystemTime
 *     GetBootSystemTime
 *     HalEfiSetTime
 *     HalpUtcTimeToAcpiRealTime
 *     HalQueryRealTimeClock
 *     IopCopyBootLogRegistryToFile
 *     NtSetSystemTime
 *     Phase1InitializationDiscard
 *     PopDiagTraceActiveCooling
 *     PopDiagTracePassiveCooling
 *     PopNetGetNextDueRefreshTime
 * Callees:
 *     PsGetCurrentServerSilo
 */

void __stdcall ExSystemTimeToLocalTime(PLARGE_INTEGER SystemTime, PLARGE_INTEGER LocalTime)
{
  PESILO CurrentServerSilo; // rax
  _ESERVERSILO_GLOBALS *ServerSiloGlobals; // rax

  CurrentServerSilo = PsGetCurrentServerSilo();
  if ( CurrentServerSilo )
  {
    ServerSiloGlobals = CurrentServerSilo->ServerSiloGlobals;
  }
  else
  {
    ServerSiloGlobals = (_ESERVERSILO_GLOBALS *)&PspHostSiloGlobals;
  }
  LocalTime->QuadPart = SystemTime->QuadPart - ServerSiloGlobals->ExTimeZoneState->TimeZoneBias.QuadPart;
}
