/*
 * XREFs of W32GetCurrentThreadDpiAwarenessContext
 * Callers:
 *     ?GetMouseCoord@CMouseProcessor@@AEAAXPEBVMouseInputDataEx@1@PEAUtagPOINT@@PEAU_SUBPIXELS@@@Z
 *     ?GreGetDeviceCapsInternal@@YAHAEAVPDEVOBJ@@H@Z
 *     ?ulLogPixelsX@PDEVOBJ@@QEAAKXZ
 *     ?ulLogPixelsY@PDEVOBJ@@QEAAKXZ
 *     ?zzzUpdateUserScreen@@YAJXZ
 *     GetCurrentThreadCompositedDpi
 *     GetMonitorRect
 *     GreGetDpiDepDefaultGuiFont
 *     LogicalCursorPosFromDpiAwarenessContext
 *     LogicalToPhysicalDPIPoint
 *     LogicalToPhysicalDPIRect
 *     NtUserClipCursor
 *     NtUserGetClipCursor
 *     NtUserGetDpiForMonitor
 *     NtUserGetProcessDpiAwarenessContext
 *     NtUserLockCursor
 *     PhysicalToLogicalDPIPoint
 *     PhysicalToLogicalDPIRect
 *     TransformPointBetweenCoordinateSpaces
 *     TransformRectBetweenCoordinateSpaces
 *     UserIsCurrentThreadGdiScaled
 *     xxxEnumDisplayMonitors
 * Callees:
 *     CaptureAndValidateUserModeDpiAwarenessContext
 */

__int64 W32GetCurrentThreadDpiAwarenessContext()
{
  __int64 *ThreadWin32Thread; // rax
  __int64 v1; // rbx
  __int64 result; // rax
  __int64 CurrentProcessWin32Process; // rax

  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( !ThreadWin32Thread )
  {
    return 18LL;
  }
  v1 = *ThreadWin32Thread;
  if ( !*ThreadWin32Thread )
  {
    return 18LL;
  }
  if ( *(_QWORD *)(v1 + 360) )
  {
    CaptureAndValidateUserModeDpiAwarenessContext(*ThreadWin32Thread);
  }
  result = *(unsigned int *)(v1 + 340);
  if ( !(_DWORD)result )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
    if ( CurrentProcessWin32Process && *(_QWORD *)CurrentProcessWin32Process )
    {
      return *(unsigned int *)(CurrentProcessWin32Process + 280);
    }
    return 18LL;
  }
  return result;
}
