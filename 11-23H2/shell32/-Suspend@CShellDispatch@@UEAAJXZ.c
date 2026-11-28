/*
 * XREFs of ?Suspend@CShellDispatch@@UEAAJXZ @ 0x18065FD20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CShellDispatch::Suspend(CShellDispatch *this)
{
  return CShellDispatch::_TrayCommand(this, 0x199u);
}
