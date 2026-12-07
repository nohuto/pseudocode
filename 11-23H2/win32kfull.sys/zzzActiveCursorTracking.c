/*
 * XREFs of zzzActiveCursorTracking
 * Callers:
 *     ?xxxProcessActivationEvent@@YAXPEBUtagQMSG@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 * Callees:
 *     ?zzzInternalSetCursorPos@@YAXHHKW4_SetCursorPosReason@@@Z
 *     GetActiveTrackPwnd
 *     PtInRect
 *     SetVisible
 */

int __fastcall zzzActiveCursorTracking(struct tagWND *a1)
{
  struct tagWND *ActiveTrackPwnd; // rax
  __int64 v3; // rax
  const RECT *v4; // rcx
  _DWORD *v5; // r8
  __int64 v6; // r9
  int v7; // edi
  POINT pt; // [rsp+58h] [rbp+28h] BYREF
  POINT v10; // [rsp+60h] [rbp+30h] BYREF

  pt = 0LL;
  if ( (unsigned int)CInputGlobals::GetLastInputType(gpInputGlobals) == 1
    || (LODWORD(ActiveTrackPwnd) = CInputGlobals::GetLastInputType(gpInputGlobals), (_DWORD)ActiveTrackPwnd == 4) )
  {
    v3 = LogicalCursorPosFromDpiAwarenessContext(*(unsigned int *)(*((_QWORD *)a1 + 5) + 288LL));
    v4 = (const RECT *)(*((_QWORD *)a1 + 5) + 88LL);
    pt = (POINT)v3;
    LODWORD(ActiveTrackPwnd) = PtInRect(v4, (POINT)v3);
    if ( !(_DWORD)ActiveTrackPwnd && (!gspwndCursor || (ActiveTrackPwnd = GetActiveTrackPwnd(gspwndCursor)) != 0LL) )
    {
      v5 = (_DWORD *)*((_QWORD *)a1 + 5);
      pt.x = v5[22] + (v5[24] - v5[22]) / 2;
      pt.y = v5[23] + (v5[25] - v5[23]) / 2;
      v10 = pt;
      if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
      {
        LogicalToPhysicalDPIPoint((__int64)&v10, (__int64)&pt, *(unsigned int *)(*((_QWORD *)a1 + 5) + 288LL), 0LL);
      }
      CCursorClip::BoundPoint(gpCursorClip, *(_QWORD *)&v10, 0LL, 2LL, (__int64)&v10);
      pt = v10;
      if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
      {
        PhysicalToLogicalDPIPoint((__int64)&pt, (__int64)&v10, *(unsigned int *)(*((_QWORD *)a1 + 5) + 288LL), 0LL);
      }
      LODWORD(ActiveTrackPwnd) = PtInRect((const RECT *)(*((_QWORD *)a1 + 5) + 88LL), pt);
      if ( (_DWORD)ActiveTrackPwnd )
      {
        v7 = *(_BYTE *)(v6 + 31) & 0x10;
        if ( (*(_BYTE *)(v6 + 31) & 0x10) == 0 )
        {
          SetVisible(a1, v7 + 5);
        }
        LODWORD(ActiveTrackPwnd) = zzzInternalSetCursorPos(v10.x, v10.y, 2, 0);
        if ( !v7 )
        {
          LODWORD(ActiveTrackPwnd) = SetVisible(a1, 0);
        }
      }
    }
  }
  return (int)ActiveTrackPwnd;
}
