/*
 * XREFs of MiReservePrivilegedPtes
 * Callers:
 *     MiGetSystemAddressForImage
 *     MiMapSystemImageWithLargePage
 * Callees:
 *     KeReservePrivilegedPages
 */

__int64 __fastcall MiReservePrivilegedPtes(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 v7; // rcx
  unsigned int v8; // r9d

  if ( (MiFlags & 0x4000) == 0 )
  {
    return 0LL;
  }
  v7 = 0LL;
  if ( a1 )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 56LL);
  }
  v8 = 4;
  if ( (a4 & 0x20) == 0 )
  {
    v8 = a4;
  }
  return KeReservePrivilegedPages(v7, a2 << 25 >> 16, a3, v8);
}
