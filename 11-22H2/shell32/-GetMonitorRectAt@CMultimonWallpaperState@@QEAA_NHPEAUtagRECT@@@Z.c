/*
 * XREFs of ?GetMonitorRectAt@CMultimonWallpaperState@@QEAA_NHPEAUtagRECT@@@Z @ 0x1801D9980
 * Callers:
 *     ?CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ @ 0x1801D908A (-CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ.c)
 *     ?GetMonitorRECT@CWallpaperRenderer@@QEAAJIPEAUtagRECT@@@Z @ 0x1806055C8 (-GetMonitorRECT@CWallpaperRenderer@@QEAAJIPEAUtagRECT@@@Z.c)
 * Callees:
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z @ 0x1800B6410 (-GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 */

char __fastcall CMultimonWallpaperState::GetMonitorRectAt(HDPA *this, int a2, struct tagRECT *a3)
{
  char v4; // bl
  PVOID Ptr; // rax
  HMONITOR v6; // rcx

  v4 = 0;
  Ptr = DPA_GetPtr(*this, a2);
  if ( Ptr )
  {
    v6 = (HMONITOR)*((_QWORD *)Ptr + 186);
    if ( v6 )
      return (unsigned int)GetMonitorRects(v6, a3, 0) != 0;
  }
  return v4;
}
