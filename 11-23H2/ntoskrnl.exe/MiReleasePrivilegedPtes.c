/*
 * XREFs of MiReleasePrivilegedPtes
 * Callers:
 *     MiGetSystemAddressForImage
 *     MiMapSystemImageWithLargePage
 *     MiReleaseSystemImageVa
 *     MiUnloadSystemImage
 *     MiUnmapLargeDriver
 * Callees:
 *     KeReservePrivilegedPages
 */

__int64 __fastcall MiReleasePrivilegedPtes(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  if ( (MiFlags & 0x4000) != 0 )
  {
    return KeReservePrivilegedPages(0LL, a1 << 25 >> 16, a2, 1u);
  }
  return result;
}
