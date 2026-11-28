/*
 * XREFs of ?_GetIconFromPath@AutoPlayTile@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z @ 0x18019B1DC
 * Callers:
 *     ?InitUI@AutoPlayTile@@QEAAJPEBG00@Z @ 0x1801989DC (-InitUI@AutoPlayTile@@QEAAJPEBG00@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180058BF0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     CreateBitmapFromIcon @ 0x18011A766 (CreateBitmapFromIcon.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x180199528 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ?CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z @ 0x1803F4CE8 (-CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z.c)
 */

int __fastcall AutoPlayTile::_GetIconFromPath(AutoPlayTile *this, char *a2, HBITMAP *a3)
{
  int result; // eax
  UINT nIconSize; // ebx
  int v7; // eax
  unsigned int v8; // eax
  bool v9; // r9
  void **v10; // r8
  HICON phiconLarge; // [rsp+38h] [rbp-D0h] BYREF
  struct tagSIZE v12; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR pszIconFile[264]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 v14[264]; // [rsp+258h] [rbp+150h] BYREF

  *a3 = 0LL;
  phiconLarge = 0LL;
  result = StringCchCopyW((char *)pszIconFile, 260LL, a2);
  if ( result >= 0 )
  {
    if ( (nIconSize = DirectUI::RelPixToPixel((DirectUI *)0x20),
          v7 = PathParseIconLocationW(pszIconFile),
          !SHDefExtractIconW(pszIconFile, v7, 0x28u, &phiconLarge, 0LL, nIconSize))
      && phiconLarge
      || (result = StringCchCopyW((char *)pszIconFile, 260LL, a2), result >= 0)
      && (result = SHExpandEnvironmentStringsW(pszIconFile, v14, 260LL), result >= 0)
      && (v8 = DirectUI::RelPixToPixel((DirectUI *)0x20),
          result = CreateIconFromImagePathWithWIC(0LL, v14, v8, v9, &phiconLarge),
          result >= 0)
      && phiconLarge )
    {
      v12.cx = DirectUI::RelPixToPixel((DirectUI *)0x20);
      v12.cy = DirectUI::RelPixToPixel((DirectUI *)0x20);
      return CreateBitmapFromIcon(phiconLarge, 0, v10, &v12, a3);
    }
  }
  return result;
}
