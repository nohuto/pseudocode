/*
 * XREFs of _s_SendEventsToListeners_::_1_::dtor$0 @ 0x1800DB670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall s_SendEventsToListeners_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 64);
}
