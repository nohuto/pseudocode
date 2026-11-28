/*
 * XREFs of ?GetMenuRestrictions@CDefFolderMenu@@UEAAJW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAW42@@Z @ 0x1800E5100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefFolderMenu::GetMenuRestrictions(
        CDefFolderMenu *this,
        enum DEFAULT_FOLDER_MENU_RESTRICTIONS a2,
        enum DEFAULT_FOLDER_MENU_RESTRICTIONS *a3)
{
  *a3 = a2 & *((_DWORD *)this + 323);
  return 0LL;
}
