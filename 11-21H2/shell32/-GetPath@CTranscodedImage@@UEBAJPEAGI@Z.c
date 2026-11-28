/*
 * XREFs of ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x1800357F0
 * Callers:
 *     ?GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z @ 0x18002CC6C (-GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z.c)
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x1800334EC (-_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x1800E0DD4 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z @ 0x18055EA18 (-ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@.c)
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x18055F460 (-ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x18055FA64 (-GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?GetImageAt@CWallpaperRenderer@@QEAAJHPEAGI@Z @ 0x18055FCF4 (-GetImageAt@CWallpaperRenderer@@QEAAJHPEAGI@Z.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x180561278 (-SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x180071008 (-_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x1800BCA44 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CTranscodedImage::GetPath(CTranscodedImage *this, unsigned __int16 *a2, unsigned int a3)
{
  const unsigned __int16 *v3; // rdi
  unsigned __int64 v4; // rbp
  int TranscodedImageData; // eax
  unsigned int v8; // ebx
  __int64 v10; // rdx
  int v11[6]; // [rsp+20h] [rbp-358h] BYREF
  unsigned __int16 v12[388]; // [rsp+38h] [rbp-340h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+378h] [rbp+0h]

  v3 = (const unsigned __int16 *)((char *)this + 40);
  v4 = a3;
  if ( !*((_WORD *)this + 20)
    || !CMemoryCachedImage::IsSameFile(v3, (const unsigned __int16 *)this + 314)
    || CTranscodedImage::_GetTranscodedImageData(this, (struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v11) < 0 )
  {
    TranscodedImageData = StringCchCopyW(a2, v4, v3);
    v8 = TranscodedImageData;
    if ( TranscodedImageData >= 0 )
      return v8;
    v10 = 1141LL;
LABEL_11:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)TranscodedImageData,
      v11[0]);
    return v8;
  }
  TranscodedImageData = CTranscodedImage::_GetTranscodedImageData(
                          this,
                          (struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v11);
  v8 = TranscodedImageData;
  if ( TranscodedImageData < 0 )
  {
    v10 = 1134LL;
    goto LABEL_11;
  }
  TranscodedImageData = StringCchCopyW(a2, (unsigned int)v4, v12);
  v8 = TranscodedImageData;
  if ( TranscodedImageData < 0 )
  {
    v10 = 1136LL;
    goto LABEL_11;
  }
  return v8;
}
