/*
 * XREFs of ?_GetListViewColumnCount@CListViewHost@@AEAAIXZ @ 0x1800D64C0
 * Callers:
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ @ 0x1800A6D04 (-_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_AutoSizeColumns@CListViewHost@@AEAAXXZ @ 0x1800D61E4 (-_AutoSizeColumns@CListViewHost@@AEAAXXZ.c)
 *     ?_SetColumnFormats@CListViewHost@@AEAAXKKH@Z @ 0x1800D631C (-_SetColumnFormats@CListViewHost@@AEAAXKKH@Z.c)
 *     ?_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x180563AE0 (-_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?_OnColumnOrderChanged@CListViewHost@@AEAAXXZ @ 0x180565380 (-_OnColumnOrderChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateFilterColumnUI@CListViewHost@@AEAAXXZ @ 0x1805663D8 (-_UpdateFilterColumnUI@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::_GetListViewColumnCount(CListViewHost *this)
{
  unsigned int v1; // ebx
  HWND hWnd; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( (*(int (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 112) + 520LL))(*((_QWORD *)this + 112), &hWnd) >= 0 )
    return (unsigned int)SendMessageW(hWnd, 0x1200u, 0LL, 0LL);
  return v1;
}
