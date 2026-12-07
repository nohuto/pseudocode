/*
 * XREFs of ?_OnColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z
 * Callers:
 *     ?OnColumnsChanged@CDefView@@UEAAJXZ
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z
 * Callees:
 *     ?_OnDelayedColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z
 */

UINT_PTR __fastcall CDefView::_OnColumnsChanged(__int64 a1, int a2)
{
  UINT DoubleClickTime; // eax

  if ( *(_DWORD *)(a1 + 968) )
  {
    return CDefView::_OnDelayedColumnsChanged(a1, a2);
  }
  *(_DWORD *)(a1 + 1368) |= a2;
  DoubleClickTime = GetDoubleClickTime();
  return SetTimer(*(HWND *)(a1 + 696), 6uLL, DoubleClickTime >> 1, 0LL);
}
