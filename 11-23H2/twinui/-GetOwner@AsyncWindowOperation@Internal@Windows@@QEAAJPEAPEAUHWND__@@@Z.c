/*
 * XREFs of ?GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z @ 0x1803D1D2C
 * Callers:
 *     _lambda_4af098f92d5666742543a53418d89411_::operator() @ 0x1803CF470 (_lambda_4af098f92d5666742543a53418d89411_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::AsyncWindowOperation::GetOwner(HWND *this, HWND *a2)
{
  HWND v2; // rcx

  v2 = *this;
  *a2 = v2;
  return !IsWindow(v2) ? 0x80070578 : 0;
}
