/*
 * XREFs of RtlpAllocDeallocQueryBuffer
 * Callers:
 *     RtlpQueryRegistryValues
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

PVOID __fastcall RtlpAllocDeallocQueryBuffer(SIZE_T *a1, void *a2, __int64 a3, int *a4)
{
  PVOID Pool2; // rsi
  int v5; // ebx

  Pool2 = 0LL;
  v5 = 0;
  if ( a2 )
  {
    ExFreePoolWithTag(a2, 0);
  }
  if ( a1 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, *a1, 'vrqR');
    if ( !Pool2 )
    {
      v5 = -1073741801;
    }
  }
  if ( a4 )
  {
    *a4 = v5;
  }
  return Pool2;
}
