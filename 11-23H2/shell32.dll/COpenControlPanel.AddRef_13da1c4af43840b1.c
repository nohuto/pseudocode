/*
 * XREFs of ?AddRef@COpenControlPanel@@UEAAKXZ
 * Callers:
 *     ?AddRef@CControlPanelCategoryFolder@@WCA@EAAKXZ
 *     ?AddRef@CDiscImageMountVerb@@WHI@EAAKXZ
 *     ?AddRef@CEnumThread@@W7EAAKXZ
 *     ?AddRef@CEnumThread@@WFA@EAAKXZ
 *     ?AddRef@COpenControlPanel@@WIA@EAAKXZ
 *     ?AddRef@CPlayExecute@@WHA@EAAKXZ
 *     ?AddRef@CVerbStateTask@@WBA@EAAKXZ
 *     ?AddRef@CVerbStateTask@@WBI@EAAKXZ
 *     ?AddRef@CVerbStateTask@@WEI@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenControlPanel::AddRef(COpenControlPanel *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 10);
}
