/*
 * XREFs of ?SetItemSet@CShellFolderSet@@UEAAJIPEAPEAUIShellItem@@@Z @ 0x18040BA50
 * Callers:
 *     <none>
 * Callees:
 *     DPA_EnumCallback @ 0x1800DCDF4 (DPA_EnumCallback.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAJPEAUIShellItem@@PEAH@Z @ 0x18040B56C (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAJPEAUIShel.c)
 *     DPA_DeleteAllPtrs @ 0x18068B804 (DPA_DeleteAllPtrs.c)
 */

__int64 __fastcall CShellFolderSet::SetItemSet(HDPA *this, unsigned int a2, struct IShellItem **a3)
{
  HDPA *v3; // rsi
  unsigned int v6; // ebx
  __int64 v7; // rdi
  __int64 v8; // rbp
  int appended; // eax

  v3 = this + 11;
  DPA_EnumCallback(this[11], (PFNDAENUMCALLBACK)DPA_ReleaseCB<IShellItem>, 0LL);
  if ( *v3 )
    DPA_DeleteAllPtrs(*v3);
  v6 = 0;
  v7 = 0LL;
  while ( (unsigned int)v7 < a2 )
  {
    v8 = (unsigned int)v7;
    appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(v3, a3[v7]);
    v7 = (unsigned int)(v7 + 1);
    v6 = appended;
    if ( appended < 0 )
      break;
    ((void (__fastcall *)(struct IShellItem *))a3[v8]->lpVtbl->AddRef)(a3[v8]);
  }
  return v6;
}
