/*
 * XREFs of ?GetIids@CFileSavePickerUI@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1802FD0F0
 * Callers:
 *     ?GetIids@CFileSavePickerUI@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800ED4C0 (-GetIids@CFileSavePickerUI@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CFileSavePickerUI@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800ED4E0 (-GetIids@CFileSavePickerUI@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFileSavePickerUI::GetIids(__int64 this, unsigned int *a2, GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>>>(
           this,
           a2,
           a3);
}
