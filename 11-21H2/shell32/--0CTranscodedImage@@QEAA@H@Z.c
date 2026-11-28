/*
 * XREFs of ??0CTranscodedImage@@QEAA@H@Z @ 0x1800704D8
 * Callers:
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z @ 0x1800541C0 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z.c)
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x180054440 (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z @ 0x180070CF4 (-_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@P.c)
 * Callees:
 *     ?_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z @ 0x18006E8E0 (-_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z.c)
 *     ?_InitTranscodedDataRegValueName@CTranscodedImage@@IEAAJXZ @ 0x180070548 (-_InitTranscodedDataRegValueName@CTranscodedImage@@IEAAJXZ.c)
 *     ??0CMemoryCachedImage@@QEAA@XZ @ 0x180070648 (--0CMemoryCachedImage@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
CTranscodedImage *__fastcall CTranscodedImage::CTranscodedImage(CTranscodedImage *this)
{
  __int64 v2; // rcx
  int v3; // edx
  int v4; // r8d

  CMemoryCachedImage::CMemoryCachedImage(this);
  *(_QWORD *)v2 = &CTranscodedImage::`vftable';
  *(_DWORD *)(v2 + 624) = v3;
  *(_QWORD *)(v2 + 1468) = 0LL;
  *(_WORD *)(v2 + 1476) = 0;
  CTranscodedImage::_GetTranscodedImagePath(v4, (unsigned __int16 *)(v2 + 628));
  CTranscodedImage::_InitTranscodedDataRegValueName(this);
  *((_WORD *)this + 606) = 0;
  return this;
}
