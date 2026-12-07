/*
 * XREFs of ??1CCompositionWallpaperWindow@@MEAA@XZ
 * Callers:
 *     ??_GCCompositionWallpaperWindow@@MEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VWallpaperSurface@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@0@@Z
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ
 *     ??1CAnimatedWallpaperWindow@@MEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall CCompositionWallpaperWindow::~CCompositionWallpaperWindow(CCompositionWallpaperWindow *this)
{
  __int64 v2; // rcx
  std::_Ref_count_base *v3; // rcx

  *(_QWORD *)this = &CCompositionWallpaperWindow::`vftable'{for `CImpWndProc'};
  *((_QWORD *)this + 2) = &CCompositionWallpaperWindow::`vftable'{for `IWallpaper'};
  *((_QWORD *)this + 7) = &CCompositionWallpaperWindow::`vftable'{for `CAnimatedWallpaperWindow'};
  *((_QWORD *)this + 22) = &CCompositionWallpaperWindow::`vftable'{for `ICompositionWallpaper'};
  v2 = *((_QWORD *)this + 28);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<WallpaperSurface>>>(v2, *((_QWORD *)this + 29));
    std::_Deallocate<16,0>(
      *((void **)this + 28),
      (*((_QWORD *)this + 30) - *((_QWORD *)this + 28)) & 0xFFFFFFFFFFFFFFF0uLL);
    *((_QWORD *)this + 28) = 0LL;
    *((_QWORD *)this + 29) = 0LL;
    *((_QWORD *)this + 30) = 0LL;
  }
  if ( *((_QWORD *)this + 27) )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)this + 27);
  }
  if ( *((_QWORD *)this + 26) )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)this + 26);
  }
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 25);
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
  }
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)this + 23);
  CAnimatedWallpaperWindow::~CAnimatedWallpaperWindow(this);
}
