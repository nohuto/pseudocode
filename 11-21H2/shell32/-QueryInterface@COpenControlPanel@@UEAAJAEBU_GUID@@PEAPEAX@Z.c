/*
 * XREFs of ?QueryInterface@COpenControlPanel@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180105D50
 * Callers:
 *     COpenControlPanel_CreateInstance @ 0x180105CC0 (COpenControlPanel_CreateInstance.c)
 *     ?QueryInterface@COpenControlPanel@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013C6E0 (-QueryInterface@COpenControlPanel@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenControlPanel@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013C700 (-QueryInterface@COpenControlPanel@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenControlPanel@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013C720 (-QueryInterface@COpenControlPanel@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenControlPanel@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013C740 (-QueryInterface@COpenControlPanel@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenControlPanel@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013C760 (-QueryInterface@COpenControlPanel@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenControlPanel@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013C780 (-QueryInterface@COpenControlPanel@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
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
