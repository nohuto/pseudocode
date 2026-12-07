/*
 * XREFs of ?HasFilter@CItemStoreFilter@@UEAAJHPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID
 */

__int64 __fastcall CItemStoreFilter::HasFilter(RTL_SRWLOCK *this, char a2, int *a3)
{
  int v6; // r9d

  *a3 = 0;
  AcquireSRWLockShared(this + 4);
  v6 = 1;
  if ( ((a2 & 1) == 0 || !this[5].Ptr)
    && ((a2 & 2) == 0 || !this[7].Ptr)
    && ((a2 & 4) == 0 || !this[10].Ptr)
    && ((a2 & 8) == 0 || !this[14].Ptr && !LODWORD(this[13].Ptr) && IsEqualGUID(&this[11].Ptr, &PKEY_Null)) )
  {
    v6 = 0;
  }
  *a3 = v6;
  ReleaseSRWLockShared(this + 4);
  return 0LL;
}
