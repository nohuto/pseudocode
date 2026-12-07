/*
 * XREFs of ?SetActivationTime@CClassicWindow@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CClassicWindow::SetActivationTime(_FILETIME *this)
{
  GetSystemTimeAsFileTime(this + 4);
}
