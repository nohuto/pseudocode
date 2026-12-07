/*
 * XREFs of ?QueryInterface@COpenControlPanel@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@COpenControlPanel@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@COpenControlPanel@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@COpenControlPanel@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@COpenControlPanel@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@COpenControlPanel@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@COpenControlPanel@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     COpenControlPanel_CreateInstance
 * Callees:
 *     <none>
 */

HRESULT __fastcall COpenControlPanel::QueryInterface(COpenControlPanel *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &`COpenControlPanel::QueryInterface'::`2'::qit, riid, ppv);
  if ( result == -2147467262 )
  {
    return QISearch(this, &`CExecuteCommandBase::QueryInterface'::`2'::qit, riid, ppv);
  }
  return result;
}
