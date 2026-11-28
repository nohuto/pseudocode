/*
 * XREFs of _ModalWindowExperienceManager::UnsubscribeFromServices_::_1_::dtor$4 @ 0x1800F62A2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ModalWindowExperienceManager::UnsubscribeFromServices_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IAppViewManager>::~ComPtr<IAppViewManager>(a2 + 72);
}
