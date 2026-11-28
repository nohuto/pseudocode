/*
 * XREFs of ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x1800BC420
 * Callers:
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x180086A20 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1800BBE40 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1806039B4 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x180605778 (-SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z.c)
 * Callees:
 *     DPA_EnumCallback @ 0x1800DD5D4 (DPA_EnumCallback.c)
 */

void __fastcall CMultimonWallpaperState::ResetImages(HDPA *this)
{
  DPA_EnumCallback(*this, CMultimonWallpaperState::s_ResetImagesCB, 0LL);
  *((_DWORD *)this + 87) = -1;
  SHRegSetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"LastUpdated", 0xFFFFFFFF);
}
