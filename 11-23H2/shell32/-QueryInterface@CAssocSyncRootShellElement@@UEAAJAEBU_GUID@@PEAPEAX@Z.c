/*
 * XREFs of ?QueryInterface@CAssocSyncRootShellElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B25D0
 * Callers:
 *     ?QueryInterface@CAssocSyncRootShellElement@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016B800 (-QueryInterface@CAssocSyncRootShellElement@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocSyncRootShellElement@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016B820 (-QueryInterface@CAssocSyncRootShellElement@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocSyncRootShellElement@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016B840 (-QueryInterface@CAssocSyncRootShellElement@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocSyncRootShellElement@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016B860 (-QueryInterface@CAssocSyncRootShellElement@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocSyncRootShellElement::QueryInterface(CAssocSyncRootShellElement *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &`CAssocSyncRootShellElement::QueryInterface'::`2'::qit, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(this, &`CAssocShellElement::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
