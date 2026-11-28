/*
 * XREFs of PciProbeForRequirements @ 0x1C000C490
 * Callers:
 *     <none>
 * Callees:
 *     PciDisconnectDevice @ 0x1C0002F18 (PciDisconnectDevice.c)
 *     PciReconnectDevice @ 0x1C000C4DC (PciReconnectDevice.c)
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciProbeForRequirements(__int64 a1)
{
  unsigned int v2; // ebx

  PciDisconnectDevice(a1);
  v2 = (**(__int64 (__fastcall ***)(__int64, __int64))(a1 + 1440))(a1, a1 + 488);
  PciReconnectDevice(a1);
  return v2;
}
