/*
 * XREFs of ?_GetIconFromPath@AutoPlayTile@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z
 * Callers:
 *     ?InitUI@AutoPlayTile@@QEAAJPEBG00@Z
 * Callees:
 *     ?CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z
 *     ?RelPixToPixel@DirectUI@@YAHH@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     CreateBitmapFromIcon
 */

__int64 __fastcall AutoPlayTile::_GetIconFromPath(AutoPlayTile *this, char *a2, HBITMAP *a3)
{
  __int64 result; // rax
  UINT nIconSize; // ebx
  int v7; // eax
  unsigned __int32 v8; // eax
  __int64 v9; // r9
  void **v10; // r8
  HICON phiconLarge; // [rsp+38h] [rbp-D0h] BYREF
  struct tagSIZE v12; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR pszIconFile[264]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 v14[264]; // [rsp+258h] [rbp+150h] BYREF

  *a3 = 0LL;
  phiconLarge = 0LL;
  result = StringCchCopyW((char *)pszIconFile, 260LL, a2);
  if ( (int)result >= 0 )
  {
    if ( (nIconSize = DirectUI::RelPixToPixel((DirectUI *)0x20),
          v7 = PathParseIconLocationW(pszIconFile),
          !SHDefExtractIconW(pszIconFile, v7, 0x28u, &phiconLarge, 0LL, nIconSize))
      && phiconLarge
      || (result = StringCchCopyW((char *)pszIconFile, 260LL, a2), (int)result >= 0)
      && (result = SHExpandEnvironmentStringsW((__int64)pszIconFile, (__int64)v14, 260LL), (int)result >= 0)
      && (v8 = DirectUI::RelPixToPixel((DirectUI *)0x20),
          result = CreateIconFromImagePathWithWIC(0LL, v14, v8, v9, &phiconLarge),
          (int)result >= 0)
      && phiconLarge )
    {
      v12.cx = DirectUI::RelPixToPixel((DirectUI *)0x20);
      v12.cy = DirectUI::RelPixToPixel((DirectUI *)0x20);
      return CreateBitmapFromIcon(phiconLarge, 0, v10, &v12, a3);
    }
  }
  return result;
}
