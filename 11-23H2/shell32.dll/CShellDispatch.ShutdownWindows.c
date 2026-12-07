/*
 * XREFs of ?ShutdownWindows@CShellDispatch@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_TrayCommand@CShellDispatch@@IEAAJI@Z
 */

__int64 __fastcall CShellDispatch::ShutdownWindows(CShellDispatch *this)
{
  return CShellDispatch::_TrayCommand(this, 0x1FAu);
}
