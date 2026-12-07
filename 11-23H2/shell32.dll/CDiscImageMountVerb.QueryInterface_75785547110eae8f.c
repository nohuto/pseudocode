/*
 * XREFs of ?QueryInterface@CDiscImageMountVerb@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CDiscImageMountVerb@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDiscImageMountVerb@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDiscImageMountVerb@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDiscImageMountVerb@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDiscImageMountVerb@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     CDiscImageMountVerb_CreateInstance
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDiscImageMountVerb::QueryInterface(CDiscImageMountVerb *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &`CDiscImageMountVerb::QueryInterface'::`2'::qit, riid, ppv);
  if ( result == -2147467262 )
  {
    return QISearch(this, &`CExecuteCommandBase::QueryInterface'::`2'::qit, riid, ppv);
  }
  return result;
}
