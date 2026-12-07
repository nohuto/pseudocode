/*
 * XREFs of ?SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z
 * Callers:
 *     ??0CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAA@HPEBGPEAUHMONITOR__@@@Z
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z
 * Callees:
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z
 *     __security_check_cookie
 */

void __fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::SetMonitor(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this,
        HMONITOR a2)
{
  int v2; // ebx
  struct tagRECT v4; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  *((_QWORD *)this + 186) = a2;
  *((_DWORD *)this + 375) = 0;
  if ( a2 )
  {
    if ( (unsigned int)GetMonitorRects(a2, &v4, 0) )
    {
      LOBYTE(v2) = v4.right - v4.left > v4.bottom - v4.top;
      *((_DWORD *)this + 375) = v2 + 1;
    }
  }
}
