/*
 * XREFs of ?AddUser@CPublishedItem@@UEAAJPEAUIPropertyStoreFactory@@@Z @ 0x1805A9310
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AppendPtr@?$CDPA_Base@UIPropertyStoreFactory@@V?$CTContainer_PolicyRelease@UIPropertyStoreFactory@@@@@@QEAAJPEAUIPropertyStoreFactory@@PEAH@Z @ 0x1805A9500 (-AppendPtr@-$CDPA_Base@UIPropertyStoreFactory@@V-$CTContainer_PolicyRelease@UIPropertyStoreFacto.c)
 */

__int64 __fastcall CPublishedItem::AddUser(CPublishedItem *this, struct IPropertyStoreFactory *a2)
{
  int appended; // ebx
  int *v4; // rax

  appended = -2147467260;
  v4 = (int *)*((_QWORD *)this + 4);
  if ( !v4 || *v4 < 24 )
  {
    appended = CDPA_Base<IPropertyStoreFactory,CTContainer_PolicyRelease<IPropertyStoreFactory>>::AppendPtr();
    if ( appended >= 0 )
      ((void (__fastcall *)(struct IPropertyStoreFactory *))a2->lpVtbl->AddRef)(a2);
  }
  return (unsigned int)appended;
}
