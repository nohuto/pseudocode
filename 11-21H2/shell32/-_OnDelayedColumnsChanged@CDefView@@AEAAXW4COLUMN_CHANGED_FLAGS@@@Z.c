/*
 * XREFs of ?_OnDelayedColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z @ 0x180061994
 * Callers:
 *     ?_OnColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z @ 0x180060B34 (-_OnColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180065A4C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x180061DDC (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall CDefView::_OnDelayedColumnsChanged(__int64 a1, char a2)
{
  __int64 result; // rax

  if ( (a2 & 7) != 0 )
  {
    KillTimer(*(HWND *)(a1 + 640), 6uLL);
    *(_DWORD *)(a1 + 876) = 1;
    result = CDefView::_FireEvent((CDefView *)a1, 212, 0LL);
  }
  *(_DWORD *)(a1 + 1344) = 0;
  return result;
}
