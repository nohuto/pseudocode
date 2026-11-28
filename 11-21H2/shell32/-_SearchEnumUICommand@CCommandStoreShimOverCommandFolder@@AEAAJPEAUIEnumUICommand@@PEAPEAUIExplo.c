/*
 * XREFs of ?_SearchEnumUICommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIEnumUICommand@@PEAPEAUIExplorerCommand@@@Z @ 0x180389824
 * Callers:
 *     ?_GetExplorerCommandFromFolderViewCB@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIShellFolder@@PEAUIShellView@@PEAPEAUIExplorerCommand@@@Z @ 0x18016C85A (-_GetExplorerCommandFromFolderViewCB@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIShellFolder@@.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_SearchEnumExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@PEAPEAUIExplorerCommand@@@Z @ 0x180389714 (-_SearchEnumExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@P.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCommandStoreShimOverCommandFolder::_SearchEnumUICommand(
        CCommandStoreShimOverCommandFolder *this,
        struct IEnumUICommand *a2,
        struct IExplorerCommand **a3)
{
  int v5; // ebx
  struct IEnumExplorerCommand *v7; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v7 = 0LL;
  v5 = (**(__int64 (__fastcall ***)(struct IEnumUICommand *, GUID *, struct IEnumExplorerCommand **))a2)(
         a2,
         &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
         &v7);
  if ( v5 >= 0 )
    v5 = CCommandStoreShimOverCommandFolder::_SearchEnumExplorerCommand(this, v7, a3);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v7);
  return (unsigned int)v5;
}
