/*
 * XREFs of HUBFDO_EvtPostPoFxRegisterDevice
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     TUNNEL_RegisterForPnPNotifications
 */

__int64 __fastcall HUBFDO_EvtPostPoFxRegisterDevice(__int64 a1, POHANDLE a2)
{
  __int64 v3; // rbx
  bool v4; // zf
  _DRIVER_OBJECT *v5; // rax

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C006A198);
  v4 = *(_BYTE *)(v3 + 240) == 0;
  *(_QWORD *)(v3 + 2608) = a2;
  if ( v4 )
  {
    v5 = (_DRIVER_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *))(WdfFunctions_01015 + 944))(
                             WdfDriverGlobals,
                             WdfDriverGlobals->Driver);
    PoFxRegisterDripsWatchdogCallback(a2, HUBPDO_PoFxDripsWatchdogCallback, 1u, v5);
  }
  if ( (*(_DWORD *)(v3 + 44) & 0x20) != 0 )
  {
    TUNNEL_RegisterForPnPNotifications((PVOID *)v3);
  }
  return 0LL;
}
