/*
 * XREFs of ?AddRef@COpenControlPanel@@UEAAKXZ @ 0x1800E3740
 * Callers:
 *     ?AddRef@CVerbStateTask@@WBA@EAAKXZ @ 0x180168CF0 (-AddRef@CVerbStateTask@@WBA@EAAKXZ.c)
 *     ?AddRef@CVerbStateTask@@WBI@EAAKXZ @ 0x180168D10 (-AddRef@CVerbStateTask@@WBI@EAAKXZ.c)
 *     ?AddRef@CControlPanelCategoryFolder@@WCA@EAAKXZ @ 0x180168D30 (-AddRef@CControlPanelCategoryFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CEnumThread@@W7EAAKXZ @ 0x18016ABD0 (-AddRef@CEnumThread@@W7EAAKXZ.c)
 *     ?AddRef@CPlayExecute@@WHA@EAAKXZ @ 0x18016C710 (-AddRef@CPlayExecute@@WHA@EAAKXZ.c)
 *     ?AddRef@CVerbStateTask@@WEI@EAAKXZ @ 0x18016C750 (-AddRef@CVerbStateTask@@WEI@EAAKXZ.c)
 *     ?AddRef@CDiscImageMountVerb@@WHI@EAAKXZ @ 0x180171990 (-AddRef@CDiscImageMountVerb@@WHI@EAAKXZ.c)
 *     ?AddRef@COpenControlPanel@@WIA@EAAKXZ @ 0x1801719B0 (-AddRef@COpenControlPanel@@WIA@EAAKXZ.c)
 *     ?AddRef@CEnumThread@@WFA@EAAKXZ @ 0x18017D7A0 (-AddRef@CEnumThread@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenControlPanel::AddRef(COpenControlPanel *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 10);
}
