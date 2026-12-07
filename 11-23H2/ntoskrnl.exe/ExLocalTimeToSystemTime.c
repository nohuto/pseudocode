/*
 * XREFs of ExLocalTimeToSystemTime
 * Callers:
 *     ExpRefreshSystemTime
 *     ExpRefreshTimeZoneInformation
 *     ExUpdateSystemTimeFromCmos
 *     GetBootSystemTime
 *     HalEfiGetTime
 *     HalpAcpiRealTimeToUtcTime
 *     HalpSetResumeTime
 *     HalQueryRealTimeClock
 *     HalSetRealTimeClock
 *     NtSetSystemTime
 *     Phase1InitializationDiscard
 *     PopNetGetNextDueRefreshTime
 * Callees:
 *     PsGetCurrentServerSilo
 */

void __stdcall ExLocalTimeToSystemTime(PLARGE_INTEGER LocalTime, PLARGE_INTEGER SystemTime)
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
  SystemTime->QuadPart = LocalTime->QuadPart + ServerSiloGlobals->ExTimeZoneState->TimeZoneBias.QuadPart;
}
