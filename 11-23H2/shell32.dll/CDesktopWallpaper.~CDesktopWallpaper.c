/*
 * XREFs of ??1CDesktopWallpaper@@QEAA@XZ
 * Callers:
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z
 * Callees:
 *     ??1CWallpaperRenderer@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@CSlideshow@@QEAAKXZ
 *     ?RevokeClassObject@CDesktopWallpaper@@QEAAJXZ
 */

void __fastcall CDesktopWallpaper::~CDesktopWallpaper(CDesktopWallpaper *this)
{
  CSlideshow *v2; // rcx

  *(_QWORD *)this = &CDesktopWallpaper::`vftable'{for `CImpWndProc'};
  *((_QWORD *)this + 2) = &CDesktopWallpaper::`vftable'{for `IClassFactory'};
  *((_QWORD *)this + 3) = &CDesktopWallpaper::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 4) = &CDesktopWallpaper::`vftable'{for `IDesktopWallpaperPrivate2'};
  CDesktopWallpaper::RevokeClassObject(this);
  v2 = (CSlideshow *)*((_QWORD *)this + 132);
  *((_QWORD *)this + 132) = 0LL;
  if ( v2 )
  {
    CSlideshow::Release(v2);
  }
  CWallpaperRenderer::~CWallpaperRenderer((CDesktopWallpaper *)((char *)this + 48));
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 5);
}
