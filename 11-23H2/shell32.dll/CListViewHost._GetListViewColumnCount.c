/*
 * XREFs of ?_GetListViewColumnCount@CListViewHost@@AEAAIXZ
 * Callers:
 *     ?_AutoSizeColumns@CListViewHost@@AEAAXXZ
 *     ?_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z
 *     ?_OnColumnOrderChanged@CListViewHost@@AEAAXXZ
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ
 *     ?_SetColumnFormats@CListViewHost@@AEAAXKKH@Z
 *     ?_UpdateFilterColumnUI@CListViewHost@@AEAAXXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CListViewHost::_GetListViewColumnCount(CListViewHost *this)
{
  unsigned int v1; // ebx
  HWND hWnd; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( (*(int (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 112) + 520LL))(*((_QWORD *)this + 112), &hWnd) >= 0 )
  {
    return (unsigned int)SendMessageW(hWnd, 0x1200u, 0LL, 0LL);
  }
  return v1;
}
