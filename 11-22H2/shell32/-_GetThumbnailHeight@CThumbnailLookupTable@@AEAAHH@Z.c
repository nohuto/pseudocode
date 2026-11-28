/*
 * XREFs of ?_GetThumbnailHeight@CThumbnailLookupTable@@AEAAHH@Z @ 0x180359960
 * Callers:
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x1803592D0 (-_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x180359664 (-_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?GetWideThumbnailHeightFromWidth@@YAII@Z @ 0x1803580D8 (-GetWideThumbnailHeightFromWidth@@YAII@Z.c)
 */

__int64 __fastcall CThumbnailLookupTable::_GetThumbnailHeight(CThumbnailLookupTable *this, unsigned int a2)
{
  if ( (*((_DWORD *)this + 6) & 0x404) != 0 )
    return (unsigned int)GetWideThumbnailHeightFromWidth(a2);
  return a2;
}
