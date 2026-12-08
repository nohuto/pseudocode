/*
 * XREFs of ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 * Callees:
 *     ?AreDockTargetActiveForSnapMoveSize@WindowArrangement@@YA_NXZ
 *     ?CompositeAppHasForeground@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?GetStateString@AdvancedWindowPos@@YAPEBDW4State@1@@Z
 *     ?GetWindowState@AdvancedWindowPos@@YA?AW4State@1@PEBUtagWND@@@Z
 *     ?HitTargetAndMonitorFromPoint@@YA_NUtagPOINT@@W4THRESHOLD_SELECTOR@@PEAPEAUtagMONITOR@@PEAW4THRESHOLD_MARGIN_DIRECTION@@@Z
 *     ?IsLeftSemiMaximized@@YA_NPEBUtagWND@@@Z
 *     ?IsRightSemiMaximized@@YA_NPEBUtagWND@@@Z
 *     ?IsSemiMaximized@@YA_NPEBUtagWND@@@Z
 *     ?IsSupported@WindowArrangement@@YA_NPEBUtagWND@@@Z
 *     ?IsVerticallyMaximized@@YA_NPEBUtagWND@@@Z
 *     ?MoveWithArrangementAllowed@WindowArrangement@@YA_NPEBUtagWND@@@Z
 *     ?SizeWithSnapAllowed@WindowArrangement@@YA_NPEBUtagWND@@@Z
 *     ?xxxGetMinMaxTrackInfo@@YAXPEAUMOVESIZEDATA@@H@Z
 *     ?xxxMS_FlushWigglies@@YAXXZ
 *     ?zzzInternalSetCursorPos@@YAXHHKW4_SetCursorPosReason@@@Z
 *     ?zzzSetCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     _GetProp
 *     _GetTopLevelWindow
 *     _MonitorFromPoint
 *     CkptRestore
 *     GetCaptionHeight
 *     GetMonitorWorkRectForWindow
 *     GetScreenRectForWindow
 *     IntersectRect
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PtInRect
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_qddd
 *     WPP_RECORDER_AND_TRACE_SF_s
 *     WPP_RECORDER_AND_TRACE_SF_ss
 */

void __fastcall xxxInitializeMoveSizeData(struct tagWND *a1, struct MOVESIZEDATA *a2, int a3, int a4)
{
  int v5; // r13d
  char v8; // dl
  int HasForeground; // eax
  int v10; // ecx
  char v11; // dl
  char v12; // r11
  char v13; // r8
  int WindowState; // eax
  const char *StateString; // rax
  __int64 v16; // r10
  char v17; // r8
  char v18; // r11
  __int64 DesktopWindow; // rax
  __int64 v20; // rdx
  __int64 DispInfo; // rax
  const RECT *v22; // rdi
  __int64 v23; // rdx
  __int64 v24; // rcx
  __m128i v25; // xmm0
  __int64 TopLevelWindow; // rax
  __int64 v27; // rcx
  __int64 v28; // r8
  int v29; // r12d
  __int64 v30; // r15
  RECT v31; // xmm0
  POINT v32; // rbx
  int v33; // eax
  __int64 top; // r8
  __int64 left; // rdx
  unsigned int v36; // eax
  BOOL v37; // eax
  int v38; // r8d
  char v39; // dl
  char v40; // dl
  char v41; // dl
  char v42; // r8
  const struct tagWND *v43; // rdx
  int v44; // ecx
  int v45; // ecx
  char v46; // r8
  __int128 v47; // xmm0
  _DWORD *v48; // r15
  LONG x; // edi
  unsigned int v50; // eax
  bool v51; // al
  const struct tagWND *v52; // rdx
  WindowArrangement *v53; // rcx
  int v54; // r8d
  _BYTE *v55; // rcx
  int v56; // ecx
  bool v57; // al
  WindowArrangement *v58; // rcx
  int v59; // r8d
  int v60; // r10d
  _BYTE *v61; // rcx
  int v62; // eax
  unsigned int v63; // edx
  const struct tagWND *v64; // rdx
  WindowArrangement *v65; // rcx
  int v66; // r10d
  int v67; // r9d
  int v68; // edx
  __int64 v69; // rcx
  int v70; // r8d
  int v71; // eax
  __int128 *Prop; // rdi
  char v73; // dl
  unsigned int v74; // edx
  __int128 v75; // xmm0
  POINT v76; // rcx
  bool v77; // al
  int v78; // edx
  int v79; // r10d
  int v80; // r9d
  const struct tagWND *v81; // rcx
  int v82; // edx
  const struct tagWND *v83; // rcx
  int v84; // r10d
  int v85; // r11d
  int v86; // edx
  int v87; // edx
  int v88; // r10d
  int v89; // r11d
  int v90; // edx
  char v91; // dl
  char v92; // r8
  int v93; // eax
  unsigned int v94; // edi
  int v95; // ecx
  int v96; // ecx
  char v97; // dl
  char v98; // r8
  const char *v99; // rdi
  const char *v100; // rax
  int v101; // eax
  __int64 v102; // rax
  int v103; // ecx
  __int64 v104; // r9
  int v105; // ecx
  int v106; // eax
  unsigned int v107; // edx
  unsigned int v108; // edx
  unsigned int v109; // edx
  __int16 v110; // r8
  int v111; // edx
  int v112; // edx
  char v113; // dl
  const char *v114; // rax
  int v115; // eax
  int v116; // eax
  char v117; // dl
  char v118; // r8
  int v119; // [rsp+20h] [rbp-89h]
  ULONG MessageFlags; // [rsp+28h] [rbp-81h]
  int v121; // [rsp+30h] [rbp-79h]
  int MessageGuid; // [rsp+38h] [rbp-71h]
  char v123[8]; // [rsp+40h] [rbp-69h]
  char v124[8]; // [rsp+48h] [rbp-61h]
  POINT pt; // [rsp+70h] [rbp-39h]
  tagRECT rcDst; // [rsp+80h] [rbp-29h] BYREF
  __m128i v127; // [rsp+90h] [rbp-19h] BYREF
  __m128i v128; // [rsp+A0h] [rbp-9h] BYREF
  RECT rcSrc2; // [rsp+B0h] [rbp+7h] BYREF

  v128 = 0LL;
  v5 = a3;
  rcDst = 0LL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v8 = 0;
  }
  if ( v8 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qddd(
      WPP_GLOBAL_Control->Logger,
      v8,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      (int)WPP_GLOBAL_Control,
      v119,
      1u,
      0x4Au,
      (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
      *(_QWORD *)a1,
      a3,
      a4);
  }
  if ( *(_QWORD *)(gptiCurrent + 440LL) == gpqForeground
    || (HasForeground = CoreWindowProp::CompositeAppHasForeground(a1), v10 = 0, HasForeground) )
  {
    v10 = 16;
  }
  *((_DWORD *)a2 + 50) = v10 | *((_DWORD *)a2 + 50) & 0xFFFFFFEF;
  *(_OWORD *)((char *)a2 + 120) = *(_OWORD *)(*((_QWORD *)a1 + 5) + 88LL);
  *(_OWORD *)((char *)a2 + 136) = *(_OWORD *)(*((_QWORD *)a1 + 5) + 88LL);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v11 = 0;
  }
  if ( v11 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v11,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      4u,
      1u,
      0x4Bu,
      (GUID *)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v12 = 0;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v13 = 0;
  }
  if ( v12 || v13 )
  {
    WindowState = AdvancedWindowPos::GetWindowState(a1);
    StateString = AdvancedWindowPos::GetStateString(WindowState);
    WPP_RECORDER_AND_TRACE_SF_s(
      *(_QWORD *)(v16 + 24),
      v18,
      v17,
      gFullLog,
      5u,
      1u,
      0x4Cu,
      (GUID *)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
      StateString);
  }
  *((_DWORD *)a2 + 72) = *(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL);
  DesktopWindow = GetDesktopWindow((__int64)a1);
  if ( v20 == DesktopWindow )
  {
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 24LL) & 0x88) != 0 || *(_DWORD *)*gpDispInfo > 1u )
    {
      v22 = (const RECT *)((char *)a2 + 88);
      *(__m128i *)((char *)a2 + 88) = *GetScreenRectForWindow(&v127, a1);
      v25 = *(__m128i *)(*gpDispInfo + 24LL);
    }
    else
    {
      DispInfo = GetDispInfo(gpDispInfo, v20);
      v22 = (const RECT *)((char *)a2 + 88);
      *(__m128i *)((char *)a2 + 88) = *GetMonitorWorkRectForWindow(&v127, *(_QWORD *)(DispInfo + 96), a1);
      v25 = *(__m128i *)(*(_QWORD *)(*(_QWORD *)(GetDispInfo(v24, v23) + 96) + 40LL) + 44LL);
    }
    v128 = v25;
  }
  else
  {
    *(_OWORD *)((char *)a2 + 88) = *(_OWORD *)(*(_QWORD *)(v20 + 40) + 104LL);
    TransformRectBetweenCoordinateSpaces((__int64)a2 + 88, (__int64)a2 + 88, (__int64)a1, *((_QWORD *)a1 + 13));
    TopLevelWindow = GetTopLevelWindow((__int64)a1);
    if ( TopLevelWindow )
    {
      v27 = *(_QWORD *)(*(_QWORD *)(TopLevelWindow + 40) + 168LL);
      if ( v27 )
      {
        rcSrc2 = 0LL;
        if ( (unsigned int)GreGetRgnBox(v27, (__int64)&rcSrc2) )
        {
          IntersectRect((LPRECT)((char *)a2 + 88), (const RECT *)((char *)a2 + 88), &rcSrc2);
        }
      }
    }
    v22 = (const RECT *)((char *)a2 + 88);
    v128 = *(__m128i *)((char *)a2 + 88);
    if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) && (*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) & 0xF) != 2 )
    {
      LogicalToPhysicalDPIRect((__int64)&v128, (__int64)&v128, *(unsigned int *)(*((_QWORD *)a1 + 5) + 288LL), 0LL);
    }
  }
  v28 = *((_QWORD *)a1 + 13);
  v29 = SHIWORD(a4);
  pt.x = (__int16)a4;
  pt.y = SHIWORD(a4);
  v30 = *(_QWORD *)(*(_QWORD *)(v28 + 40) + 168LL);
  if ( v30 )
  {
    v31 = *(RECT *)((char *)a2 + 120);
    v32 = pt;
    *(POINT *)&rcDst.left = pt;
    rcSrc2 = v31;
    TransformRectBetweenCoordinateSpaces((__int64)&rcSrc2, (__int64)&rcSrc2, v28, (__int64)a1);
    TransformPointBetweenCoordinateSpaces((__int64)&rcDst, (__int64)&rcDst, *((_QWORD *)a1 + 13), (__int64)a1);
    v33 = GreRectInRegion(v30, (__int64)&rcSrc2);
    top = (unsigned int)rcDst.top;
    left = (unsigned int)rcDst.left;
    *((_DWORD *)a2 + 50) = (v33 != 0 ? 0 : 0x40) | *((_DWORD *)a2 + 50) & 0xFFFFFFBF;
    v36 = ((unsigned int)GrePtInRegion(v30, left, top) != 0 ? 0 : 0x100000) | *((_DWORD *)a2 + 50) & 0xFFEFFFFF;
  }
  else
  {
    v32 = pt;
    *((_DWORD *)a2 + 50) = (!IntersectRect(&rcDst, (const RECT *)((char *)a2 + 120), v22) ? 0x40 : 0) | *((_DWORD *)a2 + 50) & 0xFFFFFFBF;
    v37 = PtInRect(v22, pt);
    v36 = v38 & 0xFFEFFFFF | (!v37 ? 0x100000 : 0);
  }
  *((_DWORD *)a2 + 50) = v36;
  if ( (v36 & 0x40) != 0 )
  {
    v39 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    if ( v39 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v39,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        (__int64)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
        3u,
        1u,
        0x4Du,
        (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
    }
  }
  if ( (*((_DWORD *)a2 + 50) & 0x100000) != 0 )
  {
    v40 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    if ( v40 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v40,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        (__int64)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
        3u,
        1u,
        0x4Eu,
        (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
    }
  }
  if ( (*((_DWORD *)a2 + 50) & 0x80000) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v41 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v41 = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v42 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v42 = 0;
    }
    if ( v41 || v42 )
    {
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v41,
        v42,
        gFullLog,
        5u,
        1u,
        0x4Fu,
        (GUID *)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
    }
    v127 = v128;
    CCursorClip::SetClip(gpCursorClip, (__int64)&v127);
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) != 0 )
  {
    v43 = (const struct tagWND *)gpsi;
    v44 = *(_DWORD *)(gpsi + 2124LL);
    *((_DWORD *)a2 + 28) = v44;
    *((_DWORD *)a2 + 26) = v44;
    v45 = *(_DWORD *)(gpsi + 2128LL);
    *((_DWORD *)a2 + 29) = v45;
    *((_DWORD *)a2 + 27) = v45;
  }
  else
  {
    xxxGetMinMaxTrackInfo(a2);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (LOBYTE(v43) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(v43) = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v46 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v46 = 0;
    }
    if ( (_BYTE)v43 || v46 )
    {
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        (char)v43,
        v46,
        gFullLog,
        5u,
        1u,
        0x50u,
        (GUID *)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
    }
  }
  v47 = *(_OWORD *)((char *)a2 + 120);
  v48 = (_DWORD *)((char *)a2 + 240);
  x = pt.x;
  v50 = *((_DWORD *)a2 + 50) & 0xDE7FFF7C;
  *((_DWORD *)a2 + 60) = 4;
  *((_DWORD *)a2 + 50) = v50;
  *(_OWORD *)((char *)a2 + 24) = v47;
  *((_DWORD *)a2 + 61) = pt.x;
  *(_OWORD *)((char *)a2 + 40) = v47;
  *((_DWORD *)a2 + 62) = v29;
  *(_OWORD *)((char *)a2 + 56) = v47;
  *((_DWORD *)a2 + 63) = pt.x;
  *(_OWORD *)((char *)a2 + 72) = v47;
  *((_DWORD *)a2 + 64) = v29;
  v51 = WindowArrangement::SizeWithSnapAllowed(a1, v43);
  v54 = 0;
  if ( !v51
    || (*((_DWORD *)a2 + 50) & 0x80000) == 0
    || !WindowArrangement::AreDockTargetActiveForSnapMoveSize(v53)
    || (v55 = (_BYTE *)*((_QWORD *)a1 + 5), (v55[30] & 4) == 0)
    || (v55[24] & 0x40) != 0
    || (v55[31] & 0x40) != 0
    || (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 40LL) + 30LL) & 1) == 0
    || (v52 = *(const struct tagWND **)(*((_QWORD *)a1 + 17) + 8LL),
        v56 = 1024,
        *(_WORD *)v52 == *(_WORD *)(gpsi + 900LL)) )
  {
    v56 = v54;
  }
  *((_DWORD *)a2 + 50) = v56 | *((_DWORD *)a2 + 50) & 0xFFFFFBFF;
  v57 = WindowArrangement::MoveWithArrangementAllowed(a1, v52);
  v59 = 0;
  if ( !v57
    || (*((_DWORD *)a2 + 50) & 0x80000) == 0
    || !WindowArrangement::AreDockTargetActiveForSnapMoveSize(v58)
    || (v61 = (_BYTE *)*((_QWORD *)a1 + 5), (v61[30] & 4) == 0)
    || (v61[24] & 0x40) != 0
    || (v61[31] & 0x40) != 0
    || (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 40LL) + 30LL) & 1) == 0
    || (v62 = v60, **(_WORD **)(*((_QWORD *)a1 + 17) + 8LL) == *(_WORD *)(gpsi + 900LL)) )
  {
    v62 = v59;
  }
  v63 = v62 | *((_DWORD *)a2 + 50) & 0xFFFFF7FF;
  *((_DWORD *)a2 + 50) = v63;
  if ( (v63 & 0xC00) != 0xC00 )
  {
    if ( !IsSemiMaximized(a1) )
    {
      if ( !WindowArrangement::IsSupported(v65, v64) || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 1) == 0 )
      {
        goto LABEL_113;
      }
      LODWORD(v64) = *((_DWORD *)a2 + 50);
      v66 = 2048;
    }
    if ( ((unsigned int)v64 & v66) == 0 )
    {
      LODWORD(v64) = v66 | (unsigned int)v64 | 0x400000;
      *((_DWORD *)a2 + 50) = (_DWORD)v64;
    }
    if ( ((unsigned __int16)v64 & 0x400) == 0 )
    {
      *((_DWORD *)a2 + 50) = (unsigned int)v64 | 0x200400;
    }
  }
LABEL_113:
  if ( (*((_DWORD *)a2 + 50) & 0xC00) != 0 )
  {
    if ( IsSemiMaximized(a1) || (v71 = v70, (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 1) != 0) )
    {
      v71 = 4096;
    }
    *((_DWORD *)a2 + 50) = v71 | v68 & 0xFFFFEFFF;
    Prop = (__int128 *)GetProp(v69, atomCheckpointProp, 1u);
    if ( !Prop )
    {
      if ( (*((_DWORD *)a2 + 50) & 0x1000) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5751);
      }
      Prop = (__int128 *)CkptRestore(*((struct tagWND **)a2 + 2), (RECT *)((char *)a2 + 120));
      if ( !Prop )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v73 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v73 = 0;
        }
        if ( v73 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v73,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            (__int64)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
            2u,
            1u,
            0x51u,
            (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
        }
      }
    }
    v74 = *((_DWORD *)a2 + 50) | 0x800000;
    *((_DWORD *)a2 + 50) = v74;
    if ( Prop && (v74 & 0x1000) != 0 )
    {
      v75 = *Prop;
    }
    else
    {
      v75 = *(_OWORD *)((char *)a2 + 120);
    }
    v76 = *(POINT *)((char *)a2 + 268);
    *(_OWORD *)((char *)a2 + 152) = v75;
    HitTargetAndMonitorFromPoint(v76, (v74 >> 15) & 7, (__int64 *)a2 + 29, (_DWORD *)a2 + 60);
    if ( (*((_DWORD *)a2 + 50) & 0x38000) != 0 )
    {
      v80 = 0;
    }
    else
    {
      v77 = IsSemiMaximized(a1);
      v80 = 0;
      if ( v77 && v5 == 9 )
      {
        *((_DWORD *)a2 + 50) = v79 | v78 & 0xFFFE7FFF;
      }
    }
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 1) != 0 || IsVerticallyMaximized(a1) )
    {
      *v48 = v80;
      if ( !IsVerticallyMaximized(a1) || (unsigned int)(v5 - 6) > 2 )
      {
        goto LABEL_157;
      }
      goto LABEL_156;
    }
    if ( IsLeftSemiMaximized(v81) )
    {
      v86 = v85 & v82;
      if ( v86 == v84 )
      {
        goto LABEL_146;
      }
      if ( v86 )
      {
LABEL_145:
        *v48 = 1;
LABEL_157:
        x = pt.x;
        *((_DWORD *)a2 + 50) ^= ((unsigned __int8)*((_DWORD *)a2 + 50) ^ (unsigned __int8)(*((_DWORD *)a2 + 50) >> 5)) & 0x80;
        goto LABEL_158;
      }
      if ( (unsigned int)(v5 - 6) > 2 )
      {
        if ( (unsigned int)(v5 - 3) > 2 )
        {
          goto LABEL_145;
        }
LABEL_146:
        *v48 = v67;
        goto LABEL_157;
      }
LABEL_156:
      *v48 = 3;
      goto LABEL_157;
    }
    if ( !IsRightSemiMaximized(v83) )
    {
      *v48 = 4;
      goto LABEL_157;
    }
    v90 = v89 & v87;
    if ( v90 == v88 )
    {
      goto LABEL_146;
    }
    if ( !v90 )
    {
      if ( (unsigned int)(v5 - 6) <= 2 )
      {
        goto LABEL_156;
      }
      if ( (unsigned int)(v5 - 3) <= 2 )
      {
        goto LABEL_146;
      }
    }
    *v48 = 2;
    goto LABEL_157;
  }
  *((_QWORD *)a2 + 29) = MonitorFromPoint(v32, 2u, 0);
  LOWORD(v67) = 0;
LABEL_158:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v91 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v91 = v67;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v92 = 1, WPP_GLOBAL_Control->AutoLogVerboseEnabled == (_WORD)v67) )
  {
    v92 = v67;
  }
  if ( v91 || v92 )
  {
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v91,
      v92,
      gFullLog,
      5u,
      1u,
      0x52u,
      (GUID *)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
    LOWORD(v67) = 0;
  }
  *((_DWORD *)a2 + 51) &= ~1u;
  if ( v5 )
  {
    if ( v5 != 10 )
    {
      goto LABEL_180;
    }
    v5 = 9;
  }
  zzzSetCursor(*(struct tagCURSOR **)(gasyscur[0] + 4976LL));
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) == 0 )
  {
    *((_DWORD *)a2 + 50) |= 1u;
  }
  v93 = *((_DWORD *)a2 + 6) + *((_DWORD *)a2 + 8);
  *((_DWORD *)a2 + 50) |= 2u;
  *((_DWORD *)a2 + 47) = x;
  *((_DWORD *)a2 + 48) = v29;
  v94 = v93 / 2;
  pt.x = v93 / 2;
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) != 0 || v5 != 9 )
  {
    v29 = (*((_DWORD *)a2 + 7) + *((_DWORD *)a2 + 9)) / 2;
    pt.y = v29;
  }
  else
  {
    v29 = (int)GetCaptionHeight((__int64)a1) / 2 + *((_DWORD *)a2 + 7) + 3;
    pt.y = v29;
  }
  v32 = pt;
  zzzInternalSetCursorPos(v94, pt.y, 1, 0);
  xxxMS_FlushWigglies();
  v95 = *((_DWORD *)a2 + 50);
  if ( (v95 & 0x400) == 0 )
  {
    *v48 = 4;
  }
  *((_DWORD *)a2 + 61) = v94;
  *((_DWORD *)a2 + 50) = v95 & 0xFFFFFF7F;
  LOWORD(v67) = 0;
  *((_DWORD *)a2 + 62) = v29;
  *((_DWORD *)a2 + 63) = v94;
  *((_DWORD *)a2 + 64) = v29;
LABEL_180:
  v96 = *((_DWORD *)a2 + 50) ^ (*((_DWORD *)a2 + 50) ^ (gdwPUDFlags >> 15)) & 0x20;
  *((_DWORD *)a2 + 50) = v96;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v97 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v97 = v67;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v98 = 1, WPP_GLOBAL_Control->AutoLogVerboseEnabled == (_WORD)v67) )
  {
    v98 = v67;
  }
  v99 = "yes";
  if ( v97 || v98 )
  {
    v100 = "yes";
    if ( (v96 & 0x20) == 0 )
    {
      v100 = "no";
    }
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v97,
      v98,
      gFullLog,
      5u,
      1u,
      0x53u,
      (GUID *)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
      v100);
  }
  v101 = *((_DWORD *)a2 + 31);
  *((_DWORD *)a2 + 62) -= v101;
  *((_DWORD *)a2 + 64) -= v101;
  v102 = *((_QWORD *)a2 + 29);
  v103 = *((_DWORD *)a2 + 30);
  *((_DWORD *)a2 + 61) -= v103;
  *((_DWORD *)a2 + 63) -= v103;
  *((_QWORD *)a2 + 27) = v102;
  *((_DWORD *)a2 + 56) = *v48;
  *((_QWORD *)a2 + 26) = ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL));
  v105 = *((_DWORD *)a2 + 50) ^ (*((_DWORD *)a2 + 50) ^ ~(*((_DWORD *)a2 + 50) << 21)) & 0x4000000;
  *((_DWORD *)a2 + 50) = v105;
  v106 = v105 ^ ((unsigned __int16)v105 ^ (unsigned __int16)(*((_DWORD *)a1 + 80) >> 13)) & 0x2000;
  *((_DWORD *)a2 + 50) = v106;
  v107 = v106 ^ ((unsigned __int16)v106 ^ (unsigned __int16)(*((_DWORD *)a1 + 80) >> 13)) & 0x4000;
  v108 = ((unsigned __int16)v107 ^ (unsigned __int16)(v107 >> 5)) & 0x100 ^ v107;
  v109 = (((unsigned __int16)v108 ^ (unsigned __int16)(v108 >> 5)) & 0x200 ^ v108) & 0xF7FBFFFF;
  *((_DWORD *)a2 + 50) = v109;
  v110 = v109;
  if ( (v109 & 2) != 0 )
  {
    *((_DWORD *)a2 + 50) = v109 & 0xFFFFF3FF;
    if ( IsSemiMaximized(a1) )
    {
      v112 = v111 | 0x600800;
      v110 = v112 | 0x400;
      *((_DWORD *)a2 + 50) = v112 | 0x400;
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (LOBYTE(v104) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(v104) = 0;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v113 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v113 = 0;
  }
  if ( (_BYTE)v104 || v113 )
  {
    v114 = "yes";
    if ( (v110 & 0x800) == 0 )
    {
      v114 = "no";
    }
    if ( (v110 & 0x400) == 0 )
    {
      v99 = "no";
    }
    WPP_RECORDER_AND_TRACE_SF_ss(
      WPP_GLOBAL_Control->Logger,
      v104,
      v113,
      v104,
      v119,
      MessageFlags,
      v121,
      MessageGuid,
      v99,
      v114);
  }
  *((_DWORD *)a2 + 45) = dword_1C0326548[v5];
  *((_DWORD *)a2 + 46) = dword_1C03264E8[v5];
  v115 = dword_1C0326588[v5];
  if ( v115 != -1 )
  {
    *((_DWORD *)a2 + 42) = *((_DWORD *)a2 + (__int16)v115 + 30) - pt.x;
  }
  v116 = dword_1C0326518[v5];
  if ( v116 != -1 )
  {
    *((_DWORD *)a2 + 43) = *((_DWORD *)a2 + (__int16)v116 + 30) - v29;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v117 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v117 = 0;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v118 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v118 = 0;
  }
  if ( v117 || v118 )
  {
    *(_DWORD *)v124 = *((_DWORD *)a2 + 43);
    *(_DWORD *)v123 = *((_DWORD *)a2 + 42);
    WPP_RECORDER_AND_TRACE_SF_dd(
      WPP_GLOBAL_Control->Logger,
      v117,
      v118,
      gFullLog,
      5u,
      1u,
      0x55u,
      (GUID *)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
      *(_QWORD *)v123,
      *(_QWORD *)v124);
  }
  *(POINT *)((char *)a2 + 260) = v32;
  *((_DWORD *)a2 + 44) = v5;
  *(_OWORD *)((char *)a2 + 300) = 0LL;
  *((_QWORD *)a2 + 40) = 0LL;
  *((_WORD *)a2 + 158) = 0;
  *((_DWORD *)a2 + 74) = 0;
  *((_BYTE *)a2 + 336) = 0;
  *((_DWORD *)a2 + 86) = 0;
  *((_QWORD *)a2 + 44) = 0LL;
}
