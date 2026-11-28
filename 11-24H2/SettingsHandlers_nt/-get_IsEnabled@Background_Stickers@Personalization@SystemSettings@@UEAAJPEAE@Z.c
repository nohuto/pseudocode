/*
 * XREFs of ?get_IsEnabled@Background_Stickers@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18016C210
 * Callers:
 *     <none>
 * Callees:
 *     ?AreStickersPresentlyEnabled@@YA_NXZ @ 0x18015EE8C (-AreStickersPresentlyEnabled@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::Background_Stickers::get_IsEnabled(
        SystemSettings::Personalization::Background_Stickers *this,
        char *a2)
{
  *a2 = AreStickersPresentlyEnabled();
  return 0LL;
}
