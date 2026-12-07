/*
 * XREFs of MiSelectSystemImageAddress
 * Callers:
 *     MiGetSystemAddressForImage
 *     MiSelectImageBase
 * Callees:
 *     MiReserveDriverPtes
 */

unsigned __int64 __fastcall MiSelectSystemImageAddress(int a1, int a2)
{
  unsigned __int64 result; // rax

  result = MiReserveDriverPtes(a2, 0LL, a1 == 2);
  if ( result )
  {
    return (__int64)(result << 25) >> 16;
  }
  return result;
}
