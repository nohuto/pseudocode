/*
 * XREFs of ?RemoveSettingChanged@CConnectedSearchShellService@@UEAAJUEventRegistrationToken@@@Z @ 0x1801BE910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CConnectedSearchShellService::RemoveSettingChanged(
        RTL_SRWLOCK *this,
        struct EventRegistrationToken a2)
{
  return Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
           this + 66,
           (struct IUnknown *)a2.value);
}
