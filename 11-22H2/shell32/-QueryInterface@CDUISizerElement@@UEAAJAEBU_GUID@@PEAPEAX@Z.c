/*
 * XREFs of ?QueryInterface@CDUISizerElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004A610
 * Callers:
 *     ?QueryInterface@CDetailsContainer@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C480 (-QueryInterface@CDetailsContainer@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDetailsContainer@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C4A0 (-QueryInterface@CDetailsContainer@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDetailsContainer@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C4C0 (-QueryInterface@CDetailsContainer@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CDUISizerElement::QueryInterface(CDUISizerElement *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1806CCBB0, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
