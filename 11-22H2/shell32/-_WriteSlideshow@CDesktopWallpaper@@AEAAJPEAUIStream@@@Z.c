/*
 * XREFs of ?_WriteSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x180613FF8
 * Callers:
 *     ?Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z @ 0x18060F180 (-Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1801DA7B0 (-GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?GetLastUpdatedIndex@CWallpaperRenderer@@QEBAHXZ @ 0x180605494 (-GetLastUpdatedIndex@CWallpaperRenderer@@QEBAHXZ.c)
 *     ?GetSlideshowOptions@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z @ 0x18060D470 (-GetSlideshowOptions@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::_WriteSlideshow(CDesktopWallpaper *this, struct IStream *a2)
{
  HRESULT SlideshowOptions; // ebx
  LPPERSISTSTREAM pPStm; // [rsp+20h] [rbp-20h] BYREF
  struct IShellItemArray *pv; // [rsp+28h] [rbp-18h] BYREF

  SlideshowOptions = CDesktopWallpaper::GetSlideshowOptions(
                       (CDesktopWallpaper *)((char *)this + 32),
                       (enum DESKTOP_SLIDESHOW_OPTIONS *)&pv,
                       (unsigned int *)&pPStm);
  if ( SlideshowOptions >= 0 )
  {
    SlideshowOptions = IStream_Write(a2, &pv, 4u);
    if ( SlideshowOptions >= 0 )
    {
      SlideshowOptions = IStream_Write(a2, &pPStm, 4u);
      if ( SlideshowOptions >= 0 )
      {
        LODWORD(pPStm) = CWallpaperRenderer::GetLastUpdatedIndex((CDesktopWallpaper *)((char *)this + 48));
        SlideshowOptions = IStream_Write(a2, &pPStm, 4u);
        if ( SlideshowOptions >= 0 )
        {
          SlideshowOptions = CDesktopWallpaper::GetSlideshow((CDesktopWallpaper *)((char *)this + 32), &pv);
          if ( SlideshowOptions >= 0 )
          {
            SlideshowOptions = ((__int64 (__fastcall *)(struct IShellItemArray *, GUID *, LPPERSISTSTREAM *))pv->lpVtbl->QueryInterface)(
                                 pv,
                                 &GUID_00000109_0000_0000_c000_000000000046,
                                 &pPStm);
            if ( SlideshowOptions >= 0 )
            {
              SlideshowOptions = OleSaveToStream(pPStm, a2);
              ((void (__fastcall *)(LPPERSISTSTREAM))pPStm->lpVtbl->Release)(pPStm);
            }
            ((void (__fastcall *)(struct IShellItemArray *))pv->lpVtbl->Release)(pv);
          }
        }
      }
    }
  }
  return (unsigned int)SlideshowOptions;
}
