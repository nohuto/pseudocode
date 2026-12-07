/*
 * XREFs of _WindowEventDispatcher::AppViewActivationRequested_::_1_::dtor$46
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall WindowEventDispatcher::AppViewActivationRequested_::_1_::dtor_46(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)(a2 + 200));
}
