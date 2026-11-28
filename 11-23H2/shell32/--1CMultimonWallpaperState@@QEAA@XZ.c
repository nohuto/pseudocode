/*
 * XREFs of ??1CMultimonWallpaperState@@QEAA@XZ @ 0x1800BAD70
 * Callers:
 *     ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x1800BACB4 (--_GCMultimonWallpaperState@@QEAAPEAXI@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x18008335C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800833EC (DPA_DestroyCallback.c)
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ @ 0x1800888E0 (-Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?Reset@CMultimonWallpaperState@@QEAAXXZ @ 0x1800BADC8 (-Reset@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FDC58 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CMultimonWallpaperState::~CMultimonWallpaperState(CMultimonWallpaperState *this)
{
  CMultimonWallpaperState::Reset(this);
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((char *)this + 48);
  CMultimonWallpaperState::CMultimonSpanLayout::Reset((CMultimonWallpaperState *)((char *)this + 8));
  if ( *(_QWORD *)this )
  {
    DPA_DestroyCallback(
      *(HDPA *)this,
      CDPA_Base<CMultimonWallpaperState::CMultimonWallpaperEntry,CTContainer_PolicyUnOwned<CMultimonWallpaperState::CMultimonWallpaperEntry>>::_StandardDestroyCB,
      0LL);
    *(_QWORD *)this = 0LL;
    DPA_Destroy(0LL);
    *(_QWORD *)this = 0LL;
  }
}
