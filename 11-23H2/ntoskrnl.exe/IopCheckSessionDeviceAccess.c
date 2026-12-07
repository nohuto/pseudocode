/*
 * XREFs of IopCheckSessionDeviceAccess
 * Callers:
 *     IopParseDevice
 * Callees:
 *     IopGetSessionIdFromPDO
 *     MmGetSessionIdEx
 *     PsGetCurrentServerSilo
 */

bool __fastcall IopCheckSessionDeviceAccess(struct _DEVICE_OBJECT *a1)
{
  int SessionId; // eax
  int v3; // ebx
  PESILO CurrentServerSilo; // rax
  _ESERVERSILO_GLOBALS *ServerSiloGlobals; // rax
  int SessionIdFromPDO; // eax
  bool result; // al

  SessionId = MmGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
  v3 = 0;
  if ( SessionId != -1 )
  {
    v3 = SessionId;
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
  result = v3 == ServerSiloGlobals->UserSharedData->ServiceSessionId && !IopSessionZeroAccessCheckEnabled
        || (SessionIdFromPDO = IopGetSessionIdFromPDO(a1), SessionIdFromPDO == -1)
        || v3 == SessionIdFromPDO;
  return result;
}
