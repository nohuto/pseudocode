/*
 * XREFs of KiAllocateProcessorStateInitializationParameters
 * Callers:
 *     KeStartAllProcessors
 *     KiStartDynamicProcessor
 * Callees:
 *     KiAllocateIdleThread
 *     KiAllocateProcessorNumber
 *     KiAllocateProcessorStacks
 *     MmAllocateIndependentPages
 */

__int64 __fastcall KiAllocateProcessorStateInitializationParameters(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 IndependentPages; // rax

  if ( !*(_QWORD *)(a1 + 8) )
  {
    IndependentPages = MmAllocateIndependentPages(*(unsigned int *)(a1 + 16), a2);
    *(_QWORD *)(a1 + 8) = IndependentPages;
    if ( !IndependentPages )
    {
      return 3221225495LL;
    }
  }
  KiAllocateProcessorNumber(a2, a1 + 32);
  result = KiAllocateProcessorStacks((_QWORD *)a1, a2);
  if ( (int)result >= 0 )
  {
    result = KiAllocateIdleThread((_QWORD *)(a1 + 48), a2, v5, v6);
    if ( (int)result >= 0 )
    {
      return 0LL;
    }
  }
  return result;
}
