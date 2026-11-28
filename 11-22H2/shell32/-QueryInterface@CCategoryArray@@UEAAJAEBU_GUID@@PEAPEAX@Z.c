/*
 * XREFs of ?QueryInterface@CCategoryArray@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802DC1E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCategoryArray::QueryInterface(CCategoryArray *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CCategoryArray::QueryInterface'::`2'::qit, a2, a3);
}
