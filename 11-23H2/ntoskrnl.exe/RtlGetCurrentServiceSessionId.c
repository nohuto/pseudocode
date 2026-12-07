/*
 * XREFs of RtlGetCurrentServiceSessionId
 * Callers:
 *     RtlpGetTokenNamedObjectPath
 *     SepValidateReferencedCachedHandles
 * Callees:
 *     PsGetCurrentServerSilo
 */

ULONG RtlGetCurrentServiceSessionId(void)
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
  return ServerSiloGlobals->UserSharedData->ServiceSessionId;
}
