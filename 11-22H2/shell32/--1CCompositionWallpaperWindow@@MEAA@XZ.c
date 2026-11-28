/*
 * XREFs of ??1CCompositionWallpaperWindow@@MEAA@XZ @ 0x18015D3FC
 * Callers:
 *     ??_GCCompositionWallpaperWindow@@MEAAPEAXI@Z @ 0x18015D4E0 (--_GCCompositionWallpaperWindow@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BEC24 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C3610 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DDFF4 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FD5A8 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VWallpaperSurface@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@0@@Z @ 0x180150E68 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV-$share.c)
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
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)this + 27);
  if ( *((_QWORD *)this + 26) )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)this + 26);
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 25);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)this + 23);
  CAnimatedWallpaperWindow::~CAnimatedWallpaperWindow(this);
}
