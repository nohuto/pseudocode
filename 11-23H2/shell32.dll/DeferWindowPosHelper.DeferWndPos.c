/*
 * XREFs of ?DeferWndPos@DeferWindowPosHelper@@QEAAXPEAUHWND__@@0HHHHI@Z
 * Callers:
 *     ?AdjustDialogHeightToFitWithinMonitor@CColumnDlg@@AEAAXXZ
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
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
    {
      wil::details::in1diag3::_Log_GetLastError(retaddr, (void *)0x26, (__int64)"shell\\shell32\\coldlg.cpp", v9);
    }
  }
}
