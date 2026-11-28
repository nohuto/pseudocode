/*
 * XREFs of ?QueryInterface@COpenControlPanel@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803BA7B0
 * Callers:
 *     ?QueryInterface@COpenControlPanel@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180171F20 (-QueryInterface@COpenControlPanel@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenControlPanel@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180171F40 (-QueryInterface@COpenControlPanel@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenControlPanel@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180171F60 (-QueryInterface@COpenControlPanel@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenControlPanel@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180171F80 (-QueryInterface@COpenControlPanel@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenControlPanel@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180171FA0 (-QueryInterface@COpenControlPanel@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenControlPanel@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180171FC0 (-QueryInterface@COpenControlPanel@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     COpenControlPanel_CreateInstance @ 0x1803BBC50 (COpenControlPanel_CreateInstance.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall COpenControlPanel::QueryInterface(COpenControlPanel *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &`COpenControlPanel::QueryInterface'::`2'::qit, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(this, &`CExecuteCommandBase::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
