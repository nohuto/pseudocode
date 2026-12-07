/*
 * XREFs of _MonitorFromPoint
 * Callers:
 *     ?HitTargetAndMonitorFromPoint@@YA_NUtagPOINT@@W4THRESHOLD_SELECTOR@@PEAPEAUtagMONITOR@@PEAW4THRESHOLD_MARGIN_DIRECTION@@@Z
 *     ?xxxCreateTooltip2@@YAXPEAUtagDESKTOP@@PEAUtagWND@@H@Z
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 *     ?xxxTooltipGetSizeAndPosition@@YAHPEAUtagTOOLTIPWND@@PEAUtagSIZE@@PEAUtagPOINT@@@Z
 *     ?zzzUpdateGlobalCursorSize@CCursorSizes@@QEAAXPEBUtagPOINT@@_N@Z
 *     _MonitorFromRect
 *     GetDPITransformationMonitor
 *     NtUserCalculatePopupWindowPosition
 *     NtUserGetHimetricScaleFactorFromPixelLocation
 *     xxxTrackPopupMenuEx
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     CalculateLogicalMonitorRect
 *     GetMonitorRectForDpi
 *     PtInRect
 */

__int64 __fastcall MonitorFromPoint(POINT pt, unsigned int a2, unsigned int CurrentThreadDpiAwarenessContext)
{
  __int64 v6; // r12
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 DispInfo; // rdi
  __int64 v10; // r8
  __int64 i; // rdi
  __int64 v13; // r8
  unsigned int k; // ebp
  unsigned __int32 v15; // ecx
  __int32 v16; // edx
  unsigned int v17; // ecx
  unsigned __int32 v18; // ecx
  unsigned __int64 j; // rbp
  __int32 v20; // eax
  __int32 v21; // edx
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rcx
  RECT v24; // [rsp+30h] [rbp-58h] BYREF
  RECT rc; // [rsp+40h] [rbp-48h] BYREF
  LONG y; // [rsp+94h] [rbp+Ch]

  y = pt.y;
  v6 = 0LL;
  DispInfo = GetDispInfo();
  if ( **(_DWORD **)DispInfo == 1 && a2 )
  {
    return *(_QWORD *)(GetDispInfo() + 96);
  }
  if ( !CurrentThreadDpiAwarenessContext )
  {
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v8, v7, v10);
    if ( (CurrentThreadDpiAwarenessContext & 0xF) != 2
      && (!*((_QWORD *)PtiCurrentShared() + 58)
       || (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrentShared() + 58) + 8LL) + 64LL) & 1) == 0) )
    {
      CurrentThreadDpiAwarenessContext = 18;
    }
  }
  if ( a2 <= 1 )
  {
    for ( i = *(_QWORD *)(DispInfo + 104); i; i = *(_QWORD *)(i + 56) )
    {
      v13 = *(_QWORD *)(i + 40);
      if ( (*(_DWORD *)(v13 + 24) & 1) != 0 )
      {
        CalculateLogicalMonitorRect(
          (__m128i *)&v24,
          (__m128i *)(v13 + 28),
          *(_WORD *)(v13 + 60),
          (CurrentThreadDpiAwarenessContext >> 8) & 0x1FF,
          *(_WORD *)(v13 + 62));
        rc = v24;
        if ( PtInRect(&rc, pt) )
        {
          return i;
        }
      }
    }
    if ( a2 == 1 )
    {
      return *(_QWORD *)(GetDispInfo() + 96);
    }
    return 0LL;
  }
  if ( a2 != 2 )
  {
    return 0LL;
  }
  if ( (unsigned int)(pt.x + 0x8000) > 0xFFFF || (unsigned int)(y + 0x8000) > 0xFFFF )
  {
    i = *(_QWORD *)(DispInfo + 104);
    for ( j = -1LL; i; i = *(_QWORD *)(i + 56) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(i + 40) + 24LL) & 1) != 0 )
      {
        GetMonitorRectForDpi((__m128i *)&v24, i, (CurrentThreadDpiAwarenessContext >> 8) & 0x1FF);
        if ( pt.x >= v24.left )
        {
          v20 = pt.x >= v24.right ? pt.x - v24.right + 1 : 0;
        }
        else
        {
          v20 = v24.left - pt.x;
        }
        if ( v20 < j )
        {
          if ( y >= v24.top )
          {
            if ( y >= v24.bottom )
            {
              v21 = y - v24.bottom + 1;
            }
            else
            {
              if ( !v20 )
              {
                return i;
              }
              v21 = 0;
            }
          }
          else
          {
            v21 = v24.top - y;
          }
          v22 = v20 * (__int64)v20;
          if ( v22 < j && v21 + v22 < j )
          {
            v23 = v21 * (__int64)v21 + v22;
            if ( v23 < j )
            {
              j = v23;
              v6 = i;
            }
          }
        }
      }
    }
  }
  else
  {
    i = *(_QWORD *)(DispInfo + 104);
    for ( k = -1; i; i = *(_QWORD *)(i + 56) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(i + 40) + 24LL) & 1) != 0 )
      {
        GetMonitorRectForDpi((__m128i *)&v24, i, (CurrentThreadDpiAwarenessContext >> 8) & 0x1FF);
        if ( pt.x >= v24.left )
        {
          v15 = pt.x >= v24.right ? pt.x - v24.right + 1 : 0;
        }
        else
        {
          v15 = v24.left - pt.x;
        }
        if ( v15 < k )
        {
          if ( y >= v24.top )
          {
            if ( y >= v24.bottom )
            {
              v16 = y - v24.bottom + 1;
            }
            else
            {
              if ( !v15 )
              {
                return i;
              }
              v16 = 0;
            }
          }
          else
          {
            v16 = v24.top - y;
          }
          v17 = v15 * v15;
          if ( v17 < k && v17 + v16 < k )
          {
            v18 = v16 * v16 + v17;
            if ( v18 < k )
            {
              k = v18;
              v6 = i;
            }
          }
        }
      }
    }
  }
  return v6;
}
