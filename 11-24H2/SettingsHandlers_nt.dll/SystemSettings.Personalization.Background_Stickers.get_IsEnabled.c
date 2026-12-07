/*
 * XREFs of ?get_IsEnabled@Background_Stickers@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AreStickersPresentlyEnabled@@YA_NXZ
 */

__int64 __fastcall SystemSettings::Personalization::Background_Stickers::get_IsEnabled(
        SystemSettings::Personalization::Background_Stickers *this,
        char *a2)
{
  *a2 = AreStickersPresentlyEnabled();
  return 0LL;
}
