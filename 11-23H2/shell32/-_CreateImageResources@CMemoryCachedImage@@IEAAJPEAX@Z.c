/*
 * XREFs of ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z @ 0x18009DD28
 * Callers:
 *     ?GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z @ 0x1800590C0 (-GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z.c)
 *     ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18009E040 (-CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBIT.c)
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x180153494 (-GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@MIIAEAV-$.c)
 *     ?_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x180607C2C (-_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 * Callees:
 *     ?_DecodeImage@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x18009DDA4 (-_DecodeImage@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18009DFBC (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?_LoadFileIntoMemory@CMemoryCachedImage@@IEAAJPEBGPEAX@Z @ 0x18009E540 (-_LoadFileIntoMemory@CMemoryCachedImage@@IEAAJPEBGPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReleaseImageResources@CMemoryCachedImage@@QEAAX_N@Z @ 0x180155C8C (-ReleaseImageResources@CMemoryCachedImage@@QEAAX_N@Z.c)
 */

__int64 __fastcall CMemoryCachedImage::_CreateImageResources(CMemoryCachedImage *this, void *a2, void *a3)
{
  int v3; // ebx
  const char *v5; // rbx
  unsigned int FileIntoMemory; // eax
  const unsigned __int16 *v7; // rdx
  int v8; // eax
  int v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = 0;
  if ( !*((_QWORD *)this + 1) )
  {
    v5 = (char *)this + 40;
    FileIntoMemory = CMemoryCachedImage::_LoadFileIntoMemory(this, (const unsigned __int16 *)this + 20, a3);
    v3 = wil::details::in1diag3::Log_IfFailedMsg(
           retaddr,
           (void *)0x1AC,
           (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
           (const char *)FileIntoMemory,
           (__int64)"%ls",
           v5);
    if ( v3 >= 0 )
    {
      v8 = CMemoryCachedImage::_DecodeImage(this, v7);
      v3 = v8;
      if ( v8 >= 0 )
        return (unsigned int)v3;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1AF,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v8,
        v10);
    }
    CMemoryCachedImage::ReleaseImageResources(this, 1);
  }
  return (unsigned int)v3;
}
