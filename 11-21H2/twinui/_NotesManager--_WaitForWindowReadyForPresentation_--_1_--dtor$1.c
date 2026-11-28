/*
 * XREFs of _NotesManager::_WaitForWindowReadyForPresentation_::_1_::dtor$1 @ 0x1802EC67D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NotesManager::_WaitForWindowReadyForPresentation_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 32));
}
