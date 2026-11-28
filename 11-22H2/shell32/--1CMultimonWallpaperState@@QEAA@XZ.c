/*
 * XREFs of ??1CMultimonWallpaperState@@QEAA@XZ @ 0x18006E3E0
 * Callers:
 *     ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x18006E328 (--_GCMultimonWallpaperState@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?Reset@CMultimonWallpaperState@@QEAAXXZ @ 0x18006E438 (-Reset@CMultimonWallpaperState@@QEAAXXZ.c)
 *     DPA_Destroy @ 0x180088F5C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ @ 0x1800B7260 (-Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FD5A8 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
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
