/*
 * XREFs of ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z
 * Callers:
 *     ?FilterByText@CDefView@@UEAAJPEBG0@Z
 *     ?OnClearFilterPreview@CDefView@@UEAAJI@Z
 *     ?OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z
 */

void __fastcall CDefView::_OnDelayedFilterContents(CDefView *this, int a2)
{
  const WCHAR *v3; // rdx
  const WCHAR *v4; // r8
  int v5; // r8d

  if ( !*((_QWORD *)this + 120) && (!*((_DWORD *)this + 234) || a2) )
  {
    KillTimer(*((HWND *)this + 87), 5uLL);
    v3 = &pszStart;
    v4 = &pszStart;
    if ( *((_QWORD *)this + 146) )
    {
      v4 = (const WCHAR *)*((_QWORD *)this + 146);
    }
    if ( *((_QWORD *)this + 145) )
    {
      v3 = (const WCHAR *)*((_QWORD *)this + 145);
    }
    CDefView::_SetTextFilter((unsigned __int64)this, v3, v4, 0);
    v5 = *((_DWORD *)this + 236);
    if ( v5 )
    {
      CDefView::_FilterItems((__int64)this, *((_DWORD *)this + 232), v5);
      *((_DWORD *)this + 236) = 0;
      *((_DWORD *)this + 232) = 0;
      *((_DWORD *)this + 295) = 0;
    }
  }
}
