/*
 * XREFs of ?QueryInterface@CDummyUnknown@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CDummyUnknown@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDummyUnknown@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDummyUnknown::QueryInterface(CDummyUnknown *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CDummyUnknown::QueryInterface'::`2'::qit, a2, a3);
}
