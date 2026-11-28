/*
 * XREFs of ?GetIDListFilters@CItemStoreFilter@@UEAAJPEAPEAUIObjectCollection@@@Z @ 0x1800DF5B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CItemStoreFilter::GetIDListFilters(RTL_SRWLOCK *this, struct IObjectCollection **a2)
{
  struct IObjectCollection *Ptr; // rcx

  AcquireSRWLockShared(this + 4);
  Ptr = (struct IObjectCollection *)this[5].Ptr;
  *a2 = Ptr;
  if ( Ptr )
    ((void (__fastcall *)(struct IObjectCollection *))Ptr->lpVtbl->AddRef)(Ptr);
  ReleaseSRWLockShared(this + 4);
  return *a2 == 0LL ? 0x80004005 : 0;
}
