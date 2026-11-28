/*
 * XREFs of ?AddRef@CFileSavePickerUI@@WCA@EAAKXZ @ 0x1800ECA60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSavePickerUI::AddRef(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs>::AddRef(a1 - 32);
}
