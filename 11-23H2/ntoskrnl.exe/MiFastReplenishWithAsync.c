/*
 * XREFs of MiFastReplenishWithAsync
 * Callers:
 *     MiMakeZeroedPageTablesEx
 * Callees:
 *     MiAsyncSlabReplenish
 *     MiReplenishSlabAllocator
 */

__int64 __fastcall MiFastReplenishWithAsync(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx

  v3 = MiReplenishSlabAllocator(a1, a2, 64LL);
  if ( !v3 )
  {
    MiAsyncSlabReplenish(a1, 0LL, 1);
  }
  return v3;
}
