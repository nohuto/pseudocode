/*
 * XREFs of ?QueryInterface@CCallbackPropertyBag@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18005E770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCallbackPropertyBag::QueryInterface(CCallbackPropertyBag *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CCallbackPropertyBag::QueryInterface'::`2'::qit, a2, a3);
}
