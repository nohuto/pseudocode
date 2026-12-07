/*
 * XREFs of PciProbeForRequirements
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     PciDisconnectDevice
 *     PciReconnectDevice
 */

__int64 __fastcall PciProbeForRequirements(__int64 a1)
{
  unsigned int v2; // ebx

  PciDisconnectDevice(a1);
  v2 = (**(__int64 (__fastcall ***)(__int64, __int64))(a1 + 1440))(a1, a1 + 488);
  PciReconnectDevice(a1);
  return v2;
}
