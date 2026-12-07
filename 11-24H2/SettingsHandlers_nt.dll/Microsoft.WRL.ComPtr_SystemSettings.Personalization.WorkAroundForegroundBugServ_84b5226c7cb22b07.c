/*
 * XREFs of ??1?$ComPtr@VWorkAroundForegroundBugServiceProvider@Personalization@SystemSettings@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _SystemSettings::Personalization::Background_Stickers::Invoke_::_1_::dtor$4
 * Callees:
 *     ?InternalRelease@?$ComPtr@VWorkAroundForegroundBugServiceProvider@Personalization@SystemSettings@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::Personalization::WorkAroundForegroundBugServiceProvider>::~ComPtr<SystemSettings::Personalization::WorkAroundForegroundBugServiceProvider>(
        volatile int **a1)
{
  return Microsoft::WRL::ComPtr<SystemSettings::Personalization::WorkAroundForegroundBugServiceProvider>::InternalRelease(a1);
}
