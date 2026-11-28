/*
 * XREFs of ?Reset@CMemoryCachedImage@@AEAAXXZ @ 0x180155524
 * Callers:
 *     ??_GCResolutionSpecificMemoryCachedImage@@UEAAPEAXI@Z @ 0x18006E360 (--_GCResolutionSpecificMemoryCachedImage@@UEAAPEAXI@Z.c)
 *     ?_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x1800795A4 (-_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x18007F9A4 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z @ 0x1800E00C0 (--_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ??1CTranscodedImage@@UEAA@XZ @ 0x1800E0118 (--1CTranscodedImage@@UEAA@XZ.c)
 *     ??1CMemoryCachedImage@@UEAA@XZ @ 0x1800E0150 (--1CMemoryCachedImage@@UEAA@XZ.c)
 *     ??_ECTranscodedImage@@UEAAPEAXI@Z @ 0x1800E20F0 (--_ECTranscodedImage@@UEAAPEAXI@Z.c)
 *     ?v_Reset@CMemoryCachedImage@@UEAAXXZ @ 0x1801569B0 (-v_Reset@CMemoryCachedImage@@UEAAXXZ.c)
 *     ?v_Reset@CResolutionSpecificMemoryCachedImage@@UEAAXXZ @ 0x1801569C0 (-v_Reset@CResolutionSpecificMemoryCachedImage@@UEAAXXZ.c)
 *     ?v_Reset@CTranscodedImage@@UEAAXXZ @ 0x1801569E0 (-v_Reset@CTranscodedImage@@UEAAXXZ.c)
 *     ??_GCMemoryCachedImage@@UEAAPEAXI@Z @ 0x180604070 (--_GCMemoryCachedImage@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z @ 0x1800DF61C (--$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z.c)
 *     ?ReleaseImageResources@CMemoryCachedImage@@QEAAX_N@Z @ 0x18015547C (-ReleaseImageResources@CMemoryCachedImage@@QEAAX_N@Z.c)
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
