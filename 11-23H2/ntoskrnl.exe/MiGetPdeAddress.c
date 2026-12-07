/*
 * XREFs of MiGetPdeAddress
 * Callers:
 *     MiEliminateZeroPages
 *     MiProtectLargeKernelHalRange
 *     MiUnloadSystemImage
 *     MiUnmapLargeDriver
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetPdeAddress(unsigned __int64 a1)
{
  return ((a1 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
}
