/*
 * XREFs of ?IsImmersivePicker@@YAHPEAUIUnknown@@@Z
 * Callers:
 *     ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z
 *     ?_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z
 *     ?_WaitCursor@CExplorerBrowser@@AEAAXH@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 */

_BOOL8 __fastcall IsImmersivePicker(IUnknown *punk)
{
  BOOL v1; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  ppvOut = 0LL;
  if ( punk )
  {
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&ppvOut);
    v1 = IUnknown_QueryService(punk, &IID_IFilePickerInternal, &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa, &ppvOut) >= 0;
  }
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&ppvOut);
  return v1;
}
