/*
 * XREFs of ?SetFilter@CExplorerBrowser@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YAXPEAPEAUIFolderFilter@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CExplorerBrowser::SetFilter(CExplorerBrowser *this, struct IUnknown *a2)
{
  char *v2; // rsi
  unsigned int v4; // ebx

  v2 = (char *)this + 400;
  v4 = 0;
  SafeRelease<IFolderFilter>((__int64 *)this + 50);
  if ( a2 )
  {
    return ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_9cc22886_dc8e_11d2_b1d0_00c04f8eeb3e,
             v2);
  }
  return v4;
}
