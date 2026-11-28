/*
 * XREFs of ipp_is_avx_extension @ 0x180370136
 * Callers:
 *     ownGetMaskFeatures @ 0x180159EB4 (ownGetMaskFeatures.c)
 * Callees:
 *     <none>
 */

__int64 ipp_is_avx_extension()
{
  __int64 result; // rax

  _RAX = 1LL;
  __asm { cpuid }
  result = 0LL;
  if ( (_RCX & 0x18000000) == 0x18000000 )
  {
    __asm { xgetbv }
    return 0LL;
  }
  return result;
}
