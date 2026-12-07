/*
 * XREFs of SHELL32_SendToMenu_VerifyTargetedCommand
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ?_FindVerbOnWrappedMenu@CSendToMenu@@AEAAJPEBGPEAPEAUIShellItem@@@Z
 *     ?CreateWrappedMenu@CSendToMenu@@SAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAPEAV1@@Z
 *     ?ReleaseWrappedMenu@CSendToMenu@@QEAAXXZ
 */

__int64 __fastcall SHELL32_SendToMenu_VerifyTargetedCommand(
        IUnknown *a1,
        struct IDataObject *a2,
        enum DEFAULT_FOLDER_MENU_RESTRICTIONS a3,
        const unsigned __int16 *a4)
{
  int VerbOnWrappedMenu; // ebx
  struct IShellItem *v7; // [rsp+20h] [rbp-18h] BYREF
  CSendToMenu *v8; // [rsp+28h] [rbp-10h] BYREF

  VerbOnWrappedMenu = CSendToMenu::CreateWrappedMenu(a1, a2, a3, &v8);
  if ( VerbOnWrappedMenu >= 0 )
  {
    v7 = 0LL;
    VerbOnWrappedMenu = CSendToMenu::_FindVerbOnWrappedMenu((HMENU *)v8, a4, &v7);
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v7);
    CSendToMenu::ReleaseWrappedMenu(v8);
  }
  return (unsigned int)VerbOnWrappedMenu;
}
