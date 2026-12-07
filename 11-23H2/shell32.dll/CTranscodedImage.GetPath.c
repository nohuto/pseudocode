/*
 * XREFs of ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z
 * Callers:
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?GetImageAt@CWallpaperRenderer@@QEAAJHPEAGI@Z
 *     ?GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z
 *     ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z
 * Callees:
 *     ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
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
        v9,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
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
