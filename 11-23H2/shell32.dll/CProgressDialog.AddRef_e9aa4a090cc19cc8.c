/*
 * XREFs of ?AddRef@CProgressDialog@@WBI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CRatingsControl@@UEAAKXZ
 */

__int64 __fastcall CProgressDialog::AddRef(__int64 a1)
{
  return CRatingsControl::AddRef((CRatingsControl *)(a1 - 24));
}
