/*
 * XREFs of ?_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z @ 0x1800DB9BC
 * Callers:
 *     ?_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800DB850 (-_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 * Callees:
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x1800AA700 (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 *     ?_CallRefresh@CDefView@@AEAAXH@Z @ 0x1800B0A9C (-_CallRefresh@CDefView@@AEAAXH@Z.c)
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x1800B9FAC (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 */

__int64 __fastcall CDefView::_ReloadSettings(CDefView *a1, unsigned int a2)
{
  int v4; // ebx

  SHGlobalCounterIncrement(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  if ( (a2 & 0x10) != 0 )
    CDefView::_CallRefresh(a1, 1);
  v4 = *((_DWORD *)a1 + 180);
  CDefView::_SetUpMenus(a1, v4);
  *((_DWORD *)a1 + 180) = v4;
  CDefView::_ApplySettings((IUnknown **)a1, (a2 >> 2) & 1, 1);
  return IsPathSharedW(&pszStart, 1LL);
}
