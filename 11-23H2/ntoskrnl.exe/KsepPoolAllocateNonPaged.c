/*
 * XREFs of KsepPoolAllocateNonPaged
 * Callers:
 *     KseSetCompletionHook
 *     KseShimDriverIoCallbacks
 * Callees:
 *     ExAllocatePool2
 *     memset
 */

PVOID __fastcall KsepPoolAllocateNonPaged(size_t Size)
{
  PVOID Pool2; // rax
  PVOID v3; // rbx

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, Size, 'bESK');
  v3 = Pool2;
  if ( Pool2 )
  {
    _InterlockedIncrement(&dword_140C40808);
    memset(Pool2, 0, Size);
  }
  else
  {
    _InterlockedIncrement(&dword_140C40814);
  }
  return v3;
}
