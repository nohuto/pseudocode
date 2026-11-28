/*
 * XREFs of ?IsValidWallpaperType@@YAHPEBG@Z @ 0x1805679D4
 * Callers:
 *     ?_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z @ 0x180568EC0 (-_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z.c)
 *     ?_OnInitDialog@CBackPropSheetPage@@IEAAXPEAUHWND__@@@Z @ 0x180569BB0 (-_OnInitDialog@CBackPropSheetPage@@IEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsValidWallpaperType(const unsigned __int16 *a1)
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
      v6 = (LPCWSTR *)off_18065C510;
      do
      {
        if ( !StrCmpICW(v4 + 1, *v6++) )
          v2 = v5;
        ++v5;
      }
      while ( v5 < 6 );
      if ( v2 >= 0 )
        return 1;
    }
  }
  return v1;
}
