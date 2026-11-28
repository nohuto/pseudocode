/*
 * XREFs of ??1CDesktopWallpaper@@QEAA@XZ @ 0x18006FA6C
 * Callers:
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x18006ED14 (--_GCDesktopWallpaper@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??1CWallpaperRenderer@@QEAA@XZ @ 0x18006E208 (--1CWallpaperRenderer@@QEAA@XZ.c)
 *     ?RevokeClassObject@CDesktopWallpaper@@QEAAJXZ @ 0x18006FADC (-RevokeClassObject@CDesktopWallpaper@@QEAAJXZ.c)
 *     ?Release@CSlideshow@@QEAAKXZ @ 0x18006FB54 (-Release@CSlideshow@@QEAAKXZ.c)
 */

void __fastcall CDesktopWallpaper::~CDesktopWallpaper(CDesktopWallpaper *this)
{
  unsigned int v2; // edx
  CSlideshow *v3; // rcx

  *(_QWORD *)this = &CDesktopWallpaper::`vftable'{for `CImpWndProc'};
  *((_QWORD *)this + 2) = &CDesktopWallpaper::`vftable'{for `IClassFactory'};
  *((_QWORD *)this + 3) = &CDesktopWallpaper::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 4) = &CDesktopWallpaper::`vftable'{for `IDesktopWallpaperPrivate2'};
  CDesktopWallpaper::RevokeClassObject(this);
  v3 = (CSlideshow *)*((_QWORD *)this + 132);
  *((_QWORD *)this + 132) = 0LL;
  if ( v3 )
    CSlideshow::Release(v3);
  CWallpaperRenderer::~CWallpaperRenderer((CDesktopWallpaper *)((char *)this + 48), v2);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 5);
}
