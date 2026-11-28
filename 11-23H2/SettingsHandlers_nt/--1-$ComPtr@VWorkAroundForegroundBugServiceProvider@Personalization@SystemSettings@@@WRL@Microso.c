/*
 * XREFs of ??1?$ComPtr@VWorkAroundForegroundBugServiceProvider@Personalization@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x180105D30
 * Callers:
 *     _SystemSettings::Personalization::Background_Stickers::Invoke_::_1_::dtor$4 @ 0x18026A870 (_SystemSettings--Personalization--Background_Stickers--Invoke_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::Personalization::WorkAroundForegroundBugServiceProvider>::~ComPtr<SystemSettings::Personalization::WorkAroundForegroundBugServiceProvider>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<SystemSettings::Personalization::WorkAroundForegroundBugServiceProvider>::InternalRelease(a1);
}
