/*
 * XREFs of ?CreatePaintBatch@Wallpaper2@@QEAA?AU?$com_ptr@VPaintBatch@@@winrt@@XZ
 * Callers:
 *     ?_BeginPaintBatch@CWallpaperRenderer@@AEAAXI@Z
 * Callees:
 *     ??0PaintBatch@@QEAA@AEBV?$shared_ptr@USharedPaintingState@@@std@@@Z
 *     ??2@YAPEAX_K@Z
 */

_QWORD *__fastcall Wallpaper2::CreatePaintBatch(__int64 a1, _QWORD *a2)
{
  LPVOID v4; // rax
  _QWORD *v5; // r10

  v4 = operator new(0x80uLL);
  if ( v4 )
  {
    PaintBatch::PaintBatch((__int64)v4, (_QWORD *)(a1 + 72));
    v5[2] = &winrt::impl::heap_implements<PaintBatch>::`vftable'{for `winrt::impl::root_implements<PaintBatch,winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>'};
    *v5 = &winrt::impl::heap_implements<PaintBatch>::`vftable'{for `winrt::impl::producers_base<PaintBatch,std::tuple<winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>>'};
  }
  else
  {
    v5 = 0LL;
  }
  *a2 = v5;
  return a2;
}
