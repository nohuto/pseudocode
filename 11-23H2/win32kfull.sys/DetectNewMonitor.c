/*
 * XREFs of ?DetectNewMonitor@@YAHPEAUMOVESIZEDATA@@PEAUtagRECT@@@Z
 * Callers:
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 * Callees:
 *     ?IsNewMonitorRectMostOccupied@@YAHPEBUtagRECT@@00@Z
 *     ?TransformRectAroundCursor@@YAXPEAUMOVESIZEDATA@@PEBUtagRECT@@GPEAU2@2G@Z
 *     __security_check_cookie
 *     _MonitorFromRect
 *     GetInheritedMonitor
 *     GetMonitorRectForWindow
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_dddddddd
 */

__int64 __fastcall DetectNewMonitor(struct tagWND **a1, struct tagRECT *a2)
{
  __int64 InheritedMonitor; // rax
  RECT v5; // xmm0
  struct tagWND *v6; // rax
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // rbx
  char v10; // dl
  char v11; // r8
  struct tagWND *v12; // rax
  INT v13; // esi
  INT v14; // r8d
  int v15; // ecx
  __int64 v16; // rbx
  INT v17; // esi
  INT v18; // r8d
  int v19; // ecx
  int v20; // ebx
  RECT *MonitorRectForWindow; // rax
  const struct tagWND *v22; // r8
  BOOL v23; // eax
  RECT v24; // xmm0
  char v25; // dl
  char v26; // r8
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // r9
  char v30; // dl
  char v31; // r8
  __int64 v32; // r8
  LONG v33; // edx
  int v34; // eax
  char v35; // dl
  char v36; // dl
  char v37; // r8
  struct tagRECT *v39; // [rsp+20h] [rbp-99h]
  __int64 v40; // [rsp+80h] [rbp-39h] BYREF
  struct tagWND *v41; // [rsp+88h] [rbp-31h] BYREF
  RECT rcSrc2; // [rsp+90h] [rbp-29h] BYREF
  LONG left; // [rsp+A0h] [rbp-19h] BYREF
  LONG top; // [rsp+A4h] [rbp-15h]
  __int64 v45; // [rsp+A8h] [rbp-11h] BYREF
  RECT v46; // [rsp+B0h] [rbp-9h] BYREF
  RECT rcSrc1; // [rsp+C0h] [rbp+7h] BYREF
  RECT v48; // [rsp+D0h] [rbp+17h] BYREF

  InheritedMonitor = GetInheritedMonitor(a1[2]);
  v5 = *a2;
  v40 = InheritedMonitor;
  v41 = a1[26];
  v6 = a1[2];
  v48 = v5;
  v46 = v5;
  LogicalToPhysicalDPIRect((__int64)&v48, (__int64)&v48, *(unsigned int *)(*((_QWORD *)v6 + 5) + 288LL), (__int64)&v41);
  v8 = v40;
  if ( !v40 )
  {
    v8 = MonitorFromRect(&v48, 0, 0x12u);
    v40 = v8;
  }
  v9 = (__int64)v41;
  if ( v41 && v8 && v41 != (struct tagWND *)v8 )
  {
    if ( (unsigned int)(*((_DWORD *)a1 + 44) - 9) <= 1 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v25 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v25 = 0;
      }
      if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v26 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v26 = 0;
      }
      if ( v25 || v26 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v25,
          v26,
          (__int64)WPP_GLOBAL_Control,
          5u,
          1u,
          0x13u,
          (LPGUID)&WPP_9ad731d3d3593c130ed182ea31b981ea_Traceguids);
        v8 = v40;
        v9 = (__int64)v41;
      }
      v27 = *(_QWORD *)(v8 + 40);
      v28 = *(_QWORD *)(v9 + 40);
      rcSrc2 = 0LL;
      TransformRectAroundCursor(
        (struct MOVESIZEDATA *)a1,
        &v48,
        *(_WORD *)(v28 + 60),
        0LL,
        &rcSrc2,
        *(_WORD *)(v27 + 60));
      v9 = (__int64)v41;
      if ( IsNewMonitorRectMostOccupied(
             &rcSrc2,
             (RECT *)(*(_QWORD *)(v40 + 40) + 28LL),
             (RECT *)(*((_QWORD *)v41 + 5) + 28LL)) )
      {
        left = rcSrc2.left;
        top = rcSrc2.top;
        PhysicalToLogicalDPIPoint(
          (__int64)&left,
          (__int64)&left,
          *(unsigned int *)(*((_QWORD *)a1[2] + 5) + 288LL),
          (__int64)&v40);
        rcSrc2.left = left;
        rcSrc2.top = top;
        v32 = *(unsigned int *)(*((_QWORD *)a1[2] + 5) + 288LL);
        if ( (*(_DWORD *)(*((_QWORD *)a1[2] + 5) + 288LL) & 0xF) != 2 )
        {
          *(_QWORD *)&rcSrc1.left = v40;
          v45 = 0LL;
          PhysicalToLogicalDPIPoint((__int64)&v45, (__int64)a1 + 268, v32, (__int64)&rcSrc1);
          v33 = HIDWORD(v45) + *((_DWORD *)a1 + 43);
          rcSrc2.left = v45 + *((_DWORD *)a1 + 42);
          rcSrc2.top = v33;
          rcSrc2.bottom = v33 + v46.bottom - v46.top;
          rcSrc2.right = v46.right + rcSrc2.left - v46.left;
        }
        v24 = rcSrc2;
        v9 = (__int64)v41;
        goto LABEL_56;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v30 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v30 = 0;
      }
      if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v31 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v31 = 0;
      }
      if ( v30 || v31 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v30,
          v31,
          v29,
          5u,
          1u,
          0x14u,
          (LPGUID)&WPP_9ad731d3d3593c130ed182ea31b981ea_Traceguids);
        v9 = (__int64)v41;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v10 = 0;
      }
      if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v11 = 0;
      }
      if ( v10 || v11 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v10,
          v11,
          v7,
          5u,
          1u,
          0x15u,
          (LPGUID)&WPP_9ad731d3d3593c130ed182ea31b981ea_Traceguids);
      }
      v12 = a1[2];
      rcSrc1 = v48;
      PhysicalToLogicalDPIRect(
        (__int64)&rcSrc1,
        (__int64)&rcSrc1,
        *(unsigned int *)(*((_QWORD *)v12 + 5) + 288LL),
        (__int64)&v40);
      v13 = *((_DWORD *)a1 + 28);
      v14 = rcSrc1.right - rcSrc1.left;
      v15 = rcSrc1.right - rcSrc1.left;
      if ( rcSrc1.right - rcSrc1.left <= *((_DWORD *)a1 + 26) )
      {
        v15 = *((_DWORD *)a1 + 26);
      }
      v16 = *(_QWORD *)(gpsi + 4960LL);
      v45 = v16;
      if ( v15 < v13 )
      {
        v13 = v15;
      }
      if ( v13 != v14 )
      {
        rcSrc1.left = v16 - EngMulDiv(v16 - v48.left, v13, v14);
        rcSrc1.right = rcSrc1.left + v13;
      }
      v17 = *((_DWORD *)a1 + 29);
      v18 = rcSrc1.bottom - rcSrc1.top;
      v19 = rcSrc1.bottom - rcSrc1.top;
      if ( rcSrc1.bottom - rcSrc1.top <= *((_DWORD *)a1 + 27) )
      {
        v19 = *((_DWORD *)a1 + 27);
      }
      if ( v19 < v17 )
      {
        v17 = v19;
      }
      if ( v17 != v18 )
      {
        v20 = HIDWORD(v45);
        rcSrc1.top = v20 - EngMulDiv(HIDWORD(v45) - v48.top, v17, v18);
        rcSrc1.bottom = rcSrc1.top + v17;
      }
      MonitorRectForWindow = (RECT *)GetMonitorRectForWindow((__m128i *)&v46, v40, a1[2]);
      v22 = a1[2];
      rcSrc2 = *MonitorRectForWindow;
      v46 = (RECT)*GetMonitorRectForWindow((__m128i *)&v46, (__int64)v41, v22);
      v23 = IsNewMonitorRectMostOccupied(&rcSrc1, &rcSrc2, &v46);
      v9 = (__int64)v41;
      if ( v23 )
      {
        v24 = rcSrc1;
LABEL_56:
        v8 = v40;
        *a2 = v24;
        goto LABEL_57;
      }
    }
    v8 = v9;
    v40 = v9;
  }
LABEL_57:
  if ( (struct tagWND *)v8 == a1[26] || !v8 )
  {
    return 0LL;
  }
  v34 = *((_DWORD *)a1 + 50);
  a1[26] = (struct tagWND *)v8;
  if ( (v34 & 0x20) == 0 )
  {
    *((_DWORD *)a1 + 50) = v34 | 0x4000000;
  }
  if ( v9 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v35 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v35 = 0;
    }
    if ( v35 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_dddddddd(
        WPP_GLOBAL_Control->Logger,
        v35,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        gFullLog,
        (__int64)v39,
        1u,
        0x16u,
        (GUID *)&WPP_9ad731d3d3593c130ed182ea31b981ea_Traceguids);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v36 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v36 = 0;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v37 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v37 = 0;
  }
  if ( v36 || v37 )
  {
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v36,
      v37,
      gFullLog,
      5u,
      1u,
      0x17u,
      (GUID *)&WPP_9ad731d3d3593c130ed182ea31b981ea_Traceguids,
      a2->left,
      a2->top,
      a2->right,
      a2->bottom,
      a2->right - a2->left,
      a2->bottom - a2->top);
  }
  return 1LL;
}
