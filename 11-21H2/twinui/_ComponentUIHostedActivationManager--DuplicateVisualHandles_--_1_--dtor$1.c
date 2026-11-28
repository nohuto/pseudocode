/*
 * XREFs of _ComponentUIHostedActivationManager::DuplicateVisualHandles_::_1_::dtor$1 @ 0x18031353F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ComponentUIHostedActivationManager::DuplicateVisualHandles_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 288));
}
