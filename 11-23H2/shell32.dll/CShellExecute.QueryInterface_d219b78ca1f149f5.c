/*
 * XREFs of ?QueryInterface@CShellExecute@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CShellExecute@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CShellExecute@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CShellExecute@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CShellExecute@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CShellExecute@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CShellExecute@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CShellExecute@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellExecute::QueryInterface(CShellExecute *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CShellExecute::QueryInterface'::`2'::qit, a2, a3);
}
