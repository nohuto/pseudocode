/*
 * XREFs of ipp_is_sse41_extension @ 0x18036E0F7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 ipp_is_sse41_extension()
{
  _RAX = 1LL;
  __asm { cpuid }
  return (_RCX & 0x80000) != 0;
}
