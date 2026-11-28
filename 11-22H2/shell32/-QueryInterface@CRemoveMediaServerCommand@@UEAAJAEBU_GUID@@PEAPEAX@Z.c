/*
 * XREFs of ?QueryInterface@CRemoveMediaServerCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A9E90
 * Callers:
 *     ?QueryInterface@CRemoveMediaServerCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016CB50 (-QueryInterface@CRemoveMediaServerCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRemoveMediaServerCommand@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016CB70 (-QueryInterface@CRemoveMediaServerCommand@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRemoveMediaServerCommand::QueryInterface(CRemoveMediaServerCommand *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &`COpenCmdPromptAsAdmin::QueryInterface'::`2'::qit, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(this, &`CExplorerCommandBase::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
