/*
 * XREFs of ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x1801D99E0
 * Callers:
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x180057DB0 (-_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x1800B90D0 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z @ 0x180153840 (-GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV-$shared_ptr@VWallpaperVisual@@.c)
 *     ?GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z @ 0x1801D967E (-GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z.c)
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z @ 0x180604298 (-ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@.c)
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1806048C4 (-ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180604B4C (-GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?GetImageAt@CWallpaperRenderer@@QEAAJHPEAGI@Z @ 0x180604DDC (-GetImageAt@CWallpaperRenderer@@QEAAJHPEAGI@Z.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x180606178 (-SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z.c)
 * Callees:
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x180079560 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x1800DE218 (-_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CTranscodedImage::GetPath(const WCHAR *this, char *a2, unsigned int a3)
{
  char *v3; // rdi
  __int64 v4; // rbp
  int TranscodedImageData; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  _BYTE v11[24]; // [rsp+20h] [rbp-358h] BYREF
  unsigned __int16 v12[388]; // [rsp+38h] [rbp-340h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+378h] [rbp+0h]

  v3 = (char *)(this + 20);
  v4 = a3;
  if ( this[20]
    && CMemoryCachedImage::IsSameFile((const unsigned __int16 *)v3, this + 306)
    && (int)CTranscodedImage::_GetTranscodedImageData(this, (struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v11) >= 0 )
  {
    TranscodedImageData = CTranscodedImage::_GetTranscodedImageData(
                            this,
                            (struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v11);
    v8 = TranscodedImageData;
    if ( TranscodedImageData < 0 )
    {
      v9 = 1583LL;
LABEL_10:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v9,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)TranscodedImageData);
      return v8;
    }
    TranscodedImageData = StringCchCopyW(a2, v4, (char *)v12);
    v8 = TranscodedImageData;
    if ( TranscodedImageData < 0 )
    {
      v9 = 1585LL;
      goto LABEL_10;
    }
  }
  else
  {
    TranscodedImageData = StringCchCopyW(a2, v4, v3);
    v8 = TranscodedImageData;
    if ( TranscodedImageData < 0 )
    {
      v9 = 1590LL;
      goto LABEL_10;
    }
  }
  return v8;
}
