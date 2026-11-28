/*
 * XREFs of ipp_is_movbe @ 0x180331121
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 ipp_is_movbe()
{
  _RAX = 1LL;
  __asm { cpuid }
  return (_RCX & 0x400000) != 0;
}
