/*
 * XREFs of ?InvokeVerbOnWrappedMenu@CSendToMenu@@QEAAJPEBG@Z @ 0x1805D82C0
 * Callers:
 *     SHELL32_SendToMenu_InvokeTargetedCommand @ 0x1805D8E90 (SHELL32_SendToMenu_InvokeTargetedCommand.c)
 * Callees:
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180065BD8 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_FindVerbOnWrappedMenu@CSendToMenu@@AEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1801D7FFA (-_FindVerbOnWrappedMenu@CSendToMenu@@AEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     ?_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x1805D8CD8 (-_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@.c)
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
    VerbOnWrappedMenu = CSendToMenu::_InvokeDropOnShellItem(this, v5, phwnd, 0LL);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v5);
  return (unsigned int)VerbOnWrappedMenu;
}
