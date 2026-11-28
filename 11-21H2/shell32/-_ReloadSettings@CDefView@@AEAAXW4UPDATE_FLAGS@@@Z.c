/*
 * XREFs of ?_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z @ 0x1800E57FC
 * Callers:
 *     ?_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800E5688 (-_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 * Callees:
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x18005FFE4 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     ?_CallRefresh@CDefView@@AEAAXH@Z @ 0x1800BB9D0 (-_CallRefresh@CDefView@@AEAAXH@Z.c)
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x1800C2F4C (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 */

__int64 __fastcall CDefView::_ReloadSettings(CDefView *a1, unsigned int a2)
{
  int v4; // ebx

  SHGlobalCounterIncrement(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  if ( (a2 & 0x10) != 0 )
    CDefView::_CallRefresh(a1, 1);
  v4 = *((_DWORD *)a1 + 166);
  CDefView::_SetUpMenus(a1, v4);
  *((_DWORD *)a1 + 166) = v4;
  CDefView::_ApplySettings(a1, (a2 >> 2) & 1, 1);
  return IsPathSharedW(&pszStart, 1LL);
}
