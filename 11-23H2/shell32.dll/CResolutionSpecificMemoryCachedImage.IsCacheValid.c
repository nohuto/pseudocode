/*
 * XREFs of ?IsCacheValid@CResolutionSpecificMemoryCachedImage@@QEAA_NHHW4DESKTOP_WALLPAPER_POSITION@@@Z
 * Callers:
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z
 */

bool __fastcall CResolutionSpecificMemoryCachedImage::IsCacheValid(__int64 a1, int a2, int a3, int a4)
{
  char v4; // bl
  int Size; // eax
  unsigned int v11[10]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v13; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  if ( *(_WORD *)(a1 + 40) )
  {
    Size = CMemoryCachedImage::GetSize((CMemoryCachedImage *)a1, &v13, v11);
    if ( Size < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        686LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)Size);
    }
    else if ( v13 == a2 && v11[0] == a3 )
    {
      return *(_DWORD *)(a1 + 608) == a4;
    }
  }
  return v4;
}
