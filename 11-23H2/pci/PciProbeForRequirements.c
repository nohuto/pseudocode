/*
 * XREFs of PciProbeForRequirements @ 0x1C0005260
 * Callers:
 *     <none>
 * Callees:
 *     PciReconnectDevice @ 0x1C00052AC (PciReconnectDevice.c)
 *     PciDisconnectDevice @ 0x1C0007378 (PciDisconnectDevice.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciProbeForRequirements(__int64 a1)
{
  unsigned int v2; // ebx

  PciDisconnectDevice(a1);
  v2 = (**(__int64 (__fastcall ***)(__int64, __int64))(a1 + 1440))(a1, a1 + 488);
  PciReconnectDevice(a1);
  return v2;
}
