/*
 * XREFs of ?Release@CFileOpenPickerUI@@UEAAKXZ
 * Callers:
 *     ?Release@CFileOpenPickerUI@@W7EAAKXZ
 *     ?Release@CFileOpenPickerUI@@WCA@EAAKXZ
 *     ?Release@CFileOpenPickerUI@@WCI@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileSavePickerUI@@VCFileSavePickerUIBase@@$00@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CFileOpenPickerUI::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>>::Release(this);
}
