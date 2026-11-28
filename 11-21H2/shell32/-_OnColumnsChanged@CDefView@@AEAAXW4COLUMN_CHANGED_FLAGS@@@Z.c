/*
 * XREFs of ?_OnColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z @ 0x180060B34
 * Callers:
 *     ?OnColumnsChanged@CDefView@@UEAAJXZ @ 0x180060B10 (-OnColumnsChanged@CDefView@@UEAAJXZ.c)
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x18007E1C0 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 * Callees:
 *     <none>
 */

UINT_PTR __fastcall CDefView::_OnColumnsChanged(__int64 a1, int a2)
{
  UINT DoubleClickTime; // eax

  if ( *(_DWORD *)(a1 + 912) )
    return CDefView::_OnDelayedColumnsChanged();
  *(_DWORD *)(a1 + 1344) |= a2;
  DoubleClickTime = GetDoubleClickTime();
  return SetTimer(*(HWND *)(a1 + 640), 6uLL, DoubleClickTime >> 1, 0LL);
}
