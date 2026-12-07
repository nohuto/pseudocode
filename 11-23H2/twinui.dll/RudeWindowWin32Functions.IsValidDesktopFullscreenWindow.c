/*
 * XREFs of ?IsValidDesktopFullscreenWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall RudeWindowWin32Functions::IsValidDesktopFullscreenWindow(RudeWindowWin32Functions *this, HWND a2)
{
  char v3; // bl
  int v5; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  if ( (unsigned int)GetWindowBand((__int64)a2, (__int64)&v5)
    && v5 == 1
    && !GetPropW(a2, L"NonRudeHWND")
    && !GetPropW(a2, L"LivePreviewWindow")
    && !(unsigned int)IsShellManagedWindow((__int64)a2)
    || GetPropW(a2, L"TreatAsDesktopFullscreen") )
  {
    return 1;
  }
  return v3;
}
