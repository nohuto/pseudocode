/*
 * XREFs of ?RefreshMenu@CShellDispatch@@UEAAJXZ @ 0x180660360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CShellDispatch::RefreshMenu(CShellDispatch *this)
{
  return CShellDispatch::_TrayCommand(this, 0xA220u);
}
