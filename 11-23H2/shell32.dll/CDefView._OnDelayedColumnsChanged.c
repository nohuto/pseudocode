/*
 * XREFs of ?_OnDelayedColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z
 * Callers:
 *     ?_OnColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z
 */

__int64 __fastcall CDefView::_OnDelayedColumnsChanged(__int64 a1, char a2)
{
  __int64 result; // rax

  if ( (a2 & 7) != 0 )
  {
    KillTimer(*(HWND *)(a1 + 696), 6uLL);
    *(_DWORD *)(a1 + 932) = 1;
    result = CDefView::_FireEvent((CDefView *)a1, 212, 0LL);
  }
  *(_DWORD *)(a1 + 1368) = 0;
  return result;
}
