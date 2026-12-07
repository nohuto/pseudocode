/*
 * XREFs of ?QueryInterface@CAssocSyncRootShellElement@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CAssocSyncRootShellElement@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CAssocSyncRootShellElement@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CAssocSyncRootShellElement@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CAssocSyncRootShellElement@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocSyncRootShellElement::QueryInterface(CAssocSyncRootShellElement *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &`CAssocSyncRootShellElement::QueryInterface'::`2'::qit, riid, ppv);
  if ( result == -2147467262 )
  {
    return QISearch(this, &`CAssocShellElement::QueryInterface'::`2'::qit, riid, ppv);
  }
  return result;
}
