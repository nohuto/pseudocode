/*
 * XREFs of ?GetIids@CFileOpenPickerUI@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileOpenPickerUI@@VCFileOpenPickerUIBase@@$00@23@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z
 */

__int64 __fastcall CFileOpenPickerUI::GetIids(__int64 a1, unsigned int *a2, GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileOpenPickerUI,CFileOpenPickerUIBase,1>>::GetIids(
           a1 - 40,
           a2,
           a3);
}
