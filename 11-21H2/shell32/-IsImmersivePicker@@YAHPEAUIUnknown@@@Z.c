/*
 * XREFs of ?IsImmersivePicker@@YAHPEAUIUnknown@@@Z @ 0x1802588FC
 * Callers:
 *     ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x1802DFB38 (-_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     ?_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1802E074C (-_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z.c)
 *     ?_WaitCursor@CExplorerBrowser@@AEAAXH@Z @ 0x1802E2B58 (-_WaitCursor@CExplorerBrowser@@AEAAXH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

_BOOL8 __fastcall IsImmersivePicker(IUnknown *punk)
{
  BOOL v1; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  ppvOut = 0LL;
  if ( punk )
  {
    Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&ppvOut);
    v1 = IUnknown_QueryService(punk, &IID_IFilePickerInternal, &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa, &ppvOut) >= 0;
  }
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&ppvOut);
  return v1;
}
