/*
 * XREFs of ?GetMonitorRectAt@CMultimonWallpaperState@@QEAA_NHPEAUtagRECT@@@Z
 * Callers:
 *     ?CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ
 *     ?GetMonitorRECT@CWallpaperRenderer@@QEAAJIPEAUtagRECT@@@Z
 * Callees:
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z
 *     DPA_GetPtr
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
    {
      return (unsigned int)GetMonitorRects(v6, a3, 0) != 0;
    }
  }
  return v4;
}
