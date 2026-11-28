/*
 * XREFs of ?QueryInterface@CDUISizerElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180047140
 * Callers:
 *     ?QueryInterface@CDetailsContainer@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C9D0 (-QueryInterface@CDetailsContainer@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDetailsContainer@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C9F0 (-QueryInterface@CDetailsContainer@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDetailsContainer@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017CA10 (-QueryInterface@CDetailsContainer@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CDUISizerElement::QueryInterface(CDUISizerElement *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1806CA090, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
