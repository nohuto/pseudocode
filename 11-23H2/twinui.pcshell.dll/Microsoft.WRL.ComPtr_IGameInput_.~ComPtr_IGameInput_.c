/*
 * XREFs of ??1?$ComPtr@UIGameInput@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ??1GamingOverlayExperienceManager@@EEAA@XZ
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$3
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIGameInput@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IGameInput>::~ComPtr<IGameInput>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<IGameInput>::InternalRelease(a1);
}
