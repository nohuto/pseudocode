/*
 * XREFs of ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z @ 0x1800681B0
 * Callers:
 *     ?FilterByText@CDefView@@UEAAJPEBG0@Z @ 0x1800315F0 (-FilterByText@CDefView@@UEAAJPEBG0@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800ACB9C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnClearFilterPreview@CDefView@@UEAAJI@Z @ 0x180371F90 (-OnClearFilterPreview@CDefView@@UEAAJI@Z.c)
 *     ?OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z @ 0x1803725D0 (-OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z.c)
 * Callees:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x180068238 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z @ 0x18037CB54 (-_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z.c)
 */

void __fastcall CDefView::_OnDelayedFilterContents(HWND *this, int a2)
{
  const WCHAR *v3; // rdx
  const WCHAR *v4; // r8

  if ( !this[120] && (!*((_DWORD *)this + 234) || a2) )
  {
    KillTimer(this[87], 5uLL);
    v3 = &pszStart;
    v4 = &pszStart;
    if ( this[146] )
      v4 = (const WCHAR *)this[146];
    if ( this[145] )
      v3 = (const WCHAR *)this[145];
    CDefView::_SetTextFilter(this, v3, v4, 0LL);
    if ( *((_DWORD *)this + 236) )
    {
      CDefView::_FilterItems(this, *((unsigned int *)this + 232));
      *((_DWORD *)this + 236) = 0;
      *((_DWORD *)this + 232) = 0;
      *((_DWORD *)this + 295) = 0;
    }
  }
}
