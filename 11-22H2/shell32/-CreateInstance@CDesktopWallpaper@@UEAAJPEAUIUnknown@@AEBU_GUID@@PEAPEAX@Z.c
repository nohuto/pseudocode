/*
 * XREFs of ?CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801DA620
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CDesktopWallpaper@@QEAAXXZ @ 0x180070B10 (-Initialize@CDesktopWallpaper@@QEAAXXZ.c)
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1800D3CF0 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ @ 0x1800EE4D8 (-_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ.c)
 */

__int64 __fastcall CDesktopWallpaper::CreateInstance(
        CDesktopWallpaper *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v5; // ebx
  CDesktopWallpaper *v6; // rdi

  *a4 = 0LL;
  v5 = -2147221232;
  if ( !a2 )
  {
    v6 = (CDesktopWallpaper *)((char *)this - 16);
    v5 = QISearch((char *)this - 16, &stru_1806D4820, a3, a4);
    if ( v5 >= 0 )
    {
      CDesktopWallpaper::Initialize(v6);
      CWallpaperRenderer::InitializeImages((CDesktopWallpaper *)((char *)this + 32), 0);
      CDesktopWallpaper::_FullyInitializeSlideshow((HWND *)v6);
    }
  }
  return (unsigned int)v5;
}
