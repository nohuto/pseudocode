/*
 * XREFs of ipp_is_wni_extension @ 0x18036E06B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 ipp_is_wni_extension()
{
  _RAX = 1LL;
  __asm { cpuid }
  return (_RDX & 0x4000000) != 0;
}
