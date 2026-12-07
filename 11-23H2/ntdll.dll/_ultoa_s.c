/*
 * XREFs of _ultoa_s
 * Callers:
 *     <none>
 * Callees:
 *     xtoa_s
 */

errno_t __cdecl ultoa_s(unsigned int Value, char *Buffer, size_t BufferCount, int Radix)
{
  return xtoa_s(Value, Buffer, BufferCount, Radix, 0);
}
