/*
 * XREFs of ?SetCallback@CDefView@@UEAAJPEAUIShellFolderViewCB@@PEAPEAU2@@Z @ 0x180374570
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YAXPEAPEAUIFolderFilter@@@Z @ 0x1800E2A90 (--$SafeRelease@UIFolderFilter@@@@YAXPEAPEAUIFolderFilter@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::SetCallback(CDefView *this, struct IShellFolderViewCB *a2, struct IShellFolderViewCB **a3)
{
  char *v3; // rsi

  *a3 = 0LL;
  v3 = (char *)this + 888;
  *a3 = (struct IShellFolderViewCB *)*((_QWORD *)this + 110);
  SafeRelease<IFolderFilter>((__int64 *)this + 111);
  *((_QWORD *)this + 110) = a2;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IShellFolderViewCB *))a2->lpVtbl[1].MessageSFVCB)(a2);
    ((void (__fastcall *)(struct IShellFolderViewCB *, GUID *, char *))a2->lpVtbl->MessageSFVCB)(
      a2,
      &GUID_9cc22886_dc8e_11d2_b1d0_00c04f8eeb3e,
      v3);
  }
  return 0LL;
}
