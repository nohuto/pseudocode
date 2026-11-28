/*
 * XREFs of ?QueryContextMenu@CMergedFldrContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180455D50
 * Callers:
 *     <none>
 * Callees:
 *     Shell_MergeMenus @ 0x180077E10 (Shell_MergeMenus.c)
 */

__int64 __fastcall CMergedFldrContextMenu::QueryContextMenu(
        CMergedFldrContextMenu *this,
        HMENU a2,
        UINT a3,
        UINT a4,
        UINT uIDAdjustMax,
        char a6)
{
  HMENU v9; // rax
  HMENU v10; // rbp
  __int16 v11; // bx

  if ( !a2 )
    return 2147942487LL;
  v9 = (HMENU)SHLoadMenuPopup(g_hinst, 305LL);
  v10 = v9;
  if ( !v9 )
    return 2147942414LL;
  v11 = Shell_MergeMenus(a2, v9, a3, a4, uIDAdjustMax, 1u);
  if ( (a6 & 2) != 0 )
  {
    DeleteMenu(a2, a4 + 5, 0);
    DeleteMenu(a2, a4 + 6, 0);
    DeleteMenu(a2, a4 + 7, 0);
  }
  DestroyMenu(v10);
  return (unsigned __int16)(v11 - a4);
}
