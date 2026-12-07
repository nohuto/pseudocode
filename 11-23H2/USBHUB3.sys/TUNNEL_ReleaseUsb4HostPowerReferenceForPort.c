/*
 * XREFs of TUNNEL_ReleaseUsb4HostPowerReferenceForPort
 * Callers:
 *     HUBPDO_EvtDeviceReleaseHardware
 * Callees:
 *     _guard_dispatch_icall_nop
 *     TUNNEL_GetUsb4Host
 *     TUNNEL_ReleaseUsb4HostPowerReference
 */

void __fastcall TUNNEL_ReleaseUsb4HostPowerReferenceForPort(__int64 *a1)
{
  __int64 v2; // rdx
  _QWORD *Usb4Host; // rdi
  UNICODE_STRING v4; // [rsp+20h] [rbp-18h] BYREF

  if ( (*((_DWORD *)a1 + 51) & 0x800) != 0 )
  {
    v2 = a1[183];
    v4 = 0LL;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *))(WdfFunctions_01015 + 2472))(
      WdfDriverGlobals,
      v2,
      &v4);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
      WdfDriverGlobals,
      *(_QWORD *)(*a1 + 2744),
      0LL);
    Usb4Host = TUNNEL_GetUsb4Host(*a1, &v4);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
      WdfDriverGlobals,
      *(_QWORD *)(*a1 + 2744));
    if ( Usb4Host )
    {
      TUNNEL_ReleaseUsb4HostPowerReference(*a1, (__int64)Usb4Host);
    }
  }
}
