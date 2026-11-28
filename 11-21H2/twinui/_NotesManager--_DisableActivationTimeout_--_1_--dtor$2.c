/*
 * XREFs of _NotesManager::_DisableActivationTimeout_::_1_::dtor$2 @ 0x1802E3198
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NotesManager::_DisableActivationTimeout_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 32));
}
