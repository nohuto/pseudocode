/*
 * XREFs of ??1CMultimonWallpaperState@@QEAA@XZ
 * Callers:
 *     ??_GCMultimonWallpaperState@@QEAAPEAXI@Z
 * Callees:
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ
 *     ?Reset@CMultimonWallpaperState@@QEAAXXZ
 *     DPA_Destroy
 *     DPA_DestroyCallback
 */

// Hidden C++ exception states: #wind=1
void __fastcall CMultimonWallpaperState::~CMultimonWallpaperState(CMultimonWallpaperState *this)
{
  CMultimonWallpaperState::Reset((struct _DPA **)this);
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)this + 6);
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
