/*
 * XREFs of ?DeferWndPos@DeferWindowPosHelper@@QEAAXPEAUHWND__@@0HHHHI@Z @ 0x180128514
 * Callers:
 *     ?AdjustDialogHeightToFitWithinMonitor@CColumnDlg@@AEAAXXZ @ 0x1801282F8 (-AdjustDialogHeightToFitWithinMonitor@CColumnDlg@@AEAAXXZ.c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180380408 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall DeferWindowPosHelper::DeferWndPos(HDWP *this, HWND a2, HWND a3, int a4, int y)
{
  HDWP v8; // rax
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( IsWindow(a2) && *this )
  {
    v8 = DeferWindowPos(*this, a2, 0LL, a4, y, 0, 0, 0x15u);
    *this = v8;
    if ( !v8 )
      wil::details::in1diag3::_Log_GetLastError(retaddr, (void *)0x26, (unsigned int)"shell\\shell32\\coldlg.cpp", v9);
  }
}
