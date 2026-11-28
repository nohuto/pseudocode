/*
 * XREFs of _TabletModeController::NotifyTabletModeChangeListeners_::_1_::dtor$0 @ 0x1803D7A5E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TabletModeController::NotifyTabletModeChangeListeners_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return details::ObjectArrayAdapterImpl<ITabletModeChangeListener,Microsoft::WRL::ComPtr<ITabletModeChangeListener>>::~ObjectArrayAdapterImpl<ITabletModeChangeListener,Microsoft::WRL::ComPtr<ITabletModeChangeListener>>((__int64 *)(a2 + 32));
}
