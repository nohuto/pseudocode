/*
 * XREFs of PsGetServerSiloActiveConsoleId
 * Callers:
 *     IopGetThreadActiveConsoleId
 * Callees:
 *     <none>
 */

ULONG PsGetServerSiloActiveConsoleId(PESILO Silo)
{
  _ESERVERSILO_GLOBALS *ServerSiloGlobals; // rax

  ServerSiloGlobals = (_ESERVERSILO_GLOBALS *)&PspHostSiloGlobals;
  if ( Silo )
  {
    ServerSiloGlobals = Silo->ServerSiloGlobals;
  }
  return ServerSiloGlobals->UserSharedData->ActiveConsoleId;
}
