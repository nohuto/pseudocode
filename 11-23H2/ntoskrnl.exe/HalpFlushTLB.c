/*
 * XREFs of HalpFlushTLB
 * Callers:
 *     HalpMap
 *     HalpMmZeroPageWithTemporaryMapping
 *     HalpUnmapVirtualAddress
 * Callees:
 *     KeFlushCurrentTbImmediately
 */

unsigned __int64 HalpFlushTLB()
{
  unsigned __int64 result; // rax
  __int16 v1; // [rsp+20h] [rbp-8h]

  _disable();
  result = KeFlushCurrentTbImmediately();
  if ( (v1 & 0x200) != 0 )
  {
    _enable();
  }
  return result;
}
