/*
 * XREFs of _ui64toa_s
 * Callers:
 *     <none>
 * Callees:
 *     x64toa_s
 */

errno_t __cdecl ui64toa_s(unsigned __int64 Val, char *DstBuf, size_t Size, int Radix)
{
  return x64toa_s(Val, DstBuf, Size, Radix, 0);
}
