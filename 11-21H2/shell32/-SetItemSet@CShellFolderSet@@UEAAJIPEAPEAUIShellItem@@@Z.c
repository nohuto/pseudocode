/*
 * XREFs of ?SetItemSet@CShellFolderSet@@UEAAJIPEAPEAUIShellItem@@@Z @ 0x18038A3E0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_EnumCallback @ 0x1800DF3BC (DPA_EnumCallback.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAJPEAUIShellItem@@PEAH@Z @ 0x180389E1C (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAJPEAUIShel.c)
 *     DPA_DeleteAllPtrs @ 0x1805DDEE0 (DPA_DeleteAllPtrs.c)
 */

__int64 __fastcall CShellFolderSet::SetItemSet(HDPA *this, unsigned int a2, struct IShellItem **a3)
{
  HDPA *v3; // rsi
  int appended; // edi
  __int64 v7; // rbx

  v3 = this + 11;
  DPA_EnumCallback(this[11], (PFNDAENUMCALLBACK)DPA_ReleaseCB<IShellItem>, 0LL);
  if ( *v3 )
    DPA_DeleteAllPtrs(*v3);
  appended = 0;
  v7 = 0LL;
  do
  {
    if ( (unsigned int)v7 >= a2 )
      break;
    appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(v3, a3[v7]);
    if ( appended >= 0 )
      ((void (__fastcall *)(struct IShellItem *))a3[v7]->lpVtbl->AddRef)(a3[v7]);
    v7 = (unsigned int)(v7 + 1);
  }
  while ( appended >= 0 );
  return (unsigned int)appended;
}
