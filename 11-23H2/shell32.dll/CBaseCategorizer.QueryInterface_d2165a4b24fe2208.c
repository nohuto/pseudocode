/*
 * XREFs of ?QueryInterface@CBaseCategorizer@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CBaseCategorizer@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CBaseCategorizer@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBaseCategorizer::QueryInterface(CBaseCategorizer *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CBaseCategorizer::QueryInterface'::`2'::qit, a2, a3);
}
