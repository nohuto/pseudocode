/*
 * XREFs of ??$make_shared@VWallpaperSurface@@AEAV?$shared_ptr@VCompositionDevice@@@std@@AEAUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEAMAEA_N@std@@YA?AV?$shared_ptr@VWallpaperSurface@@@0@AEAV?$shared_ptr@VCompositionDevice@@@0@AEAUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEAMAEA_N@Z @ 0x180151858
 * Callers:
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x180153494 (-GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@MIIAEAV-$.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ??$?0AEAV?$shared_ptr@VCompositionDevice@@@std@@AEAUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEAMAEA_N@?$_Ref_count_obj2@VWallpaperSurface@@@std@@QEAA@AEAV?$shared_ptr@VCompositionDevice@@@1@AEAUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEAMAEA_N@Z @ 0x1801514B4 (--$-0AEAV-$shared_ptr@VCompositionDevice@@@std@@AEAUCompositionDrawingSurface@Composition@UI@Win.c)
 */

_QWORD *__fastcall std::make_shared<WallpaperSurface,std::shared_ptr<CompositionDevice> &,winrt::Windows::UI::Composition::CompositionDrawingSurface &,float &,bool &>(
        _QWORD *a1,
        _QWORD *a2,
        const struct IInspectable *a3,
        int *a4,
        struct IInspectable a5)
{
  LPVOID v9; // rax
  __int64 v10; // rcx
  _QWORD *result; // rax

  v9 = operator new(0x30uLL);
  if ( v9 )
    v10 = std::_Ref_count_obj2<WallpaperSurface>::_Ref_count_obj2<WallpaperSurface>((__int64)v9, a2, a3, a4, a5);
  else
    v10 = 0LL;
  *a1 = v10 + 16;
  result = a1;
  a1[1] = v10;
  return result;
}
