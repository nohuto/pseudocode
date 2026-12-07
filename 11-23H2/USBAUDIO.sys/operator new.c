/*
 * XREFs of ??2@YAPEAX_KW4_POOL_TYPE@@K@Z
 * Callers:
 *     ?AddFileToOpenHandles@CSidebandDevice@@AEAAJPEAU_FILE_OBJECT@@@Z
 *     InitializeSideband
 * Callees:
 *     memset
 */

PVOID __fastcall operator new(size_t Size, enum _POOL_TYPE a2, ULONG a3)
{
  PVOID PoolWithTag; // rax
  PVOID v5; // rbx

  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, Size, a3);
  v5 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, Size);
  }
  return v5;
}
