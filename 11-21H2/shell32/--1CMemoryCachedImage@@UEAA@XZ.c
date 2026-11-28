/*
 * XREFs of ??1CMemoryCachedImage@@UEAA@XZ @ 0x1800704A0
 * Callers:
 *     ??_GCResolutionSpecificMemoryCachedImage@@UEAAPEAXI@Z @ 0x180051220 (--_GCResolutionSpecificMemoryCachedImage@@UEAAPEAXI@Z.c)
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z @ 0x1800555D0 (--_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ??_ECTranscodedImage@@UEAAPEAXI@Z @ 0x1800EDCB0 (--_ECTranscodedImage@@UEAAPEAXI@Z.c)
 *     _CTranscodedImage::CTranscodedImage_::_1_::dtor$0 @ 0x1801507B7 (_CTranscodedImage--CTranscodedImage_--_1_--dtor$0.c)
 *     ??1CTranscodedImage@@UEAA@XZ @ 0x18055E788 (--1CTranscodedImage@@UEAA@XZ.c)
 *     ??_GCMemoryCachedImage@@UEAAPEAXI@Z @ 0x18055E7D0 (--_GCMemoryCachedImage@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x18006FCDC (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CMemoryCachedImage::~CMemoryCachedImage(CMemoryCachedImage *this)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx

  *(_QWORD *)this = &CMemoryCachedImage::`vftable';
  CMemoryCachedImage::Reset(this);
  v2 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 72);
  if ( v2 )
    (**v2)(v2, 1LL);
}
