/*
 * XREFs of ?AddObject@CPublishedMessage@@UEAAJPEAUIUnknown@@@Z @ 0x180511830
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AppendPtr@?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyUnOwned@UIUnknown@@@@@@QEAAJPEAUIUnknown@@PEAH@Z @ 0x1802B24BC (-AppendPtr@-$CDPA_Base@UIUnknown@@V-$CTContainer_PolicyUnOwned@UIUnknown@@@@@@QEAAJPEAUIUnknown@.c)
 */

__int64 __fastcall CPublishedMessage::AddObject(HDPA *this, struct IUnknown *a2)
{
  int appended; // ebx

  appended = CDPA_Base<IUnknown,CTContainer_PolicyUnOwned<IUnknown>>::AppendPtr(this + 7, a2);
  if ( appended >= 0 )
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  return (unsigned int)appended;
}
