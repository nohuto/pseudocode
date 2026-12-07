/*
 * XREFs of ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z
 * Callers:
 *     ?_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z
 *     ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z
 * Callees:
 *     ?_DecodeImage@CMemoryCachedImage@@IEAAJPEBG@Z
 *     ?_LoadFileIntoMemory@CMemoryCachedImage@@IEAAJPEBGPEAX@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?ReleaseImageResources@CMemoryCachedImage@@QEAAX_N@Z
 */

__int64 __fastcall CMemoryCachedImage::_CreateImageResources(CMemoryCachedImage *this, void *a2, void *a3)
{
  int v3; // ebx
  const char *v5; // rbx
  unsigned int FileIntoMemory; // eax
  const unsigned __int16 *v7; // rdx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = 0;
  if ( !*((_QWORD *)this + 1) )
  {
    v5 = (char *)this + 40;
    FileIntoMemory = CMemoryCachedImage::_LoadFileIntoMemory(this, (const unsigned __int16 *)this + 20, a3);
    v3 = wil::details::in1diag3::Log_IfFailedMsg(
           retaddr,
           (void *)0x1AC,
           (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
           (const char *)FileIntoMemory,
           (__int64)"%ls",
           v5);
    if ( v3 >= 0 )
    {
      v8 = CMemoryCachedImage::_DecodeImage(this, v7);
      v3 = v8;
      if ( v8 >= 0 )
      {
        return (unsigned int)v3;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        431LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v8);
    }
    CMemoryCachedImage::ReleaseImageResources(this, 1);
  }
  return (unsigned int)v3;
}
