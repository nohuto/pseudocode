/*
 * XREFs of ??_GCCompositionWallpaperWindow@@MEAAPEAXI@Z @ 0x18015D4E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CCompositionWallpaperWindow@@MEAA@XZ @ 0x18015D3FC (--1CCompositionWallpaperWindow@@MEAA@XZ.c)
 */

CCompositionWallpaperWindow *__fastcall CCompositionWallpaperWindow::`scalar deleting destructor'(
        CCompositionWallpaperWindow *this,
        char a2)
{
  CCompositionWallpaperWindow::~CCompositionWallpaperWindow(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
