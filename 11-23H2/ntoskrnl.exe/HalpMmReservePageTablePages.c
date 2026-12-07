/*
 * XREFs of HalpMmReservePageTablePages
 * Callers:
 *     HalpMmInitSystem
 * Callees:
 *     HalpInterruptModel
 *     HalpMmGetPteAddressSafe
 *     HalQueryMaximumProcessorCount
 */

__int64 __fastcall HalpMmReservePageTablePages(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v5; // rdx
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rsi

  result = HalpInterruptModel(a1, 0x400000LL, a3, a4);
  if ( (_DWORD)result == 3 )
  {
    result = HalQueryMaximumProcessorCount();
    v5 = ((unsigned int)result + 16LL) << 18;
  }
  v6 = 0LL;
  v7 = HalpOriginalHeapStart;
  v8 = (unsigned __int64)(v5 + (HalpMmEarlyPhysicalPagesAllocated << 12) + 0x1FFFFF) >> 21;
  if ( v8 )
  {
    do
    {
      if ( v7 > HalpOriginalHeapEnd )
      {
        break;
      }
      result = HalpMmGetPteAddressSafe(v7);
      ++v6;
      v7 += 0x200000LL;
    }
    while ( v6 < v8 );
  }
  return result;
}
