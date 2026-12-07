/*
 * XREFs of InitDPI
 * Callers:
 *     ?AdjustSizeForScale@CPeopleBarFlyoutExperienceManager@@AEAAXPEAUtagSIZE@@@Z
 *     ?GetPerMonitorDpi@ExperienceManagerUtils@@YAHPEAUHMONITOR__@@@Z
 *     ?PixelToHimetric@TouchGestureProcessor@@AEAA?AUPoint@Foundation@Windows@winrt@@AEBU2345@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

int InitDPI()
{
  __int64 (*ProcAddress)(void); // rax
  int v1; // ebx
  HMODULE ModuleHandleW; // rax
  HDC DC; // rax
  HDC v4; // rbx

  ProcAddress = (__int64 (*)(void))qword_18098C490;
  v1 = 1;
  if ( qword_18098C490 == -1 )
  {
    ModuleHandleW = GetModuleHandleW(L"USER32.DLL");
    if ( ModuleHandleW )
    {
      ProcAddress = (__int64 (*)(void))GetProcAddress(ModuleHandleW, "IsProcessDPIAware");
      qword_18098C490 = (__int64)ProcAddress;
    }
    else
    {
      ProcAddress = (__int64 (*)(void))qword_18098C490;
    }
  }
  if ( ProcAddress )
  {
    LODWORD(ProcAddress) = ProcAddress();
    v1 = (int)ProcAddress;
  }
  if ( dword_18098C404 == -1 || dword_180992324 != v1 )
  {
    dword_180992324 = v1;
    DC = GetDC(0LL);
    v4 = DC;
    if ( DC )
    {
      dword_18098C404 = GetDeviceCaps(DC, 88);
      dword_18098C400 = GetDeviceCaps(v4, 90);
      LODWORD(ProcAddress) = ReleaseDC(0LL, v4);
    }
    else
    {
      LODWORD(ProcAddress) = 96;
      dword_18098C404 = 96;
      dword_18098C400 = 96;
    }
  }
  return (int)ProcAddress;
}
