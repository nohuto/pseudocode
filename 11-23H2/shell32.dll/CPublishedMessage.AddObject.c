/*
 * XREFs of ?AddObject@CPublishedMessage@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyUnOwned@UIUnknown@@@@@@QEAAJPEAUIUnknown@@PEAH@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CPublishedMessage::AddObject(HDPA *this, struct IUnknown *a2)
{
  int appended; // ebx

  appended = CDPA_Base<IUnknown,CTContainer_PolicyUnOwned<IUnknown>>::AppendPtr(this + 7, a2);
  if ( appended >= 0 )
  {
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  }
  return (unsigned int)appended;
}
