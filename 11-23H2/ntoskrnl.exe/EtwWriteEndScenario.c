/*
 * XREFs of EtwWriteEndScenario
 * Callers:
 *     PnpCompleteSystemStartProcess
 *     PopDiagTracePowerTransitionEnd
 *     PopGracefulShutdown
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwGetProviderIdFromHandle
 *     EtwWrite
 *     WdipStartEndScenario
 */

NTSTATUS __fastcall EtwWriteEndScenario(
        ULONG_PTR *RegHandle,
        EVENT_DESCRIPTOR *EventDescriptor,
        GUID *ActivityId,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  NTSTATUS result; // eax
  __int128 v10; // [rsp+30h] [rbp-48h] BYREF

  v10 = 0LL;
  if ( !EventDescriptor || !ActivityId )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !EtwEventEnabled((REGHANDLE)RegHandle, EventDescriptor) )
  {
    return STATUS_INVALID_HANDLE;
  }
  result = EtwGetProviderIdFromHandle(RegHandle, 0, &v10);
  if ( result >= 0 )
  {
    WdipStartEndScenario(&v10, ActivityId, (__int16 *)EventDescriptor, 11);
    return EtwWrite((REGHANDLE)RegHandle, EventDescriptor, ActivityId, UserDataCount, UserData);
  }
  return result;
}
