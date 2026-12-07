/*
 * XREFs of HUBFDO_EvtPrePoFxUnregisterDevice
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     TUNNEL_UnregisterForPnPNotifications
 */

NTSTATUS __fastcall HUBFDO_EvtPrePoFxUnregisterDevice(__int64 a1)
{
  __int64 v1; // rax

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14006C198);
  *(_QWORD *)(v1 + 2624) = 0LL;
  return TUNNEL_UnregisterForPnPNotifications(v1);
}
