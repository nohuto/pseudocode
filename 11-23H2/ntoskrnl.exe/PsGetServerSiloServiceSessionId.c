/*
 * XREFs of PsGetServerSiloServiceSessionId
 * Callers:
 *     CmpDoesProcessBelongToServiceSession
 *     CmpDoParseKey
 *     DbgkpSendErrorMessage
 *     IopParseDevice
 *     IoRegisterPlugPlayNotification
 *     NtQueryInformationJobObject
 *     PnpNotifyDeviceClassChange
 *     PnpNotifyTargetDeviceChange
 *     PnpNotifyTargetDeviceChangeNotifyEntry
 *     PsIsServiceSession
 *     PspTerminateSiloSubsystemProcesses
 *     SeGetTokenDeviceMap
 *     SepCleanupLUIDDeviceMapDirectory
 *     SepCopyAnonymousTokenAndSetSilo
 *     SepCopyClientTokenAndSetSilo
 *     SeQuerySessionIdTokenEx
 * Callees:
 *     <none>
 */

ULONG PsGetServerSiloServiceSessionId(PESILO Silo)
{
  _ESERVERSILO_GLOBALS *ServerSiloGlobals; // rax

  ServerSiloGlobals = (_ESERVERSILO_GLOBALS *)&PspHostSiloGlobals;
  if ( Silo )
  {
    ServerSiloGlobals = Silo->ServerSiloGlobals;
  }
  return ServerSiloGlobals->UserSharedData->ServiceSessionId;
}
