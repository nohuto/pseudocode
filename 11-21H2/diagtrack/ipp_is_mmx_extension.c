/*
 * XREFs of ipp_is_mmx_extension @ 0x180331039
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 ipp_is_mmx_extension()
{
  _RAX = 1LL;
  __asm { cpuid }
  return (_RDX & 0x800000) != 0;
}
