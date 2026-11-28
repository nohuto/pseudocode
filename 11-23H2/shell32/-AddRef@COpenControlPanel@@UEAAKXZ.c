/*
 * XREFs of ?AddRef@COpenControlPanel@@UEAAKXZ @ 0x1800E3A30
 * Callers:
 *     ?AddRef@CVerbStateTask@@WBA@EAAKXZ @ 0x1801691E0 (-AddRef@CVerbStateTask@@WBA@EAAKXZ.c)
 *     ?AddRef@CVerbStateTask@@WBI@EAAKXZ @ 0x180169200 (-AddRef@CVerbStateTask@@WBI@EAAKXZ.c)
 *     ?AddRef@CControlPanelCategoryFolder@@WCA@EAAKXZ @ 0x180169220 (-AddRef@CControlPanelCategoryFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CEnumThread@@W7EAAKXZ @ 0x18016B0C0 (-AddRef@CEnumThread@@W7EAAKXZ.c)
 *     ?AddRef@CPlayExecute@@WHA@EAAKXZ @ 0x18016CC60 (-AddRef@CPlayExecute@@WHA@EAAKXZ.c)
 *     ?AddRef@CVerbStateTask@@WEI@EAAKXZ @ 0x18016CCA0 (-AddRef@CVerbStateTask@@WEI@EAAKXZ.c)
 *     ?AddRef@CDiscImageMountVerb@@WHI@EAAKXZ @ 0x180171EE0 (-AddRef@CDiscImageMountVerb@@WHI@EAAKXZ.c)
 *     ?AddRef@COpenControlPanel@@WIA@EAAKXZ @ 0x180171F00 (-AddRef@COpenControlPanel@@WIA@EAAKXZ.c)
 *     ?AddRef@CEnumThread@@WFA@EAAKXZ @ 0x18017DCF0 (-AddRef@CEnumThread@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenControlPanel::AddRef(COpenControlPanel *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 10);
}
