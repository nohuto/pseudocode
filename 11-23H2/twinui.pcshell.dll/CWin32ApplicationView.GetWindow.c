/*
 * XREFs of ?GetWindow@CWin32ApplicationView@@UEAAJPEAPEAUHWND__@@@Z
 * Callers:
 *     ?IsMirrored@CWin32ApplicationView@@UEAAJPEAH@Z
 *     ?SetViewState@CWin32ApplicationView@@UEAAJI@Z
 *     _lambda_8642074a08b00918dbc99c393cacc902_::operator()
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CWin32ApplicationView::GetWindow(CWin32ApplicationView *this, HWND *a2)
{
  *a2 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 24LL))(*((_QWORD *)this + 8));
  return 0LL;
}
