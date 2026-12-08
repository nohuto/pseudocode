/*
 * XREFs of _MonitorFromRect
 * Callers:
 *     ?_DeferWindowPos@@YAPEAUtagSMWP@@PEAU1@PEAUtagWND@@1HHHHIW4ZBID@@@Z
 *     ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z
 *     ?CreateFadeInternal@@YAPEAUHDC__@@PEAUtagWND@@PEAUtagRECT@@KKK@Z
 *     ?CreateRecalcState@CRecalcState@@SAPEAV1@PEBUtagWND@@PEAVCMonitorTopology@@W4StartRecalcOption@@PEAW4ProcessingDecision@1@@Z
 *     ?DetectNewMonitor@@YAHPEAUMOVESIZEDATA@@PEAUtagRECT@@@Z
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 *     ?xxxCommitMoveSize@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@@Z
 *     ?xxxImmersiveZBandDpiChange@CRecalcState@@QEAAXPEAUtagWND@@@Z
 *     ?xxxMNPositionHierarchy@@YAIAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@HHPEAH2PEAPEAUtagMONITOR@@@Z
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 *     ?xxxProcessPreemptiveDpiChange@@YAXPEAUtagWND@@PEAUtagCVR@@@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 *     ?xxxVerticalMaximize@AdvancedWindowPos@@YAXPEAUtagWND@@@Z
 *     _GetWindowPlacement
 *     CitGetWindowInfo
 *     CkptUpdate
 *     CreateSpb
 *     GetNewMonitor
 *     xxxCheckFullScreen
 *     xxxCreateWindowEx
 *     xxxSetInternalWindowPos
 *     xxxSetWindowPlacement
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _MonitorFromPoint
 *     ExpandMonitorSpaceVertex
 *     GetMonitorRectForDpi
 *     GetScreenRectForDpi
 *     IntersectRect
 *     ScaleDPIRect
 */

__int64 __fastcall MonitorFromRect(RECT *lprcSrc1, unsigned int a2, unsigned int CurrentThreadDpiAwarenessContext)
{
  __int64 v3; // rbx
  unsigned int v4; // r14d
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 DispInfo; // r13
  unsigned __int16 v12; // r14
  int v13; // r12d
  __int64 v14; // rsi
  unsigned __int16 v15; // dx
  RECT v16; // xmm0
  __int64 v17; // rbx
  __int64 v18; // rax
  unsigned int v19; // r15d
  __int64 v20; // rbx
  unsigned int v21; // esi
  __int64 v22; // r15
  LONG right; // eax
  int v24; // ecx
  unsigned int v25; // ecx
  LONG bottom; // eax
  int v27; // edx
  LONG top; // eax
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  __int64 v31; // rbx
  unsigned __int64 v32; // rsi
  LONG v33; // edx
  int v34; // eax
  int v35; // eax
  __int64 v36; // rdx
  LONG v37; // eax
  int v38; // ecx
  LONG v39; // eax
  unsigned __int64 v40; // rdx
  unsigned __int64 v41; // rdx
  unsigned __int16 v42; // [rsp+30h] [rbp-40h]
  RECT rcSrc2; // [rsp+40h] [rbp-30h] BYREF
  __int64 v44; // [rsp+50h] [rbp-20h]
  tagRECT rcDst; // [rsp+58h] [rbp-18h] BYREF

  v3 = 0LL;
  v4 = CurrentThreadDpiAwarenessContext;
  v44 = 0LL;
  rcDst = 0LL;
  DispInfo = GetDispInfo(lprcSrc1, a2, CurrentThreadDpiAwarenessContext);
  if ( **(_DWORD **)DispInfo == 1 && a2 )
  {
    return *(_QWORD *)(GetDispInfo(v8, v7, v9) + 96);
  }
  if ( lprcSrc1->left >= lprcSrc1->right || lprcSrc1->top >= lprcSrc1->bottom )
  {
    return MonitorFromPoint(*(POINT *)&lprcSrc1->left, a2, v4);
  }
  if ( !v4 )
  {
    v4 = W32GetCurrentThreadDpiAwarenessContext();
    if ( (v4 & 0xF) != 2
      && (!*((_QWORD *)PtiCurrentShared() + 58)
       || (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrentShared() + 58) + 8LL) + 64LL) & 1) == 0) )
    {
      v4 = 18;
    }
  }
  v12 = (v4 >> 8) & 0x1FF;
  GetScreenRectForDpi((__m128i *)&rcSrc2, v12);
  if ( lprcSrc1->left <= rcSrc2.left
    && lprcSrc1->top <= rcSrc2.top
    && lprcSrc1->right >= rcSrc2.right
    && lprcSrc1->bottom >= rcSrc2.bottom )
  {
    return *(_QWORD *)(GetDispInfo(v8, v7, v9) + 96);
  }
  v13 = 0;
  v14 = *(_QWORD *)(DispInfo + 104);
  if ( v14 )
  {
    do
    {
      v8 = *(_QWORD *)(v14 + 40);
      if ( (*(_DWORD *)(v8 + 24) & 1) != 0 )
      {
        v15 = *(_WORD *)(v8 + 62);
        v42 = *(_WORD *)(v8 + 60);
        v16 = *(RECT *)(v8 + 28);
        rcSrc2 = v16;
        if ( v12 )
        {
          v17 = *(_QWORD *)&rcSrc2.left;
          v18 = ExpandMonitorSpaceVertex(v12, v15, *(__int64 *)&rcSrc2.left);
          ScaleDPIRect(&rcSrc2, (__m128i *)&rcSrc2, v12, v42, v18, v17);
          v16 = rcSrc2;
          v3 = v44;
        }
        rcSrc2 = v16;
        if ( IntersectRect(&rcDst, lprcSrc1, &rcSrc2) )
        {
          v8 = *(_QWORD *)&rcDst.left - *(_QWORD *)&lprcSrc1->left;
          if ( *(_QWORD *)&rcDst.left == *(_QWORD *)&lprcSrc1->left )
          {
            v8 = *(_QWORD *)&rcDst.right - *(_QWORD *)&lprcSrc1->right;
          }
          if ( !v8 )
          {
            return v14;
          }
          v7 = (unsigned int)(rcDst.right - rcDst.left);
          if ( (int)v7 * (rcDst.bottom - rcDst.top) > v13 )
          {
            v3 = v14;
            v13 = v7 * (rcDst.bottom - rcDst.top);
            v44 = v14;
          }
        }
      }
      v14 = *(_QWORD *)(v14 + 56);
    }
    while ( v14 );
    if ( v13 > 0 )
    {
      return v3;
    }
  }
  if ( !a2 )
  {
    return 0LL;
  }
  v19 = a2 - 1;
  if ( !v19 )
  {
    return *(_QWORD *)(GetDispInfo(v8, v7, v9) + 96);
  }
  if ( v19 != 1 )
  {
    return 0LL;
  }
  if ( (unsigned int)(lprcSrc1->left + 0x8000) <= 0xFFFF
    && (unsigned int)(lprcSrc1->top + 0x8000) <= 0xFFFF
    && (unsigned int)(lprcSrc1->right + 0x8000) <= 0xFFFF
    && (unsigned int)(lprcSrc1->bottom + 0x8000) <= 0xFFFF )
  {
    v20 = *(_QWORD *)(DispInfo + 104);
    v21 = -1;
    v22 = v44;
    while ( 1 )
    {
      if ( !v20 )
      {
        return v22;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v20 + 40) + 24LL) & 1) != 0 )
      {
        break;
      }
LABEL_57:
      v20 = *(_QWORD *)(v20 + 56);
    }
    GetMonitorRectForDpi((__m128i *)&rcSrc2, v20, v12);
    right = lprcSrc1->right;
    if ( right > rcSrc2.left )
    {
      if ( lprcSrc1->left < rcSrc2.right )
      {
        v25 = 0;
        goto LABEL_47;
      }
      v24 = lprcSrc1->left - rcSrc2.right;
    }
    else
    {
      v24 = rcSrc2.left - right;
    }
    v25 = v24 + 1;
LABEL_47:
    if ( v25 < v21 )
    {
      bottom = lprcSrc1->bottom;
      if ( bottom > rcSrc2.top )
      {
        top = lprcSrc1->top;
        if ( top >= rcSrc2.bottom )
        {
          v27 = top - rcSrc2.bottom + 1;
        }
        else
        {
          v27 = 0;
        }
      }
      else
      {
        v27 = rcSrc2.top - bottom + 1;
      }
      v29 = v25 * v25;
      if ( v29 < v21 && v29 + v27 < v21 )
      {
        v30 = v27 * v27 + v29;
        if ( v30 < v21 )
        {
          v21 = v30;
          v22 = v20;
        }
      }
    }
    goto LABEL_57;
  }
  v31 = *(_QWORD *)(DispInfo + 104);
  v32 = -1LL;
  v22 = v44;
  while ( v31 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v31 + 40) + 24LL) & 1) == 0 )
    {
      goto LABEL_79;
    }
    GetMonitorRectForDpi((__m128i *)&rcSrc2, v31, v12);
    v33 = lprcSrc1->right;
    if ( v33 <= rcSrc2.left )
    {
      v34 = rcSrc2.left - v33;
LABEL_68:
      v35 = v34 + 1;
      goto LABEL_69;
    }
    if ( lprcSrc1->left >= rcSrc2.right )
    {
      v34 = lprcSrc1->left - rcSrc2.right;
      goto LABEL_68;
    }
    v35 = 0;
LABEL_69:
    v36 = v35;
    if ( v35 < v32 )
    {
      v37 = lprcSrc1->bottom;
      if ( v37 > rcSrc2.top )
      {
        v39 = lprcSrc1->top;
        v38 = v39 >= rcSrc2.bottom ? v39 - rcSrc2.bottom + 1 : 0;
      }
      else
      {
        v38 = rcSrc2.top - v37 + 1;
      }
      v40 = v36 * v36;
      if ( v40 < v32 && v38 + v40 < v32 )
      {
        v41 = v38 * (__int64)v38 + v40;
        if ( v41 < v32 )
        {
          v32 = v41;
          v22 = v31;
        }
      }
    }
LABEL_79:
    v31 = *(_QWORD *)(v31 + 56);
  }
  return v22;
}
