/*
 * XREFs of ?IsValidBitmapWallpaperType@@YAHPEBG@Z @ 0x180618448
 * Callers:
 *     ?GetWallpaperWithPath@@YAHPEBGPEAGH@Z @ 0x180618364 (-GetWallpaperWithPath@@YAHPEBGPEAGH@Z.c)
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z @ 0x18061AE8C (-_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsValidBitmapWallpaperType(const unsigned __int16 *a1)
{
  unsigned int v1; // ebx
  int v2; // esi
  LPWSTR ExtensionW; // rax
  LPWSTR v4; // rdi
  unsigned int v5; // ebp
  LPCWSTR *v6; // r14

  v1 = 0;
  if ( !*a1 )
    return 1;
  v2 = -1;
  ExtensionW = PathFindExtensionW(a1);
  v4 = ExtensionW;
  if ( ExtensionW )
  {
    if ( *ExtensionW == 46 )
    {
      v5 = 0;
      v6 = (LPCWSTR *)off_180710528;
      do
      {
        if ( !StrCmpICW(v4 + 1, *v6++) )
          v2 = v5;
        ++v5;
      }
      while ( v5 < 2 );
      if ( v2 >= 0 )
        return 1;
    }
  }
  return v1;
}
