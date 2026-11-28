/*
 * XREFs of HidpDfxOptOut @ 0x1C00341C4
 * Callers:
 *     HidpPdoPnp @ 0x1C0034620 (HidpPdoPnp.c)
 *     HidpAddDevice @ 0x1C00377B0 (HidpAddDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HidpDfxOptOut(__int64 a1, char a2)
{
  return PoDirectedDripsSetDeviceFlags(a1, a2 != 0 ? 14 : 10);
}
