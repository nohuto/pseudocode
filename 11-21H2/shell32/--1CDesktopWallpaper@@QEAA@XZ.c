/*
 * XREFs of ??1CDesktopWallpaper@@QEAA@XZ @ 0x180050F6C
 * Callers:
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x180050F40 (--_GCDesktopWallpaper@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??1CWallpaperRenderer@@QEAA@XZ @ 0x18005128C (--1CWallpaperRenderer@@QEAA@XZ.c)
 *     ?RevokeClassObject@CDesktopWallpaper@@QEAAJXZ @ 0x180053930 (-RevokeClassObject@CDesktopWallpaper@@QEAAJXZ.c)
 *     ?Release@CSlideshow@@QEAAKXZ @ 0x180108E50 (-Release@CSlideshow@@QEAAKXZ.c)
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
    CSlideshow::Release(v2);
  CWallpaperRenderer::~CWallpaperRenderer((CDesktopWallpaper *)((char *)this + 48));
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 5);
}
