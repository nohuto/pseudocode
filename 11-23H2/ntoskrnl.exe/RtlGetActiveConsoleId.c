/*
 * XREFs of RtlGetActiveConsoleId
 * Callers:
 *     IopParseDevice
 *     PfpProcessScenarioPhase
 *     PiCMQueryRemove
 *     PoBlockConsoleSwitch
 *     PopNotifyConsoleUserPresent
 *     PopPowerButtonWorkCallback
 * Callees:
 *     PsGetCurrentServerSilo
 *     PsIsCurrentThreadInServerSilo
 */

ULONG RtlGetActiveConsoleId(void)
{
  PESILO CurrentServerSilo; // rax
  _ESERVERSILO_GLOBALS *ServerSiloGlobals; // rax

  if ( !PsIsCurrentThreadInServerSilo() )
  {
    return SharedUserData.ActiveConsoleId;
  }
  CurrentServerSilo = PsGetCurrentServerSilo();
  if ( CurrentServerSilo )
  {
    ServerSiloGlobals = CurrentServerSilo->ServerSiloGlobals;
  }
  else
  {
    ServerSiloGlobals = (_ESERVERSILO_GLOBALS *)&PspHostSiloGlobals;
  }
  return ServerSiloGlobals->UserSharedData->ActiveConsoleId;
}
