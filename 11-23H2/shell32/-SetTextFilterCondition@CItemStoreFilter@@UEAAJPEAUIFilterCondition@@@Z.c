/*
 * XREFs of ?SetTextFilterCondition@CItemStoreFilter@@UEAAJPEAUIFilterCondition@@@Z @ 0x180568550
 * Callers:
 *     <none>
 * Callees:
 *     ?_ExpandTextCondition@CItemStoreFilter@@AEAAJXZ @ 0x180568868 (-_ExpandTextCondition@CItemStoreFilter@@AEAAJXZ.c)
 */

__int64 __fastcall CItemStoreFilter::SetTextFilterCondition(CItemStoreFilter *this, IUnknown *a2)
{
  AcquireSRWLockExclusive((PSRWLOCK)this + 4);
  IUnknown_Set((IUnknown **)this + 6, a2);
  CItemStoreFilter::_ExpandTextCondition(this);
  ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
  return 0LL;
}
