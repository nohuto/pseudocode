/*
 * XREFs of ?AddUser@CPublishedItem@@UEAAJPEAUIPropertyStoreFactory@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@UIPropertyStoreFactory@@V?$CTContainer_PolicyRelease@UIPropertyStoreFactory@@@@@@QEAAJPEAUIPropertyStoreFactory@@PEAH@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CPublishedItem::AddUser(CPublishedItem *this, struct IPropertyStoreFactory *a2)
{
  HDPA *v2; // rcx
  int appended; // ebx

  v2 = (HDPA *)((char *)this + 32);
  appended = -2147467260;
  if ( !*v2 || *(int *)*v2 < 24 )
  {
    appended = CDPA_Base<IPropertyStoreFactory,CTContainer_PolicyRelease<IPropertyStoreFactory>>::AppendPtr(v2, a2);
    if ( appended >= 0 )
    {
      ((void (__fastcall *)(struct IPropertyStoreFactory *))a2->lpVtbl->AddRef)(a2);
    }
  }
  return (unsigned int)appended;
}
