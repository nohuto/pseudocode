/*
 * XREFs of HidpDfxOptOut @ 0x1C0033DA0
 * Callers:
 *     HidpPdoPnp @ 0x1C0034430 (HidpPdoPnp.c)
 *     HidpAddDevice @ 0x1C0037390 (HidpAddDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HidpDfxOptOut(__int64 a1, char a2)
{
  return PoDirectedDripsSetDeviceFlags(a1, a2 != 0 ? 14 : 10);
}
