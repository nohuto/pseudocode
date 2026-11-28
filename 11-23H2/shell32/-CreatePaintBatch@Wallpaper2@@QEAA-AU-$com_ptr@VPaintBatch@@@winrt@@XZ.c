/*
 * XREFs of ?CreatePaintBatch@Wallpaper2@@QEAA?AU?$com_ptr@VPaintBatch@@@winrt@@XZ @ 0x18007BD64
 * Callers:
 *     ?_BeginPaintBatch@CWallpaperRenderer@@AEAAXI@Z @ 0x180156094 (-_BeginPaintBatch@CWallpaperRenderer@@AEAAXI@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ??0PaintBatch@@QEAA@AEBV?$shared_ptr@USharedPaintingState@@@std@@@Z @ 0x18007BED4 (--0PaintBatch@@QEAA@AEBV-$shared_ptr@USharedPaintingState@@@std@@@Z.c)
 */

_QWORD *__fastcall Wallpaper2::CreatePaintBatch(__int64 a1, _QWORD *a2)
{
  void *v4; // rax
  _QWORD *v5; // r10

  v4 = operator new(0x80uLL);
  if ( v4 )
  {
    PaintBatch::PaintBatch(v4, a1 + 72);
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
