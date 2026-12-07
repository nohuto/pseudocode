/*
 * XREFs of ?InvokeVerbOnWrappedMenu@CSendToMenu@@QEAAJPEBG@Z
 * Callers:
 *     SHELL32_SendToMenu_InvokeTargetedCommand
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ?_FindVerbOnWrappedMenu@CSendToMenu@@AEAAJPEBGPEAPEAUIShellItem@@@Z
 *     ?_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@@@Z
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSendToMenu::InvokeVerbOnWrappedMenu(CSendToMenu *this, const unsigned __int16 *a2)
{
  int VerbOnWrappedMenu; // ebx
  struct IShellItem *v5; // [rsp+20h] [rbp-28h] BYREF
  HWND phwnd; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0LL;
  VerbOnWrappedMenu = CSendToMenu::_FindVerbOnWrappedMenu((HMENU *)this, a2, &v5);
  if ( VerbOnWrappedMenu >= 0 )
  {
    GetWindowFromSite(*((IUnknown **)this + 1), &phwnd);
    VerbOnWrappedMenu = CSendToMenu::_InvokeDropOnShellItem((__int64)this, (__int64 *)v5, (EdpHelpers *)phwnd, 0);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v5);
  return (unsigned int)VerbOnWrappedMenu;
}
