/*
 * XREFs of ?Reset@CMemoryCachedImage@@AEAAXXZ @ 0x180155D34
 * Callers:
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x18009B8B4 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 *     ??_GCResolutionSpecificMemoryCachedImage@@UEAAPEAXI@Z @ 0x1800BACF0 (--_GCResolutionSpecificMemoryCachedImage@@UEAAPEAXI@Z.c)
 *     ?_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x1800BCE6C (-_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z @ 0x1800E0340 (--_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ??1CTranscodedImage@@UEAA@XZ @ 0x1800E0398 (--1CTranscodedImage@@UEAA@XZ.c)
 *     ??1CMemoryCachedImage@@UEAA@XZ @ 0x1800E03D0 (--1CMemoryCachedImage@@UEAA@XZ.c)
 *     ??_ECTranscodedImage@@UEAAPEAXI@Z @ 0x1800E22D0 (--_ECTranscodedImage@@UEAAPEAXI@Z.c)
 *     ?v_Reset@CMemoryCachedImage@@UEAAXXZ @ 0x1801571C0 (-v_Reset@CMemoryCachedImage@@UEAAXXZ.c)
 *     ?v_Reset@CResolutionSpecificMemoryCachedImage@@UEAAXXZ @ 0x1801571D0 (-v_Reset@CResolutionSpecificMemoryCachedImage@@UEAAXXZ.c)
 *     ?v_Reset@CTranscodedImage@@UEAAXXZ @ 0x1801571F0 (-v_Reset@CTranscodedImage@@UEAAXXZ.c)
 *     ??_GCMemoryCachedImage@@UEAAPEAXI@Z @ 0x180603670 (--_GCMemoryCachedImage@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z @ 0x1800DF8DC (--$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z.c)
 *     ?ReleaseImageResources@CMemoryCachedImage@@QEAAX_N@Z @ 0x180155C8C (-ReleaseImageResources@CMemoryCachedImage@@QEAAX_N@Z.c)
 */

void __fastcall CMemoryCachedImage::Reset(CMemoryCachedImage *this)
{
  *((_WORD *)this + 296) = 0;
  *(_QWORD *)((char *)this + 596) = 0LL;
  CMemoryCachedImage::ReleaseImageResources(this, 1);
  SafeRelease<CAutoColorImageData>((CAutoColorImageData **)this + 73);
  *(_QWORD *)((char *)this + 564) = 0LL;
  *((_DWORD *)this + 140) = 0;
  *((_WORD *)this + 20) = 0;
  *((_BYTE *)this + 604) = 0;
}
