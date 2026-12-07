/*
 * XREFs of ?SetTextFilterCondition@CItemStoreFilter@@UEAAJPEAUIFilterCondition@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ExpandTextCondition@CItemStoreFilter@@AEAAJXZ
 */

__int64 __fastcall CItemStoreFilter::SetTextFilterCondition(CItemStoreFilter *this, IUnknown *a2)
{
  AcquireSRWLockExclusive((PSRWLOCK)this + 4);
  IUnknown_Set((IUnknown **)this + 6, a2);
  CItemStoreFilter::_ExpandTextCondition(this);
  ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
  return 0LL;
}
