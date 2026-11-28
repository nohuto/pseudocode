/*
 * XREFs of ?AddRef@CPickerClosingEventArgs@@W7EAAKXZ @ 0x1800D8880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerClosingEventArgs::AddRef(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs>::AddRef(a1 - 8);
}
