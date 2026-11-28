/*
 * XREFs of ?Reset@CBrowserProgressAggregator@@UEAAJXZ @ 0x180004E00
 * Callers:
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x18000499C (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 * Callees:
 *     ?_ResetInform@CBrowserProgressAggregator@@AEAAXXZ @ 0x180006804 (-_ResetInform@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ?_ResetProgress@CBrowserProgressAggregator@@AEAAXXZ @ 0x180006860 (-_ResetProgress@CBrowserProgressAggregator@@AEAAXXZ.c)
 */

__int64 __fastcall CBrowserProgressAggregator::Reset(CBrowserProgressAggregator *this)
{
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  CBrowserProgressAggregator::_ResetProgress((CBrowserProgressAggregator *)((char *)this - 8));
  CBrowserProgressAggregator::_ResetInform((CBrowserProgressAggregator *)((char *)this - 8));
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return 0LL;
}
