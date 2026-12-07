/*
 * XREFs of MiPruneCachedStackList
 * Callers:
 *     MiAdjustCachedStackList
 *     MiEmptyKernelStackCache
 * Callees:
 *     MiDeleteCachedKernelShadowStack
 *     MiDeleteCachedKernelStack
 *     RtlpInterlockedPopEntrySList
 */

__int64 __fastcall MiPruneCachedStackList(_SLIST_HEADER *a1, _SLIST_HEADER *a2, unsigned int a3, int a4)
{
  __int64 result; // rax
  PSLIST_ENTRY v9; // rax

  while ( 1 )
  {
    result = LOWORD(a2->Alignment);
    if ( (unsigned int)result <= a3 )
    {
      break;
    }
    v9 = RtlpInterlockedPopEntrySList(a2);
    if ( v9 )
    {
      if ( a4 )
      {
        MiDeleteCachedKernelShadowStack(a1, (__int64)v9, 1);
      }
      else
      {
        MiDeleteCachedKernelStack((__int64)v9);
      }
    }
  }
  return result;
}
