/*
 * XREFs of ?QueryInterface@CWordMatch@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803018C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CWordMatch::QueryInterface(CWordMatch *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CWordMatch::QueryInterface'::`2'::qit, a2, a3);
}
