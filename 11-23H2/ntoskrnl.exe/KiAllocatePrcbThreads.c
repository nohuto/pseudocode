/*
 * XREFs of KiAllocatePrcbThreads
 * Callers:
 *     KeStartAllProcessors
 *     KiStartDynamicProcessor
 * Callees:
 *     KiAllocateDpcDelegateThread
 */

__int64 __fastcall KiAllocatePrcbThreads(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  result = KiAllocateDpcDelegateThread(
             (_QWORD *)(a1 + 13112),
             *(unsigned __int16 *)(*(_QWORD *)(a1 + 192) + 138LL),
             a3,
             a4);
  if ( (int)result >= 0 )
  {
    return 0LL;
  }
  return result;
}
