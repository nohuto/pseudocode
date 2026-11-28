/*
 * XREFs of ?s_FreeMenuItemData@CFolderMenu@@CAHPEAUFOLDERMENUITEMDATA@@PEAX@Z @ 0x18043CC90
 * Callers:
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x18043C31C (-_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@.c)
 * Callees:
 *     ??$SafeRelease@UIExplorerCommand@@@@YAXPEAPEAUIExplorerCommand@@@Z @ 0x18043A50C (--$SafeRelease@UIExplorerCommand@@@@YAXPEAPEAUIExplorerCommand@@@Z.c)
 */

__int64 __fastcall CFolderMenu::s_FreeMenuItemData(void *p, void *pData)
{
  SafeRelease<IExplorerCommand>((__int64 *)p + 2);
  DeleteObject(*((HGDIOBJ *)p + 3));
  CoTaskMemFree(*((LPVOID *)p + 5));
  CoTaskMemFree(*((LPVOID *)p + 6));
  LocalFree(p);
  return 1LL;
}
