/*
 * XREFs of ?AddRef@CProgressDialog@@WBI@EAAKXZ @ 0x180135AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProgressDialog::AddRef(__int64 a1)
{
  return CShellExecute::AddRef((CShellExecute *)(a1 - 24));
}
