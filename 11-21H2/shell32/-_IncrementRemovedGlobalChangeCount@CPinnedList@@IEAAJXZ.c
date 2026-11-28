/*
 * XREFs of ?_IncrementRemovedGlobalChangeCount@CPinnedList@@IEAAJXZ @ 0x180501384
 * Callers:
 *     ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x180386BA0 (-RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?RemoveFromList@CTaskbandPin@@UEAAJPEAUIShellItem@@@Z @ 0x180419300 (-RemoveFromList@CTaskbandPin@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_GetRemovedGlobalChangeCount@CPinnedList@@IEAAKXZ @ 0x1800DD7A8 (-_GetRemovedGlobalChangeCount@CPinnedList@@IEAAKXZ.c)
 */

signed int __fastcall CPinnedList::_IncrementRemovedGlobalChangeCount(CPinnedList *this)
{
  int v1; // eax

  v1 = CPinnedList::_GetRemovedGlobalChangeCount(this);
  return SHRegSetDWORD(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage",
           L"FavoritesRemovedChanges",
           v1 + 1);
}
