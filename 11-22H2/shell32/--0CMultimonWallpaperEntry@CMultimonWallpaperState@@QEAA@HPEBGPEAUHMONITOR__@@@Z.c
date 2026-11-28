/*
 * XREFs of ??0CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAA@HPEBGPEAUHMONITOR__@@@Z @ 0x1800E0F8C
 * Callers:
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z @ 0x1800B6B9C (-_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@P.c)
 * Callees:
 *     ??0CTranscodedImage@@QEAA@H@Z @ 0x18008D518 (--0CTranscodedImage@@QEAA@H@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z @ 0x1800B638C (-SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
CMultimonWallpaperState::CMultimonWallpaperEntry *__fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::CMultimonWallpaperEntry(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this,
        int a2,
        char *a3,
        HMONITOR a4)
{
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  CTranscodedImage::CTranscodedImage(this, a2);
  *((_DWORD *)this + 374) = 0;
  *((_DWORD *)this + 375) = 0;
  *((_DWORD *)this + 376) = -1;
  *((_BYTE *)this + 1508) = 0;
  *((_DWORD *)this + 378) = 1117782016;
  *((_QWORD *)this + 190) = 0LL;
  CMultimonWallpaperState::CMultimonWallpaperEntry::SetMonitor(this, a4);
  v7 = StringCchCopyW((char *)this + 1196, 128LL, a3);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB50,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v7);
  return this;
}
