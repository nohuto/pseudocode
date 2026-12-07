/*
 * XREFs of ?_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIExplorerCommand@@@Z
 * Callers:
 *     ?Execute@CCommandStoreShimOverCommandFolder@@UEAAJXZ
 *     ?GetState@CCommandStoreShimOverCommandFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_GetDefaultCommandFolderAndView@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIShellFolder@@PEAPEAUIShellView@@@Z
 *     ?_GetExplorerCommandFromFolderViewCB@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIShellFolder@@PEAUIShellView@@PEAPEAUIExplorerCommand@@@Z
 *     ?_GetSpecifiedCommandFolderAndView@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIShellFolder@@PEAPEAUIShellView@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCommandStoreShimOverCommandFolder::_GetExplorerCommand(
        CCommandStoreShimOverCommandFolder *this,
        struct IExplorerCommand **a2)
{
  struct IShellFolder *v4; // rdx
  int SpecifiedCommandFolderAndView; // ebx
  struct IShellView *v7; // [rsp+20h] [rbp-28h] BYREF
  struct IShellFolder *v8; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  v7 = 0LL;
  SpecifiedCommandFolderAndView = CCommandStoreShimOverCommandFolder::_GetSpecifiedCommandFolderAndView(this, &v8, &v7);
  if ( SpecifiedCommandFolderAndView < 0 )
  {
    SpecifiedCommandFolderAndView = CCommandStoreShimOverCommandFolder::_GetDefaultCommandFolderAndView(
                                      (IUnknown **)this,
                                      &v8,
                                      &v7);
  }
  if ( SpecifiedCommandFolderAndView >= 0 )
  {
    SpecifiedCommandFolderAndView = CCommandStoreShimOverCommandFolder::_GetExplorerCommandFromFolderViewCB(
                                      this,
                                      v4,
                                      (IUnknown *)v7,
                                      a2);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v7);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v8);
  return (unsigned int)SpecifiedCommandFolderAndView;
}
