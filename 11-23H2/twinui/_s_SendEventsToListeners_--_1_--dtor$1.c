/*
 * XREFs of _s_SendEventsToListeners_::_1_::dtor$1 @ 0x1800F6FAF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall s_SendEventsToListeners_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return details::ObjectArrayAdapterImpl<ITabletModeChangeListener,Microsoft::WRL::ComPtr<ITabletModeChangeListener>>::~ObjectArrayAdapterImpl<ITabletModeChangeListener,Microsoft::WRL::ComPtr<ITabletModeChangeListener>>(a2 + 48);
}
