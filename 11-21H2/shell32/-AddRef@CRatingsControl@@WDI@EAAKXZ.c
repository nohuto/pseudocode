/*
 * XREFs of ?AddRef@CRatingsControl@@WDI@EAAKXZ @ 0x180135B60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRatingsControl::AddRef(__int64 a1)
{
  return CShellExecute::AddRef((CShellExecute *)(a1 - 56));
}
