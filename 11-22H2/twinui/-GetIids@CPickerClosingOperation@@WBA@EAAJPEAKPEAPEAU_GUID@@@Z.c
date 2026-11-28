/*
 * XREFs of ?GetIids@CPickerClosingOperation@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800EE9D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerClosingOperation::GetIids(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingOperation,CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>>::GetIids(a1 - 16);
}
