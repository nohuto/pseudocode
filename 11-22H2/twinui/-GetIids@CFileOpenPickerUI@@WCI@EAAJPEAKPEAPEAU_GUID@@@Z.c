/*
 * XREFs of ?GetIids@CFileOpenPickerUI@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800ED460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileOpenPickerUI::GetIids(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileOpenPickerUI,CFileOpenPickerUIBase,1>>::GetIids(a1 - 40);
}
