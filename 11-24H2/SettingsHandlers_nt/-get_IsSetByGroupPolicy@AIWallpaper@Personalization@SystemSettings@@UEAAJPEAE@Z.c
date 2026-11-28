/*
 * XREFs of ?get_IsSetByGroupPolicy@AIWallpaper@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18016C290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::Personalization::AIWallpaper::get_IsSetByGroupPolicy(
        SystemSettings::Personalization::AIWallpaper *this,
        unsigned __int8 *a2)
{
  return SystemSettings::Personalization::CBackgroundSingleton::get_IsDisabledByPolicy(this, a2);
}
