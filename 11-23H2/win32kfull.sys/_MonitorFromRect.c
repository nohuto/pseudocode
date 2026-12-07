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
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 DispInfo; // r13
  unsigned __int16 v12; // r14
  int v13; // r12d
  __int64 v14; // rsi
  __int64 v15; // rcx
  unsigned __int16 v16; // dx
  RECT v17; // xmm0
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // rax
  unsigned int v21; // r15d
  __int64 v22; // rbx
  unsigned int v23; // esi
  __int64 v24; // r15
  LONG right; // eax
  int v26; // ecx
  unsigned int v27; // ecx
  LONG bottom; // eax
  int v29; // edx
  LONG top; // eax
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  __int64 v33; // rbx
  unsigned __int64 v34; // rsi
  LONG v35; // edx
  int v36; // eax
  int v37; // eax
  __int64 v38; // rdx
  LONG v39; // eax
  int v40; // ecx
  LONG v41; // eax
  unsigned __int64 v42; // rdx
  unsigned __int64 v43; // rdx
  unsigned __int16 v44; // [rsp+30h] [rbp-40h]
  RECT rcSrc2; // [rsp+40h] [rbp-30h] BYREF
  __int64 v46; // [rsp+50h] [rbp-20h]
  tagRECT rcDst; // [rsp+58h] [rbp-18h] BYREF

  v3 = 0LL;
  v46 = 0LL;
  rcDst = 0LL;
  DispInfo = GetDispInfo();
  if ( **(_DWORD **)DispInfo == 1 && a2 )
  {
    return *(_QWORD *)(GetDispInfo() + 96);
  }
  if ( lprcSrc1->left >= lprcSrc1->right || lprcSrc1->top >= lprcSrc1->bottom )
  {
    return MonitorFromPoint(*(POINT *)&lprcSrc1->left, a2, CurrentThreadDpiAwarenessContext);
  }
  if ( !CurrentThreadDpiAwarenessContext )
  {
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v8, v7, v9);
    if ( (CurrentThreadDpiAwarenessContext & 0xF) != 2
      && (!*((_QWORD *)PtiCurrentShared() + 58)
       || (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrentShared() + 58) + 8LL) + 64LL) & 1) == 0) )
    {
      CurrentThreadDpiAwarenessContext = 18;
    }
  }
  v12 = (CurrentThreadDpiAwarenessContext >> 8) & 0x1FF;
  GetScreenRectForDpi((__m128i *)&rcSrc2, v12);
  if ( lprcSrc1->left <= rcSrc2.left
    && lprcSrc1->top <= rcSrc2.top
    && lprcSrc1->right >= rcSrc2.right
    && lprcSrc1->bottom >= rcSrc2.bottom )
  {
    return *(_QWORD *)(GetDispInfo() + 96);
  }
  v13 = 0;
  v14 = *(_QWORD *)(DispInfo + 104);
  if ( v14 )
  {
    do
    {
      v15 = *(_QWORD *)(v14 + 40);
      if ( (*(_DWORD *)(v15 + 24) & 1) != 0 )
      {
        v16 = *(_WORD *)(v15 + 62);
        v44 = *(_WORD *)(v15 + 60);
        v17 = *(RECT *)(v15 + 28);
        rcSrc2 = v17;
        if ( v12 )
        {
          v19 = *(_QWORD *)&rcSrc2.left;
          v20 = ExpandMonitorSpaceVertex(v12, v16, *(__int64 *)&rcSrc2.left);
          ScaleDPIRect(&rcSrc2, (__m128i *)&rcSrc2, v12, v44, v20, v19);
          v17 = rcSrc2;
          v3 = v46;
        }
        rcSrc2 = v17;
        if ( IntersectRect(&rcDst, lprcSrc1, &rcSrc2) )
        {
          v18 = *(_QWORD *)&rcDst.left - *(_QWORD *)&lprcSrc1->left;
          if ( *(_QWORD *)&rcDst.left == *(_QWORD *)&lprcSrc1->left )
          {
            v18 = *(_QWORD *)&rcDst.right - *(_QWORD *)&lprcSrc1->right;
          }
          if ( !v18 )
          {
            return v14;
          }
          if ( (rcDst.right - rcDst.left) * (rcDst.bottom - rcDst.top) > v13 )
          {
            v3 = v14;
            v13 = (rcDst.right - rcDst.left) * (rcDst.bottom - rcDst.top);
            v46 = v14;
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
  v21 = a2 - 1;
  if ( !v21 )
  {
    return *(_QWORD *)(GetDispInfo() + 96);
  }
  if ( v21 != 1 )
  {
    return 0LL;
  }
  if ( (unsigned int)(lprcSrc1->left + 0x8000) <= 0xFFFF
    && (unsigned int)(lprcSrc1->top + 0x8000) <= 0xFFFF
    && (unsigned int)(lprcSrc1->right + 0x8000) <= 0xFFFF
    && (unsigned int)(lprcSrc1->bottom + 0x8000) <= 0xFFFF )
  {
    v22 = *(_QWORD *)(DispInfo + 104);
    v23 = -1;
    v24 = v46;
    while ( 1 )
    {
      if ( !v22 )
      {
        return v24;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v22 + 40) + 24LL) & 1) != 0 )
      {
        break;
      }
LABEL_57:
      v22 = *(_QWORD *)(v22 + 56);
    }
    GetMonitorRectForDpi((__m128i *)&rcSrc2, v22, v12);
    right = lprcSrc1->right;
    if ( right > rcSrc2.left )
    {
      if ( lprcSrc1->left < rcSrc2.right )
      {
        v27 = 0;
        goto LABEL_47;
      }
      v26 = lprcSrc1->left - rcSrc2.right;
    }
    else
    {
      v26 = rcSrc2.left - right;
    }
    v27 = v26 + 1;
LABEL_47:
    if ( v27 < v23 )
    {
      bottom = lprcSrc1->bottom;
      if ( bottom > rcSrc2.top )
      {
        top = lprcSrc1->top;
        if ( top >= rcSrc2.bottom )
        {
          v29 = top - rcSrc2.bottom + 1;
        }
        else
        {
          v29 = 0;
        }
      }
      else
      {
        v29 = rcSrc2.top - bottom + 1;
      }
      v31 = v27 * v27;
      if ( v31 < v23 && v31 + v29 < v23 )
      {
        v32 = v29 * v29 + v31;
        if ( v32 < v23 )
        {
          v23 = v32;
          v24 = v22;
        }
      }
    }
    goto LABEL_57;
  }
  v33 = *(_QWORD *)(DispInfo + 104);
  v34 = -1LL;
  v24 = v46;
  while ( v33 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v33 + 40) + 24LL) & 1) == 0 )
    {
      goto LABEL_79;
    }
    GetMonitorRectForDpi((__m128i *)&rcSrc2, v33, v12);
    v35 = lprcSrc1->right;
    if ( v35 <= rcSrc2.left )
    {
      v36 = rcSrc2.left - v35;
LABEL_68:
      v37 = v36 + 1;
      goto LABEL_69;
    }
    if ( lprcSrc1->left >= rcSrc2.right )
    {
      v36 = lprcSrc1->left - rcSrc2.right;
      goto LABEL_68;
    }
    v37 = 0;
LABEL_69:
    v38 = v37;
    if ( v37 < v34 )
    {
      v39 = lprcSrc1->bottom;
      if ( v39 > rcSrc2.top )
      {
        v41 = lprcSrc1->top;
        v40 = v41 >= rcSrc2.bottom ? v41 - rcSrc2.bottom + 1 : 0;
      }
      else
      {
        v40 = rcSrc2.top - v39 + 1;
      }
      v42 = v38 * v38;
      if ( v42 < v34 && v40 + v42 < v34 )
      {
        v43 = v40 * (__int64)v40 + v42;
        if ( v43 < v34 )
        {
          v34 = v43;
          v24 = v33;
        }
      }
    }
LABEL_79:
    v33 = *(_QWORD *)(v33 + 56);
  }
  return v24;
}
