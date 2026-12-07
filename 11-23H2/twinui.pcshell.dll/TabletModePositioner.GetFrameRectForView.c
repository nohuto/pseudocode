/*
 * XREFs of ?GetFrameRectForView@TabletModePositioner@@CAXPEAUIApplicationView@@PEAUtagRECT@@@Z
 * Callers:
 *     ?ViewRestored@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@TabletModeTraceLogging@@@Z
 * Callees:
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall TabletModePositioner::GetFrameRectForView(
        __int64 (__fastcall ***a1)(ApplicationViewHelpers *, GUID *, __int64 *),
        struct tagRECT *a2)
{
  HWND WindowForView; // rbx
  _BYTE v4[32]; // [rsp+20h] [rbp-58h] BYREF
  __int16 v5; // [rsp+40h] [rbp-38h]
  __int16 v6; // [rsp+42h] [rbp-36h]
  __int16 v7; // [rsp+46h] [rbp-32h]

  WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(a1, (struct IApplicationView *)a2);
  GetWindowRect(WindowForView, a2);
  memset_0(v4, 0, 0x40uLL);
  if ( (unsigned int)GetWindowCompositionInfo((__int64)WindowForView, (__int64)v4) )
  {
    a2->left += v5;
    a2->right -= v6;
    a2->bottom -= v7;
  }
}
