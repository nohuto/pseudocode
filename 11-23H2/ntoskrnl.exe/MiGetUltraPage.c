/*
 * XREFs of MiGetUltraPage
 * Callers:
 *     MiCreateUltraThreadContextHelper
 *     MiReplenishUltraPageTables
 * Callees:
 *     MiGetPage
 *     MiGetSlabPage
 *     MiSetOriginalPtePfnFromFreeList
 */

__int64 __fastcall MiGetUltraPage(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  __int64 SlabPage; // r8
  unsigned __int64 *v4; // rcx

  v2 = *(_DWORD *)(a1 + 12) | _InterlockedExchangeAdd(*(volatile signed __int32 **)a1, 1u) & *(_DWORD *)(a1 + 8);
  if ( a2 && (SlabPage = MiGetSlabPage((unsigned int)&MiSystemPartition, 6, v2, 24, 0LL, 0), SlabPage != -1)
    || (SlabPage = MiGetPage((__int64)&MiSystemPartition, v2, 778), SlabPage != -1) )
  {
    v4 = (unsigned __int64 *)(48 * SlabPage - 0x21FFFFFFFFF0LL);
    *v4 = ZeroPte;
    MiSetOriginalPtePfnFromFreeList(v4);
  }
  return SlabPage;
}
