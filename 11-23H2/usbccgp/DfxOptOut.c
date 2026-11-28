/*
 * XREFs of DfxOptOut @ 0x1C00233FC
 * Callers:
 *     USBC_AddDevice @ 0x1C0026740 (USBC_AddDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DfxOptOut(__int64 a1)
{
  return PoDirectedDripsSetDeviceFlags(a1, 6LL);
}
